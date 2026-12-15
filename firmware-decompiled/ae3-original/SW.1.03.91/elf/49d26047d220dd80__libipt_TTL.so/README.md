<!-- index_readmes.py -->

# libipt_TTL.so · AArch64 · 49d26047d220

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 11 · 未确认 13 · 截断正文 8 · 无正文 1 · 外部符号 14 · 控制流预警 14

- 分类：共享库
- 目录：\`49d26047d220dd80__libipt_TTL.so/functions/\`，共 26 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/49d26047d220dd80__libipt_TTL.so\`

## 建议阅读顺序

> 本目录共 26 个函数，建议先读下列入口。

- [0x100840](functions/0x100840.c) \`_init\` — 调用 FUN_001008ec 并返回其结果。
- [0x1008e0](functions/0x1008e0.c) \`libipt_TTL_init\` — 将调用转交给 xtables_register_target。
- [0x1009b0](functions/0x1009b0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x1008ec](functions/0x1008ec.c) \`FUN_001008ec\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100900](functions/0x100900.c) \`FUN_00100900\` — 直接返回，伪代码中未见其他操作。
- [0x100930](functions/0x100930.c) \`FUN_00100930\` — 直接返回，伪代码中未见其他操作。
- [0x100968](functions/0x100968.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100900。
- [0x100860](functions/0x100860.c) \`FUN_00100860\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：13 个；正文截断：8 个；控制流预警：14 个。
- [0x100860](functions/0x100860.c) — 未确认
- [0x1008b0](functions/0x1008b0.c) — 调用约定未知
- [0x1008d0](functions/0x1008d0.c) — 调用约定未知
- [0x1008ec](functions/0x1008ec.c) — 移除不可达块
- [0x100900](functions/0x100900.c) — 移除不可达块
- [0x100930](functions/0x100930.c) — 移除不可达块
- [0x100968](functions/0x100968.c) — 未确认
- [0x1009b0](functions/0x1009b0.c) — 移除不可达块
- [0x1009b4](functions/0x1009b4.c) — 未确认
- [0x100a04](functions/0x100a04.c) — 未确认
- [0x100a6c](functions/0x100a6c.c) — 未确认
- [0x112008](functions/0x112008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112010](functions/0x112010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112018](functions/0x112018.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112020](functions/0x112020.c) — 未确认、截断、坏指令控制流/坏指令截断
