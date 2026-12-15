<!-- index_readmes.py -->

# setpgid · AArch64 · a8b5044ede6e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 8 · 未确认 13 · 截断正文 10 · 无正文 1 · 外部符号 18 · 控制流预警 17

- 分类：用户态程序
- 目录：\`a8b5044ede6e1de5__setpgid/functions/\`，共 27 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/a8b5044ede6e1de5__setpgid\`

## 建议阅读顺序

> 本目录共 27 个函数，建议先读下列入口。

- [0x100890](functions/0x100890.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100950](functions/0x100950.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100a18](functions/0x100a18.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100968](functions/0x100968.c) \`FUN_00100968\` — 直接返回，伪代码中未见其他操作。
- [0x100998](functions/0x100998.c) \`FUN_00100998\` — 直接返回，伪代码中未见其他操作。
- [0x1009d0](functions/0x1009d0.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100968。
- [0x100a1c](functions/0x100a1c.c) \`setpgid_builtin\` — 功能未能确认；可见对 legal_number、__errno_location 的调用。
- [0x1008b0](functions/0x1008b0.c) \`FUN_001008b0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x100890](functions/0x100890.c) → \`entry\`

## 待复核

- 未确认功能：13 个；正文截断：10 个；控制流预警：17 个。
- [0x1008b0](functions/0x1008b0.c) — 未确认
- [0x100900](functions/0x100900.c) — 调用约定未知
- [0x100920](functions/0x100920.c) — 调用约定未知
- [0x100940](functions/0x100940.c) — 调用约定未知
- [0x100950](functions/0x100950.c) — 移除不可达块
- [0x100968](functions/0x100968.c) — 移除不可达块
- [0x100998](functions/0x100998.c) — 移除不可达块
- [0x1009d0](functions/0x1009d0.c) — 未确认
- [0x100a18](functions/0x100a18.c) — 移除不可达块
- [0x100a1c](functions/0x100a1c.c) — 未确认
- [0x112000](functions/0x112000.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112008](functions/0x112008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112010](functions/0x112010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112018](functions/0x112018.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112020](functions/0x112020.c) — 未确认、截断、坏指令控制流/调用约定未知
