<!-- index_readmes.py -->

# ehci-hcd.ko · AArch64 · b2e98eb9f2ac

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 142 · 未确认 226 · 截断正文 88 · 无正文 0 · 外部符号 88 · 控制流预警 119

- 分类：内核模块
- 目录：\`b2e98eb9f2ac07bf__ehci-hcd.ko/functions/\`，共 230 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/b2e98eb9f2ac07bf__ehci-hcd.ko\`

## 建议阅读顺序

> 本目录共 230 个函数，建议先读下列入口。

- [0x10a4c0](functions/0x10a4c0.c) \`init_module\` — 初始化 module。
- [0x100168](functions/0x100168.c) \`FUN_00100168\` — 调用 DataSynchronizationBarrier 执行数据同步屏障。
- [0x100c10](functions/0x100c10.c) \`FUN_00100c10\` — 调用 memcpy 复制指定字节数的内存。
- [0x1020f0](functions/0x1020f0.c) \`FUN_001020f0\` — 调用 DataSynchronizationBarrier 执行数据同步屏障。
- [0x100268](functions/0x100268.c) \`ehci_init_driver\` — 功能未能确认；可见对 _mcount 的调用。
- [0x100528](functions/0x100528.c) \`ehci_handshake\` — 功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。
- [0x1005d0](functions/0x1005d0.c) \`ehci_reset\` — 功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。
- [0x102798](functions/0x102798.c) \`ehci_adjust_port_wakeup_flags\` — 功能未能确认；可见对 _mcount 的调用。

## 调用线索

- [0x100268](functions/0x100268.c) → \`ehci_setup\`、\`ehci_hub_control\`
- [0x1005cc](functions/0x1005cc.c) → \`ehci_handshake\`
- [0x1005d0](functions/0x1005d0.c) → \`ehci_handshake\`
- [0x100a88](functions/0x100a88.c) → \`ehci_handshake\`
- [0x102500](functions/0x102500.c) → \`ehci_handshake\`
- [0x102804](functions/0x102804.c) → \`ehci_reset\`
- [0x102808](functions/0x102808.c) → \`ehci_reset\`
- [0x1029b8](functions/0x1029b8.c) → \`ehci_resume\`
- [0x102b70](functions/0x102b70.c) → \`ehci_resume\`
- [0x102c70](functions/0x102c70.c) → \`ehci_suspend\`
- [0x102ed0](functions/0x102ed0.c) → \`ehci_handshake\`
- [0x1038d0](functions/0x1038d0.c) → \`ehci_hub_control\`
- [0x104fb8](functions/0x104fb8.c) → \`ehci_reset\`
- [0x106a90](functions/0x106a90.c) → \`ehci_reset\`
- [0x109ee0](functions/0x109ee0.c) → \`sunxi_insmod_ehci\`
- [0x109f80](functions/0x109f80.c) → \`sunxi_insmod_ehci\`
- [0x10a1d0](functions/0x10a1d0.c) → \`sunxi_rmmod_ehci\`
- [0x10a268](functions/0x10a268.c) → \`sunxi_usb_enable_ehci\`、\`sunxi_usb_disable_ehci\`
- [0x10a3c8](functions/0x10a3c8.c) → \`sunxi_rmmod_ehci\`

## 待复核

- 未确认功能：226 个；正文截断：88 个；控制流预警：119 个。
- [0x100000](functions/0x100000.c) — 未确认
- [0x100054](functions/0x100054.c) — 未确认
- [0x100058](functions/0x100058.c) — 未确认
- [0x1000ac](functions/0x1000ac.c) — 未确认
- [0x1000b0](functions/0x1000b0.c) — 未确认
- [0x1000e0](functions/0x1000e0.c) — 未确认
- [0x100110](functions/0x100110.c) — 未确认
- [0x1001b4](functions/0x1001b4.c) — 未确认
- [0x1001b8](functions/0x1001b8.c) — 未确认
- [0x100268](functions/0x100268.c) — 未确认
- [0x1003f8](functions/0x1003f8.c) — 未确认
- [0x100440](functions/0x100440.c) — 未确认
- [0x100488](functions/0x100488.c) — 未确认
- [0x1004d0](functions/0x1004d0.c) — 未确认
- [0x100524](functions/0x100524.c) — 未确认
