<!-- index_readmes.py -->

# libqico.so · AArch64 · 2a6932e8e982

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 52 · 未确认 132 · 截断正文 83 · 无正文 1 · 外部符号 164 · 控制流预警 139

- 分类：共享库
- 目录：\`2a6932e8e982daf5__libqico.so/functions/\`，共 217 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/2a6932e8e982daf5__libqico.so\`

## 建议阅读顺序

> 本目录共 217 个函数，建议先读下列入口。

- [0x1028f8](functions/0x1028f8.c) \`_init\` — 调用 entry 并返回其结果。
- [0x102e40](functions/0x102e40.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x102f08](functions/0x102f08.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x102e58](functions/0x102e58.c) \`FUN_00102e58\` — 直接返回，伪代码中未见其他操作。
- [0x102e88](functions/0x102e88.c) \`FUN_00102e88\` — 直接返回，伪代码中未见其他操作。
- [0x102fbc](functions/0x102fbc.c) \`FUN_00102fbc\` — 调用 operator_new 分配对象存储空间。
- [0x103070](functions/0x103070.c) \`FUN_00103070\` — 调用 operator_delete 释放对象存储空间。
- [0x1030a4](functions/0x1030a4.c) \`FUN_001030a4\` — 调用 operator_delete 释放对象存储空间。

## 调用线索

- [0x1028f8](functions/0x1028f8.c) → \`entry\`
- [0x102f0c](functions/0x102f0c.c) → \`thunk_FUN_001031d8\`

## 待复核

- 未确认功能：132 个；正文截断：83 个；控制流预警：139 个。
- [0x102910](functions/0x102910.c) — 未确认
- [0x102930](functions/0x102930.c) — 调用约定未知
- [0x102940](functions/0x102940.c) — 调用约定未知
- [0x102950](functions/0x102950.c) — 调用约定未知
- [0x102960](functions/0x102960.c) — 调用约定未知
- [0x102970](functions/0x102970.c) — 调用约定未知
- [0x1029a0](functions/0x1029a0.c) — 调用约定未知
- [0x1029d0](functions/0x1029d0.c) — 调用约定未知
- [0x1029e0](functions/0x1029e0.c) — 调用约定未知
- [0x1029f0](functions/0x1029f0.c) — 调用约定未知
- [0x102a00](functions/0x102a00.c) — 调用约定未知
- [0x102a10](functions/0x102a10.c) — 调用约定未知
- [0x102a30](functions/0x102a30.c) — 调用约定未知
- [0x102a60](functions/0x102a60.c) — 调用约定未知
- [0x102a70](functions/0x102a70.c) — 未确认
