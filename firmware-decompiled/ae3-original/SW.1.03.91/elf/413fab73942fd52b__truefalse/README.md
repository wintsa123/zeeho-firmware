<!-- index_readmes.py -->

# truefalse · AArch64 · 413fab73942f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 9 · 未确认 6 · 截断正文 4 · 无正文 1 · 外部符号 6 · 控制流预警 8

- 分类：用户态程序
- 目录：\`413fab73942fd52b__truefalse/functions/\`，共 16 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/413fab73942fd52b__truefalse\`

## 建议阅读顺序

> 本目录共 16 个函数，建议先读下列入口。

- [0x100798](functions/0x100798.c) \`_init\` — 调用 entry 并返回其结果。
- [0x1007f0](functions/0x1007f0.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x1008b8](functions/0x1008b8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x1008bc](functions/0x1008bc.c) \`true_builtin\` — 直接返回常量 0。
- [0x1008c4](functions/0x1008c4.c) \`false_builtin\` — 直接返回常量 1。
- [0x100808](functions/0x100808.c) \`FUN_00100808\` — 直接返回，伪代码中未见其他操作。
- [0x100838](functions/0x100838.c) \`FUN_00100838\` — 直接返回，伪代码中未见其他操作。
- [0x100870](functions/0x100870.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100808。

## 调用线索

- [0x100798](functions/0x100798.c) → \`entry\`

## 待复核

- 未确认功能：6 个；正文截断：4 个；控制流预警：8 个。
- [0x1007b0](functions/0x1007b0.c) — 未确认
- [0x1007f0](functions/0x1007f0.c) — 移除不可达块
- [0x100808](functions/0x100808.c) — 移除不可达块
- [0x100838](functions/0x100838.c) — 移除不可达块
- [0x100870](functions/0x100870.c) — 未确认
- [0x1008b8](functions/0x1008b8.c) — 移除不可达块
- [0x112000](functions/0x112000.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112008](functions/0x112008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112010](functions/0x112010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112018](functions/0x112018.c) — 未确认、截断、坏指令控制流/坏指令截断
