<!-- index_readmes.py -->

# ota-burnboot0 · AArch64 · 3d624176eb03

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 11 · 未确认 12 · 截断正文 8 · 无正文 1 · 外部符号 16 · 控制流预警 18

- 分类：用户态程序
- 目录：\`3d624176eb037198__ota-burnboot0/functions/\`，共 28 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/3d624176eb037198__ota-burnboot0\`

## 建议阅读顺序

> 本目录共 28 个函数，建议先读下列入口。

- [0x4007a8](functions/0x4007a8.c) \`_init\` — 调用 FUN_00400978 并返回其结果。
- [0x400930](functions/0x400930.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x400a28](functions/0x400a28.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x400978](functions/0x400978.c) \`FUN_00400978\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x400990](functions/0x400990.c) \`FUN_00400990\` — 直接返回，伪代码中未见其他操作。
- [0x4009c0](functions/0x4009c0.c) \`FUN_004009c0\` — 直接返回，伪代码中未见其他操作。
- [0x400a2c](functions/0x400a2c.c) \`FUN_00400a2c\` — 调用 puts 并返回其结果。
- [0x4009f8](functions/0x4009f8.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00400990。

## 调用线索

- [0x400a38](functions/0x400a38.c) → \`_init\`

## 待复核

- 未确认功能：12 个；正文截断：8 个；控制流预警：18 个。
- [0x4007c0](functions/0x4007c0.c) — 未确认
- [0x4007e0](functions/0x4007e0.c) — 调用约定未知
- [0x400800](functions/0x400800.c) — 调用约定未知
- [0x400820](functions/0x400820.c) — 调用约定未知/子程序不返回
- [0x400830](functions/0x400830.c) — 调用约定未知
- [0x400840](functions/0x400840.c) — 调用约定未知
- [0x400860](functions/0x400860.c) — 未确认
- [0x400930](functions/0x400930.c) — 子程序不返回
- [0x400978](functions/0x400978.c) — 移除不可达块
- [0x400990](functions/0x400990.c) — 移除不可达块
- [0x4009c0](functions/0x4009c0.c) — 移除不可达块
- [0x4009f8](functions/0x4009f8.c) — 未确认
- [0x400a28](functions/0x400a28.c) — 移除不可达块
- [0x400a38](functions/0x400a38.c) — 未确认
- [0x412000](functions/0x412000.c) — 未确认、截断、坏指令控制流/调用约定未知
