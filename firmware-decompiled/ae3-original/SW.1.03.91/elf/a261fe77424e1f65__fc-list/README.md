<!-- index_readmes.py -->

# fc-list · AArch64 · a261fe77424e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 11 · 未确认 30 · 截断正文 25 · 无正文 1 · 外部符号 50 · 控制流预警 40

- 分类：用户态程序
- 目录：\`a261fe77424e1f65__fc-list/functions/\`，共 62 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/a261fe77424e1f65__fc-list\`

## 建议阅读顺序

> 本目录共 62 个函数，建议先读下列入口。

- [0x400e18](functions/0x400e18.c) \`_init\` — 调用 FUN_00401320 并返回其结果。
- [0x4012d8](functions/0x4012d8.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x4013d0](functions/0x4013d0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x401320](functions/0x401320.c) \`FUN_00401320\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x401338](functions/0x401338.c) \`FUN_00401338\` — 直接返回，伪代码中未见其他操作。
- [0x401368](functions/0x401368.c) \`FUN_00401368\` — 直接返回，伪代码中未见其他操作。
- [0x4013a0](functions/0x4013a0.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00401338。
- [0x400e30](functions/0x400e30.c) \`FUN_00400e30\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x401498](functions/0x401498.c) → \`_init\`

## 待复核

- 未确认功能：30 个；正文截断：25 个；控制流预警：40 个。
- [0x400e30](functions/0x400e30.c) — 未确认
- [0x400e50](functions/0x400e50.c) — 调用约定未知
- [0x400e60](functions/0x400e60.c) — 调用约定未知/子程序不返回
- [0x400ec0](functions/0x400ec0.c) — 调用约定未知
- [0x400f20](functions/0x400f20.c) — 调用约定未知
- [0x400f40](functions/0x400f40.c) — 调用约定未知/子程序不返回
- [0x400fa0](functions/0x400fa0.c) — 调用约定未知
- [0x400fc0](functions/0x400fc0.c) — 调用约定未知
- [0x400fd0](functions/0x400fd0.c) — 调用约定未知
- [0x400fe0](functions/0x400fe0.c) — 未确认、子程序不返回
- [0x4012d8](functions/0x4012d8.c) — 子程序不返回
- [0x401320](functions/0x401320.c) — 移除不可达块
- [0x401338](functions/0x401338.c) — 移除不可达块
- [0x401368](functions/0x401368.c) — 移除不可达块
- [0x4013a0](functions/0x4013a0.c) — 未确认
