<!-- index_readmes.py -->

# fc-match · AArch64 · f32f4d70420d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 11 · 未确认 37 · 截断正文 32 · 无正文 1 · 外部符号 64 · 控制流预警 47

- 分类：用户态程序
- 目录：\`f32f4d70420d78f6__fc-match/functions/\`，共 76 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/f32f4d70420d78f6__fc-match\`

## 建议阅读顺序

> 本目录共 76 个函数，建议先读下列入口。

- [0x401010](functions/0x401010.c) \`_init\` — 调用 FUN_00401618 并返回其结果。
- [0x4015d0](functions/0x4015d0.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x4016c8](functions/0x4016c8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x401618](functions/0x401618.c) \`FUN_00401618\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x401630](functions/0x401630.c) \`FUN_00401630\` — 直接返回，伪代码中未见其他操作。
- [0x401660](functions/0x401660.c) \`FUN_00401660\` — 直接返回，伪代码中未见其他操作。
- [0x401698](functions/0x401698.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00401630。
- [0x401030](functions/0x401030.c) \`FUN_00401030\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x4017a0](functions/0x4017a0.c) → \`_init\`

## 待复核

- 未确认功能：37 个；正文截断：32 个；控制流预警：47 个。
- [0x401030](functions/0x401030.c) — 未确认
- [0x401050](functions/0x401050.c) — 调用约定未知
- [0x401070](functions/0x401070.c) — 调用约定未知/子程序不返回
- [0x4010c0](functions/0x4010c0.c) — 调用约定未知
- [0x401140](functions/0x401140.c) — 调用约定未知
- [0x401160](functions/0x401160.c) — 调用约定未知/子程序不返回
- [0x401210](functions/0x401210.c) — 调用约定未知
- [0x401230](functions/0x401230.c) — 调用约定未知
- [0x401240](functions/0x401240.c) — 调用约定未知
- [0x401250](functions/0x401250.c) — 未确认、子程序不返回
- [0x4015d0](functions/0x4015d0.c) — 子程序不返回
- [0x401618](functions/0x401618.c) — 移除不可达块
- [0x401630](functions/0x401630.c) — 移除不可达块
- [0x401660](functions/0x401660.c) — 移除不可达块
- [0x401698](functions/0x401698.c) — 未确认
