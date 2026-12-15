<!-- index_readmes.py -->

# sunxi_usbc.ko · AArch64 · d5b55283c7f7

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 43 · 未确认 73 · 截断正文 39 · 无正文 0 · 外部符号 39 · 控制流预警 42

- 分类：内核模块
- 目录：\`d5b55283c7f739e8__sunxi_usbc.ko/functions/\`，共 82 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/d5b55283c7f739e8__sunxi_usbc.ko\`

## 建议阅读顺序

> 本目录共 82 个函数，建议先读下列入口。

- [0x101500](functions/0x101500.c) \`create_node_file\` — 创建 node_file。
- [0x100710](functions/0x100710.c) \`clear_usb_reg\` — 清除 usb_reg。
- [0x101588](functions/0x101588.c) \`remove_node_file\` — 移除 node_file。
- [0x102008](functions/0x102008.c) \`get_usb_role\` — 读取 usb_role。
- [0x102030](functions/0x102030.c) \`set_usb_role_ex\` — 设置 usb_role_ex。
- [0x102328](functions/0x102328.c) \`init_module\` — 初始化 module。
- [0x102358](functions/0x102358.c) \`cleanup_module\` — 将调用转交给 platform_driver_unregister。
- [0x101720](functions/0x101720.c) \`FUN_00101720\` — 将调用转交给 _mcount，不传入参数。

## 调用线索

- [0x1005a8](functions/0x1005a8.c) → \`print_usb_reg_by_ep\`
- [0x1008d8](functions/0x1008d8.c) → \`remove_node_file\`、\`usb_hw_scan_exit\`、\`hw_rmmod_usb_host\`、\`hw_rmmod_usb_device\`、\`usb_msg_center\`
- [0x1009d0](functions/0x1009d0.c) → \`hw_rmmod_usb_host\`、\`hw_rmmod_usb_device\`、\`usb_msg_center\`、\`hw_insmod_usb_host\`
- [0x100a68](functions/0x100a68.c) → \`hw_rmmod_usb_host\`、\`hw_rmmod_usb_device\`、\`usb_msg_center\`、\`hw_insmod_usb_device\`
- [0x100b60](functions/0x100b60.c) → \`usb_msg_center_init\`、\`create_node_file\`、\`set_usb_role_ex\`、\`otg_host_chose\`
- [0x100f38](functions/0x100f38.c) → \`hw_rmmod_usb_host\`、\`hw_rmmod_usb_device\`、\`usb_msg_center\`、\`hw_insmod_usb_device\`
- [0x100f88](functions/0x100f88.c) → \`hw_rmmod_usb_host\`、\`hw_rmmod_usb_device\`、\`usb_msg_center\`、\`hw_insmod_usb_host\`
- [0x101048](functions/0x101048.c) → \`get_usb_role\`
- [0x1011d8](functions/0x1011d8.c) → \`hw_rmmod_usb_host\`、\`hw_rmmod_usb_device\`、\`usb_msg_center\`、\`hw_insmod_usb_device\`
- [0x101280](functions/0x101280.c) → \`hw_rmmod_usb_host\`、\`hw_rmmod_usb_device\`、\`usb_msg_center\`、\`hw_insmod_usb_host\`
- [0x101330](functions/0x101330.c) → \`hw_rmmod_usb_host\`、\`hw_rmmod_usb_device\`、\`usb_msg_center\`
- [0x1017c0](functions/0x1017c0.c) → \`get_usb_role\`、\`hw_insmod_usb_host\`、\`hw_rmmod_usb_device\`、\`hw_rmmod_usb_host\`、\`hw_insmod_usb_device\`
- [0x102308](functions/0x102308.c) → \`usb_msg_center_exit\`

## 待复核

- 未确认功能：73 个；正文截断：39 个；控制流预警：42 个。
- [0x100000](functions/0x100000.c) — 未确认
- [0x1005a8](functions/0x1005a8.c) — 未确认
- [0x100854](functions/0x100854.c) — 未确认
- [0x100858](functions/0x100858.c) — 未确认
- [0x100898](functions/0x100898.c) — 未确认
- [0x1008d8](functions/0x1008d8.c) — 未确认
- [0x1009d0](functions/0x1009d0.c) — 未确认
- [0x100a68](functions/0x100a68.c) — 未确认
- [0x100b00](functions/0x100b00.c) — 未确认
- [0x100b60](functions/0x100b60.c) — 未确认、全局起始猜测
- [0x100f38](functions/0x100f38.c) — 未确认
- [0x100f88](functions/0x100f88.c) — 未确认
- [0x100fe0](functions/0x100fe0.c) — 未确认
- [0x101048](functions/0x101048.c) — 未确认
- [0x101188](functions/0x101188.c) — 未确认
