<!-- index_readmes.py -->

# fc-scan · AArch64 · eff0c3c52e8c

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 11 · 未确认 31 · 截断正文 26 · 无正文 1 · 外部符号 52 · 控制流预警 41

- 分类：用户态程序
- 目录：\`eff0c3c52e8ca851__fc-scan/functions/\`，共 64 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/eff0c3c52e8ca851__fc-scan\`

## 建议阅读顺序

> 本目录共 64 个函数，建议先读下列入口。

- [0x400e50](functions/0x400e50.c) \`_init\` — 调用 FUN_004012c0 并返回其结果。
- [0x401278](functions/0x401278.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x401370](functions/0x401370.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x4012c0](functions/0x4012c0.c) \`FUN_004012c0\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x4012d8](functions/0x4012d8.c) \`FUN_004012d8\` — 直接返回，伪代码中未见其他操作。
- [0x401308](functions/0x401308.c) \`FUN_00401308\` — 直接返回，伪代码中未见其他操作。
- [0x401340](functions/0x401340.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_004012d8。
- [0x400e70](functions/0x400e70.c) \`FUN_00400e70\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x401418](functions/0x401418.c) → \`_init\`

## 待复核

- 未确认功能：31 个；正文截断：26 个；控制流预警：41 个。
- [0x400e70](functions/0x400e70.c) — 未确认
- [0x400e90](functions/0x400e90.c) — 调用约定未知
- [0x400ea0](functions/0x400ea0.c) — 调用约定未知/子程序不返回
- [0x400ee0](functions/0x400ee0.c) — 调用约定未知
- [0x400f40](functions/0x400f40.c) — 调用约定未知
- [0x400f70](functions/0x400f70.c) — 调用约定未知/子程序不返回
- [0x400fe0](functions/0x400fe0.c) — 调用约定未知
- [0x401010](functions/0x401010.c) — 调用约定未知
- [0x401020](functions/0x401020.c) — 调用约定未知
- [0x401030](functions/0x401030.c) — 未确认、子程序不返回
- [0x401278](functions/0x401278.c) — 子程序不返回
- [0x4012c0](functions/0x4012c0.c) — 移除不可达块
- [0x4012d8](functions/0x4012d8.c) — 移除不可达块
- [0x401308](functions/0x401308.c) — 移除不可达块
- [0x401340](functions/0x401340.c) — 未确认
