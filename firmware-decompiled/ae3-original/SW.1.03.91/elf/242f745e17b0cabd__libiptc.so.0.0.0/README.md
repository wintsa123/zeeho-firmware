<!-- index_readmes.py -->

# libiptc.so.0.0.0 · AArch64 · 242f745e17b0

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 7 · 未确认 6 · 截断正文 4 · 无正文 1 · 外部符号 6 · 控制流预警 8

- 分类：共享库
- 目录：\`242f745e17b0cabd__libiptc.so.0.0.0/functions/\`，共 14 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/242f745e17b0cabd__libiptc.so.0.0.0\`

## 建议阅读顺序

> 本目录共 14 个函数，建议先读下列入口。

- [0x100608](functions/0x100608.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100660](functions/0x100660.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100728](functions/0x100728.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100678](functions/0x100678.c) \`FUN_00100678\` — 直接返回，伪代码中未见其他操作。
- [0x1006a8](functions/0x1006a8.c) \`FUN_001006a8\` — 直接返回，伪代码中未见其他操作。
- [0x1006e0](functions/0x1006e0.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100678。
- [0x100620](functions/0x100620.c) \`FUN_00100620\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。
- [0x10072c](functions/0x10072c.c) \`_fini\` — 直接返回，伪代码中未见其他操作。

## 调用线索

- [0x100608](functions/0x100608.c) → \`entry\`

## 待复核

- 未确认功能：6 个；正文截断：4 个；控制流预警：8 个。
- [0x100620](functions/0x100620.c) — 未确认
- [0x100660](functions/0x100660.c) — 移除不可达块
- [0x100678](functions/0x100678.c) — 移除不可达块
- [0x1006a8](functions/0x1006a8.c) — 移除不可达块
- [0x1006e0](functions/0x1006e0.c) — 未确认
- [0x100728](functions/0x100728.c) — 移除不可达块
- [0x112000](functions/0x112000.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112008](functions/0x112008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112010](functions/0x112010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112018](functions/0x112018.c) — 未确认、截断、坏指令控制流/坏指令截断
