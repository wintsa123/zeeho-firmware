<!-- index_readmes.py -->

# fc-pattern · AArch64 · fe7bdf29385e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 11 · 未确认 29 · 截断正文 24 · 无正文 1 · 外部符号 48 · 控制流预警 39

- 分类：用户态程序
- 目录：\`fe7bdf29385edc40__fc-pattern/functions/\`，共 60 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/fe7bdf29385edc40__fc-pattern\`

## 建议阅读顺序

> 本目录共 60 个函数，建议先读下列入口。

- [0x400de0](functions/0x400de0.c) \`_init\` — 调用 FUN_00401210 并返回其结果。
- [0x4011c8](functions/0x4011c8.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x4012c0](functions/0x4012c0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x401210](functions/0x401210.c) \`FUN_00401210\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x401228](functions/0x401228.c) \`FUN_00401228\` — 直接返回，伪代码中未见其他操作。
- [0x401258](functions/0x401258.c) \`FUN_00401258\` — 直接返回，伪代码中未见其他操作。
- [0x401290](functions/0x401290.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00401228。
- [0x400e00](functions/0x400e00.c) \`FUN_00400e00\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x401378](functions/0x401378.c) → \`_init\`

## 待复核

- 未确认功能：29 个；正文截断：24 个；控制流预警：39 个。
- [0x400e00](functions/0x400e00.c) — 未确认
- [0x400e20](functions/0x400e20.c) — 调用约定未知
- [0x400e30](functions/0x400e30.c) — 调用约定未知/子程序不返回
- [0x400e60](functions/0x400e60.c) — 调用约定未知
- [0x400ec0](functions/0x400ec0.c) — 调用约定未知
- [0x400ee0](functions/0x400ee0.c) — 调用约定未知/子程序不返回
- [0x400f60](functions/0x400f60.c) — 调用约定未知
- [0x400f80](functions/0x400f80.c) — 调用约定未知
- [0x400f90](functions/0x400f90.c) — 调用约定未知
- [0x400fa0](functions/0x400fa0.c) — 未确认、子程序不返回
- [0x4011c8](functions/0x4011c8.c) — 子程序不返回
- [0x401210](functions/0x401210.c) — 移除不可达块
- [0x401228](functions/0x401228.c) — 移除不可达块
- [0x401258](functions/0x401258.c) — 移除不可达块
- [0x401290](functions/0x401290.c) — 未确认
