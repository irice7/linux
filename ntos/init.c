// SPDX-License-Identifier: GPL-2.0
#define pr_fmt(fmt) "ntos: " fmt

#include <linux/init.h>
#include <linux/printk.h>

static int __init nt_init(void)
{
	pr_info("NT personality subsytem init\n");
	return 0;
}

core_initcall(nt_init);
