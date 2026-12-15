<!-- index_readmes.py -->

# libipt_ttl.so · AArch64 · e599ffd55fa3

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 12 · 未确认 15 · 截断正文 9 · 无正文 1 · 外部符号 16 · 控制流预警 15

- 分类：共享库
- 目录：\`e599ffd55fa38847__libipt_ttl.so/functions/\`，共 29 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/e599ffd55fa38847__libipt_ttl.so\`

## 建议阅读顺序

> 本目录共 29 个函数，建议先读下列入口。

- [0x1008a8](functions/0x1008a8.c) \`_init\` — 调用 FUN_0010095c 并返回其结果。
- [0x100950](functions/0x100950.c) \`libipt_ttl_init\` — 将调用转交给 xtables_register_match。
- [0x100a20](functions/0x100a20.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x10095c](functions/0x10095c.c) \`FUN_0010095c\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100970](functions/0x100970.c) \`FUN_00100970\` — 直接返回，伪代码中未见其他操作。
- [0x1009a0](functions/0x1009a0.c) \`FUN_001009a0\` — 直接返回，伪代码中未见其他操作。
- [0x1009d8](functions/0x1009d8.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100970。
- [0x1008c0](functions/0x1008c0.c) \`FUN_001008c0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：15 个；正文截断：9 个；控制流预警：15 个。
- [0x1008c0](functions/0x1008c0.c) — 未确认
- [0x100920](functions/0x100920.c) — 调用约定未知
- [0x100940](functions/0x100940.c) — 调用约定未知
- [0x10095c](functions/0x10095c.c) — 移除不可达块
- [0x100970](functions/0x100970.c) — 移除不可达块
- [0x1009a0](functions/0x1009a0.c) — 移除不可达块
- [0x1009d8](functions/0x1009d8.c) — 未确认
- [0x100a20](functions/0x100a20.c) — 移除不可达块
- [0x100a24](functions/0x100a24.c) — 未确认
- [0x100ab4](functions/0x100ab4.c) — 未确认
- [0x100b10](functions/0x100b10.c) — 未确认
- [0x100b8c](functions/0x100b8c.c) — 未确认
- [0x113008](functions/0x113008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113010](functions/0x113010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113018](functions/0x113018.c) — 未确认、截断、坏指令控制流/坏指令截断
