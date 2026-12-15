<!-- index_readmes.py -->

# ohci-hcd.ko · AArch64 · 2170d5b986df

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 69 · 未确认 140 · 截断正文 76 · 无正文 0 · 外部符号 76 · 控制流预警 96

- 分类：内核模块
- 目录：\`2170d5b986dfad07__ohci-hcd.ko/functions/\`，共 145 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/2170d5b986dfad07__ohci-hcd.ko\`

## 建议阅读顺序

> 本目录共 145 个函数，建议先读下列入口。

- [0x106a40](functions/0x106a40.c) \`init_module\` — 初始化 module。
- [0x10040c](functions/0x10040c.c) \`FUN_0010040c\` — 调用 DataSynchronizationBarrier 执行数据同步屏障。
- [0x100410](functions/0x100410.c) \`FUN_00100410\` — 调用 DataSynchronizationBarrier 执行数据同步屏障。
- [0x100b44](functions/0x100b44.c) \`FUN_00100b44\` — 调用 DataSynchronizationBarrier 执行数据同步屏障。
- [0x100b48](functions/0x100b48.c) \`FUN_00100b48\` — 调用 DataSynchronizationBarrier 执行数据同步屏障。
- [0x1056d0](functions/0x1056d0.c) \`ohci_restart\` — 功能未能确认；可见对 _mcount、_raw_spin_lock_irq 的调用。
- [0x100460](functions/0x100460.c) \`ohci_init_driver\` — 功能未能确认；可见对 _mcount 的调用。
- [0x100bc8](functions/0x100bc8.c) \`ohci_hub_control\` — 功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。

## 调用线索

- [0x100460](functions/0x100460.c) → \`ohci_setup\`、\`ohci_hub_status_data\`、\`ohci_hub_control\`
- [0x101bf8](functions/0x101bf8.c) → \`sunxi_usb_enable_ohci\`、\`sunxi_usb_disable_ohci\`
- [0x105840](functions/0x105840.c) → \`ohci_restart\`
- [0x106184](functions/0x106184.c) → \`ohci_resume\`
- [0x106188](functions/0x106188.c) → \`ohci_resume\`
- [0x106234](functions/0x106234.c) → \`ohci_suspend\`
- [0x1064e0](functions/0x1064e0.c) → \`ohci_resume\`

## 待复核

- 未确认功能：140 个；正文截断：76 个；控制流预警：96 个。
- [0x100000](functions/0x100000.c) — 未确认
- [0x100218](functions/0x100218.c) — 未确认
- [0x1002a8](functions/0x1002a8.c) — 未确认
- [0x1003dc](functions/0x1003dc.c) — 未确认
- [0x1003e0](functions/0x1003e0.c) — 未确认
- [0x100460](functions/0x100460.c) — 未确认
- [0x1005a8](functions/0x1005a8.c) — 未确认
- [0x1005fc](functions/0x1005fc.c) — 未确认、不返回
- [0x100600](functions/0x100600.c) — 未确认、不返回
- [0x100900](functions/0x100900.c) — 未确认
- [0x1009a0](functions/0x1009a0.c) — 未确认
- [0x100a28](functions/0x100a28.c) — 未确认
- [0x100bc8](functions/0x100bc8.c) — 未确认
- [0x1010d8](functions/0x1010d8.c) — 未确认
- [0x101120](functions/0x101120.c) — 未确认、全局起始猜测
