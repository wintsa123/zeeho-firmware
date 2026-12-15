<!-- index_readmes.py -->

# libxt_cpu.so · AArch64 · fa9a68423471

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 10 · 未确认 13 · 截断正文 9 · 无正文 1 · 外部符号 16 · 控制流预警 15

- 分类：共享库
- 目录：\`fa9a684234717ed4__libxt_cpu.so/functions/\`，共 27 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/fa9a684234717ed4__libxt_cpu.so\`

## 建议阅读顺序

> 本目录共 27 个函数，建议先读下列入口。

- [0x100810](functions/0x100810.c) \`_init\` — 调用 FUN_001008cc 并返回其结果。
- [0x1008c0](functions/0x1008c0.c) \`libxt_cpu_init\` — 将调用转交给 xtables_register_match。
- [0x100990](functions/0x100990.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x1008cc](functions/0x1008cc.c) \`FUN_001008cc\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x1008e0](functions/0x1008e0.c) \`FUN_001008e0\` — 直接返回，伪代码中未见其他操作。
- [0x100910](functions/0x100910.c) \`FUN_00100910\` — 直接返回，伪代码中未见其他操作。
- [0x100948](functions/0x100948.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_001008e0。
- [0x100830](functions/0x100830.c) \`FUN_00100830\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：13 个；正文截断：9 个；控制流预警：15 个。
- [0x100830](functions/0x100830.c) — 未确认
- [0x100890](functions/0x100890.c) — 调用约定未知
- [0x1008b0](functions/0x1008b0.c) — 调用约定未知
- [0x1008cc](functions/0x1008cc.c) — 移除不可达块
- [0x1008e0](functions/0x1008e0.c) — 移除不可达块
- [0x100910](functions/0x100910.c) — 移除不可达块
- [0x100948](functions/0x100948.c) — 未确认
- [0x100990](functions/0x100990.c) — 移除不可达块
- [0x100994](functions/0x100994.c) — 未确认
- [0x1009d8](functions/0x1009d8.c) — 未确认
- [0x112000](functions/0x112000.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112008](functions/0x112008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112010](functions/0x112010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112018](functions/0x112018.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112020](functions/0x112020.c) — 未确认、截断、坏指令控制流/坏指令截断
