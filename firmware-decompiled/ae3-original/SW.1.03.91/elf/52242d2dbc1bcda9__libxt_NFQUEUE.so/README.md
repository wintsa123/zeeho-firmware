<!-- index_readmes.py -->

# libxt_NFQUEUE.so · AArch64 · 52242d2dbc1b

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 19 · 未确认 22 · 截断正文 9 · 无正文 1 · 外部符号 16 · 控制流预警 18

- 分类：共享库
- 目录：\`52242d2dbc1bcda9__libxt_NFQUEUE.so/functions/\`，共 36 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/52242d2dbc1bcda9__libxt_NFQUEUE.so\`

## 建议阅读顺序

> 本目录共 36 个函数，建议先读下列入口。

- [0x100b20](functions/0x100b20.c) \`_init\` — 调用 FUN_00100be0 并返回其结果。
- [0x100bd0](functions/0x100bd0.c) \`libxt_NFQUEUE_init\` — 将调用转交给 xtables_register_targets。
- [0x100ca8](functions/0x100ca8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100be0](functions/0x100be0.c) \`FUN_00100be0\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100bf8](functions/0x100bf8.c) \`FUN_00100bf8\` — 直接返回，伪代码中未见其他操作。
- [0x100c28](functions/0x100c28.c) \`FUN_00100c28\` — 直接返回，伪代码中未见其他操作。
- [0x100c60](functions/0x100c60.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100bf8。
- [0x100b40](functions/0x100b40.c) \`FUN_00100b40\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：22 个；正文截断：9 个；控制流预警：18 个。
- [0x100b40](functions/0x100b40.c) — 未确认
- [0x100b90](functions/0x100b90.c) — 调用约定未知
- [0x100bc0](functions/0x100bc0.c) — 调用约定未知
- [0x100be0](functions/0x100be0.c) — 移除不可达块
- [0x100bf8](functions/0x100bf8.c) — 移除不可达块
- [0x100c28](functions/0x100c28.c) — 移除不可达块
- [0x100c60](functions/0x100c60.c) — 未确认
- [0x100ca8](functions/0x100ca8.c) — 移除不可达块
- [0x100cb8](functions/0x100cb8.c) — 未确认
- [0x100d5c](functions/0x100d5c.c) — 未确认
- [0x100dd0](functions/0x100dd0.c) — 未确认
- [0x100e1c](functions/0x100e1c.c) — 未确认
- [0x100e44](functions/0x100e44.c) — 未确认、全局起始猜测
- [0x100f18](functions/0x100f18.c) — 未确认、全局起始猜测
- [0x100fdc](functions/0x100fdc.c) — 未确认
