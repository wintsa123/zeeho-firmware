<!-- index_readmes.py -->

# sunxi_hci.ko · AArch64 · 2fb021fc941b

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 27 · 未确认 59 · 截断正文 37 · 无正文 0 · 外部符号 37 · 控制流预警 37

- 分类：内核模块
- 目录：\`2fb021fc941befa9__sunxi_hci.ko/functions/\`，共 64 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/2fb021fc941befa9__sunxi_hci.ko\`

## 建议阅读顺序

> 本目录共 64 个函数，建议先读下列入口。

- [0x100000](functions/0x100000.c) \`usb_phyx_write\` — 调用 DataSynchronizationBarrier 执行数据同步屏障。
- [0x1001d0](functions/0x1001d0.c) \`sunxi_hci_clean_standby_irq\` — 调用 DataSynchronizationBarrier 执行数据同步屏障。
- [0x100330](functions/0x100330.c) \`usb_phyx_read\` — 调用 DataSynchronizationBarrier 执行数据同步屏障。
- [0x1012a8](functions/0x1012a8.c) \`init_sunxi_hci\` — 初始化 sunxi_hci。
- [0x10032c](functions/0x10032c.c) \`FUN_0010032c\` — 调用 DataSynchronizationBarrier 执行数据同步屏障。
- [0x100070](functions/0x100070.c) \`sunxi_hci_set_siddq\` — 功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。
- [0x1000c8](functions/0x1000c8.c) \`sunxi_hci_set_wakeup_ctrl\` — 功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。
- [0x100120](functions/0x100120.c) \`sunxi_hci_set_rc_clk\` — 功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。

## 调用线索

- [0x100e68](functions/0x100e68.c) → \`usb_phy_csr_read\`
- [0x101048](functions/0x101048.c) → \`usb_phy_csr_write\`
- [0x1012a8](functions/0x1012a8.c) → \`sunxi_get_hci_num\`

## 待复核

- 未确认功能：59 个；正文截断：37 个；控制流预警：37 个。
- [0x100070](functions/0x100070.c) — 未确认
- [0x1000c8](functions/0x1000c8.c) — 未确认
- [0x100120](functions/0x100120.c) — 未确认
- [0x100178](functions/0x100178.c) — 未确认
- [0x100218](functions/0x100218.c) — 未确认
- [0x1003a0](functions/0x1003a0.c) — 未确认
- [0x100520](functions/0x100520.c) — 未确认
- [0x1005c8](functions/0x1005c8.c) — 未确认
- [0x100690](functions/0x100690.c) — 未确认
- [0x1007b8](functions/0x1007b8.c) — 未确认
- [0x100890](functions/0x100890.c) — 未确认
- [0x100980](functions/0x100980.c) — 未确认
- [0x100a88](functions/0x100a88.c) — 未确认
- [0x100ac8](functions/0x100ac8.c) — 未确认
- [0x100b38](functions/0x100b38.c) — 未确认
