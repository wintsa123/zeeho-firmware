<!-- index_readmes.py -->

# libxt_TEE.so · AArch64 · 500e267ee978

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 14 · 未确认 21 · 截断正文 13 · 无正文 1 · 外部符号 24 · 控制流预警 19

- 分类：共享库
- 目录：\`500e267ee9780823__libxt_TEE.so/functions/\`，共 39 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/500e267ee9780823__libxt_TEE.so\`

## 建议阅读顺序

> 本目录共 39 个函数，建议先读下列入口。

- [0x100a28](functions/0x100a28.c) \`_init\` — 调用 FUN_00100b20 并返回其结果。
- [0x100b10](functions/0x100b10.c) \`libxt_TEE_init\` — 将调用转交给 xtables_register_targets。
- [0x100be8](functions/0x100be8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100b20](functions/0x100b20.c) \`FUN_00100b20\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100b38](functions/0x100b38.c) \`FUN_00100b38\` — 直接返回，伪代码中未见其他操作。
- [0x100b68](functions/0x100b68.c) \`FUN_00100b68\` — 直接返回，伪代码中未见其他操作。
- [0x100ba0](functions/0x100ba0.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100b38。
- [0x100a40](functions/0x100a40.c) \`FUN_00100a40\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：21 个；正文截断：13 个；控制流预警：19 个。
- [0x100a40](functions/0x100a40.c) — 未确认
- [0x100ad0](functions/0x100ad0.c) — 调用约定未知
- [0x100b00](functions/0x100b00.c) — 调用约定未知
- [0x100b20](functions/0x100b20.c) — 移除不可达块
- [0x100b38](functions/0x100b38.c) — 移除不可达块
- [0x100b68](functions/0x100b68.c) — 移除不可达块
- [0x100ba0](functions/0x100ba0.c) — 未确认
- [0x100be8](functions/0x100be8.c) — 移除不可达块
- [0x100bec](functions/0x100bec.c) — 未确认
- [0x100c68](functions/0x100c68.c) — 未确认
- [0x100cc0](functions/0x100cc0.c) — 未确认
- [0x100d30](functions/0x100d30.c) — 未确认
- [0x100d88](functions/0x100d88.c) — 未确认
- [0x100e04](functions/0x100e04.c) — 未确认
- [0x113000](functions/0x113000.c) — 未确认、截断、坏指令控制流/坏指令截断
