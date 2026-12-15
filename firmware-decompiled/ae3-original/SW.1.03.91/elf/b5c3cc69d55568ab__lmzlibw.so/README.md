<!-- index_readmes.py -->

# lmzlibw.so · AArch64 · b5c3cc69d555

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 11 · 未确认 15 · 截断正文 10 · 无正文 1 · 外部符号 18 · 控制流预警 16

- 分类：共享库
- 目录：\`b5c3cc69d55568ab__lmzlibw.so/functions/\`，共 30 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/b5c3cc69d55568ab__lmzlibw.so\`

## 建议阅读顺序

> 本目录共 30 个函数，建议先读下列入口。

- [0x100878](functions/0x100878.c) \`_init\` — 调用 entry 并返回其结果。
- [0x1008d0](functions/0x1008d0.c) \`zlibwClassInit\` — 将调用转交给 zlibwClassInit，不传入参数。
- [0x100940](functions/0x100940.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100a08](functions/0x100a08.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100958](functions/0x100958.c) \`FUN_00100958\` — 直接返回，伪代码中未见其他操作。
- [0x100988](functions/0x100988.c) \`FUN_00100988\` — 直接返回，伪代码中未见其他操作。
- [0x1009c0](functions/0x1009c0.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100958。
- [0x100a28](functions/0x100a28.c) \`zlibwQueryInterface\` — 功能未能确认；检查条件 *param_1 == 1。

## 调用线索

- [0x100878](functions/0x100878.c) → \`entry\`
- [0x100b8c](functions/0x100b8c.c) → \`zlibwClassInit\`、\`zlibwQueryInterface\`
- [0x100c08](functions/0x100c08.c) → \`zlibwClassInit\`

## 待复核

- 未确认功能：15 个；正文截断：10 个；控制流预警：16 个。
- [0x100890](functions/0x100890.c) — 未确认
- [0x100910](functions/0x100910.c) — 调用约定未知
- [0x100940](functions/0x100940.c) — 移除不可达块
- [0x100958](functions/0x100958.c) — 移除不可达块
- [0x100988](functions/0x100988.c) — 移除不可达块
- [0x1009c0](functions/0x1009c0.c) — 未确认
- [0x100a08](functions/0x100a08.c) — 移除不可达块
- [0x100a28](functions/0x100a28.c) — 未确认
- [0x100b8c](functions/0x100b8c.c) — 未确认、跳转表未恢复/间接跳转当调用
- [0x100c08](functions/0x100c08.c) — 未确认
- [0x112000](functions/0x112000.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112008](functions/0x112008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112010](functions/0x112010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112018](functions/0x112018.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112020](functions/0x112020.c) — 未确认、截断、坏指令控制流/坏指令截断
