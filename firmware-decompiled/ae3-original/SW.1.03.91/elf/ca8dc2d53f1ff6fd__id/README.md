<!-- index_readmes.py -->

# id · AArch64 · ca8dc2d53f1f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 9 · 未确认 19 · 截断正文 15 · 无正文 1 · 外部符号 28 · 控制流预警 26

- 分类：用户态程序
- 目录：\`ca8dc2d53f1ff6fd__id/functions/\`，共 38 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/ca8dc2d53f1ff6fd__id\`

## 建议阅读顺序

> 本目录共 38 个函数，建议先读下列入口。

- [0x100a18](functions/0x100a18.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100b20](functions/0x100b20.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100be8](functions/0x100be8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100b38](functions/0x100b38.c) \`FUN_00100b38\` — 直接返回，伪代码中未见其他操作。
- [0x100b68](functions/0x100b68.c) \`FUN_00100b68\` — 直接返回，伪代码中未见其他操作。
- [0x100ba0](functions/0x100ba0.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100b38。
- [0x100c54](functions/0x100c54.c) \`id_builtin\` — 功能未能确认；可见对 reset_internal_getopt、internal_getopt 的调用。
- [0x100a30](functions/0x100a30.c) \`FUN_00100a30\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x100a18](functions/0x100a18.c) → \`entry\`

## 待复核

- 未确认功能：19 个；正文截断：15 个；控制流预警：26 个。
- [0x100a30](functions/0x100a30.c) — 未确认
- [0x100a70](functions/0x100a70.c) — 调用约定未知
- [0x100ab0](functions/0x100ab0.c) — 调用约定未知
- [0x100ae0](functions/0x100ae0.c) — 调用约定未知
- [0x100af0](functions/0x100af0.c) — 调用约定未知
- [0x100b00](functions/0x100b00.c) — 调用约定未知
- [0x100b10](functions/0x100b10.c) — 调用约定未知
- [0x100b20](functions/0x100b20.c) — 移除不可达块
- [0x100b38](functions/0x100b38.c) — 移除不可达块
- [0x100b68](functions/0x100b68.c) — 移除不可达块
- [0x100ba0](functions/0x100ba0.c) — 未确认
- [0x100be8](functions/0x100be8.c) — 移除不可达块
- [0x100bec](functions/0x100bec.c) — 未确认
- [0x100c54](functions/0x100c54.c) — 未确认、全局起始猜测
- [0x113000](functions/0x113000.c) — 未确认、截断、坏指令控制流/坏指令截断
