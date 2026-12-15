<!-- index_readmes.py -->

# uptime · AArch64 · 45d7ccae9667

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 14 · 未确认 26 · 截断正文 20 · 无正文 1 · 外部符号 40 · 控制流预警 39

- 分类：用户态程序
- 目录：\`45d7ccae966745a1__uptime/functions/\`，共 55 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/45d7ccae966745a1__uptime\`

## 建议阅读顺序

> 本目录共 55 个函数，建议先读下列入口。

- [0x400aa8](functions/0x400aa8.c) \`_DT_INIT\` — 将调用转交给 FUN_00400ee0，不传入参数。
- [0x400e98](functions/0x400e98.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x400f90](functions/0x400f90.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x400c20](functions/0x400c20.c) \`FUN_00400c20\` — 调用 fprintf 向文件流写入格式化内容。
- [0x400ee0](functions/0x400ee0.c) \`FUN_00400ee0\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x400ef8](functions/0x400ef8.c) \`FUN_00400ef8\` — 直接返回，伪代码中未见其他操作。
- [0x400f28](functions/0x400f28.c) \`FUN_00400f28\` — 直接返回，伪代码中未见其他操作。
- [0x4010f8](functions/0x4010f8.c) \`FUN_004010f8\` — 登记退出时的清理函数（__cxa_atexit）。

## 调用线索

- [0x401070](functions/0x401070.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：26 个；正文截断：20 个；控制流预警：39 个。
- [0x400ac0](functions/0x400ac0.c) — 未确认
- [0x400ae0](functions/0x400ae0.c) — 调用约定未知/子程序不返回
- [0x400af0](functions/0x400af0.c) — 调用约定未知
- [0x400b00](functions/0x400b00.c) — 调用约定未知/子程序不返回
- [0x400b50](functions/0x400b50.c) — 调用约定未知
- [0x400b60](functions/0x400b60.c) — 调用约定未知
- [0x400b90](functions/0x400b90.c) — 调用约定未知
- [0x400bb0](functions/0x400bb0.c) — 调用约定未知/子程序不返回
- [0x400bd0](functions/0x400bd0.c) — 调用约定未知
- [0x400be0](functions/0x400be0.c) — 调用约定未知
- [0x400bf0](functions/0x400bf0.c) — 调用约定未知
- [0x400c00](functions/0x400c00.c) — 调用约定未知
- [0x400c10](functions/0x400c10.c) — 调用约定未知
- [0x400c20](functions/0x400c20.c) — 子程序不返回
- [0x400cd4](functions/0x400cd4.c) — 未确认
