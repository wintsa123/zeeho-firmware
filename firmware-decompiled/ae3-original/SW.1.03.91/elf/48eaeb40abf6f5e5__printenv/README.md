<!-- index_readmes.py -->

# printenv · AArch64 · 48eaeb40abf6

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 8 · 未确认 16 · 截断正文 13 · 无正文 1 · 外部符号 24 · 控制流预警 20

- 分类：用户态程序
- 目录：\`48eaeb40abf6f5e5__printenv/functions/\`，共 33 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/48eaeb40abf6f5e5__printenv\`

## 建议阅读顺序

> 本目录共 33 个函数，建议先读下列入口。

- [0x1009a0](functions/0x1009a0.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100a90](functions/0x100a90.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100b58](functions/0x100b58.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100aa8](functions/0x100aa8.c) \`FUN_00100aa8\` — 直接返回，伪代码中未见其他操作。
- [0x100ad8](functions/0x100ad8.c) \`FUN_00100ad8\` — 直接返回，伪代码中未见其他操作。
- [0x100b10](functions/0x100b10.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100aa8。
- [0x100b5c](functions/0x100b5c.c) \`printenv_builtin\` — 功能未能确认；可见对 reset_internal_getopt、internal_getopt 的调用。
- [0x1009c0](functions/0x1009c0.c) \`FUN_001009c0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x1009a0](functions/0x1009a0.c) → \`entry\`

## 待复核

- 未确认功能：16 个；正文截断：13 个；控制流预警：20 个。
- [0x1009c0](functions/0x1009c0.c) — 未确认
- [0x100a40](functions/0x100a40.c) — 调用约定未知
- [0x100a80](functions/0x100a80.c) — 调用约定未知
- [0x100a90](functions/0x100a90.c) — 移除不可达块
- [0x100aa8](functions/0x100aa8.c) — 移除不可达块
- [0x100ad8](functions/0x100ad8.c) — 移除不可达块
- [0x100b10](functions/0x100b10.c) — 未确认
- [0x100b58](functions/0x100b58.c) — 移除不可达块
- [0x100b5c](functions/0x100b5c.c) — 未确认、全局起始猜测
- [0x112000](functions/0x112000.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112008](functions/0x112008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112010](functions/0x112010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112018](functions/0x112018.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112020](functions/0x112020.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112028](functions/0x112028.c) — 未确认、截断、坏指令控制流/坏指令截断
