<!-- index_readmes.py -->

# head · AArch64 · 5bdaaf510e4b

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 9 · 未确认 22 · 截断正文 18 · 无正文 1 · 外部符号 34 · 控制流预警 31

- 分类：用户态程序
- 目录：\`5bdaaf510e4b350e__head/functions/\`，共 44 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/5bdaaf510e4b350e__head\`

## 建议阅读顺序

> 本目录共 44 个函数，建议先读下列入口。

- [0x100b30](functions/0x100b30.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100c70](functions/0x100c70.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100d38](functions/0x100d38.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100c88](functions/0x100c88.c) \`FUN_00100c88\` — 直接返回，伪代码中未见其他操作。
- [0x100cb8](functions/0x100cb8.c) \`FUN_00100cb8\` — 直接返回，伪代码中未见其他操作。
- [0x100cf0](functions/0x100cf0.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100c88。
- [0x100dbc](functions/0x100dbc.c) \`head_builtin\` — 功能未能确认；可见对 make_bare_word、make_word_list 的调用。
- [0x100b50](functions/0x100b50.c) \`FUN_00100b50\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x100b30](functions/0x100b30.c) → \`entry\`

## 待复核

- 未确认功能：22 个；正文截断：18 个；控制流预警：31 个。
- [0x100b50](functions/0x100b50.c) — 未确认
- [0x100ba0](functions/0x100ba0.c) — 调用约定未知
- [0x100bb0](functions/0x100bb0.c) — 调用约定未知
- [0x100bc0](functions/0x100bc0.c) — 调用约定未知
- [0x100be0](functions/0x100be0.c) — 调用约定未知
- [0x100c20](functions/0x100c20.c) — 调用约定未知
- [0x100c30](functions/0x100c30.c) — 调用约定未知
- [0x100c40](functions/0x100c40.c) — 调用约定未知
- [0x100c60](functions/0x100c60.c) — 调用约定未知
- [0x100c70](functions/0x100c70.c) — 移除不可达块
- [0x100c88](functions/0x100c88.c) — 移除不可达块
- [0x100cb8](functions/0x100cb8.c) — 移除不可达块
- [0x100cf0](functions/0x100cf0.c) — 未确认
- [0x100d38](functions/0x100d38.c) — 移除不可达块
- [0x100d3c](functions/0x100d3c.c) — 未确认
