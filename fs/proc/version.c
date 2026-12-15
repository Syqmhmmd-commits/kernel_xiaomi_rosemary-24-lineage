// SPDX-License-Identifier: GPL-2.0
#include <linux/fs.h>
#include <linux/init.h>
#include <linux/kernel.h>
#include <linux/proc_fs.h>
#include <linux/seq_file.h>
#include <linux/utsname.h>
#include <generated/compile.h>

static int version_proc_show(struct seq_file *m, void *v)
{
	seq_printf(m, "Linux version 6.12.69-Eclipse+ "
		"(" LINUX_COMPILE_BY "@" LINUX_COMPILE_HOST ") "
		"(" LINUX_COMPILER ") "
		"%s\n", utsname()->version);
	return 0;
}

static int __init proc_version_init(void)
{
	proc_create_single("version", 0, NULL, version_proc_show);
	return 0;
}
fs_initcall(proc_version_init);
