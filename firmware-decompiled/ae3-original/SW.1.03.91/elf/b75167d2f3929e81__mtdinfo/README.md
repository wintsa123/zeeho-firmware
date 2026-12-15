<!-- index_readmes.py -->

# mtdinfo · AArch64 · b75167d2f392

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 58 · 未确认 90 · 截断正文 41 · 无正文 1 · 外部符号 82 · 控制流预警 88

- 分类：用户态程序
- 目录：\`b75167d2f3929e81__mtdinfo/functions/\`，共 141 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/b75167d2f3929e81__mtdinfo\`

## 建议阅读顺序

> 本目录共 141 个函数，建议先读下列入口。

- [0x400dd8](functions/0x400dd8.c) \`_DT_INIT\` — 将调用转交给 FUN_00401438，不传入参数。
- [0x4013f0](functions/0x4013f0.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x4014e8](functions/0x4014e8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x401438](functions/0x401438.c) \`FUN_00401438\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x401450](functions/0x401450.c) \`FUN_00401450\` — 直接返回，伪代码中未见其他操作。
- [0x401480](functions/0x401480.c) \`FUN_00401480\` — 直接返回，伪代码中未见其他操作。
- [0x4030a4](functions/0x4030a4.c) \`FUN_004030a4\` — 调用 fprintf 向文件流写入格式化内容。
- [0x403578](functions/0x403578.c) \`FUN_00403578\` — 调用 free 释放堆内存。

## 调用线索

- [0x402788](functions/0x402788.c) → \`entry\`
- [0x4032d8](functions/0x4032d8.c) → \`entry\`
- [0x405b20](functions/0x405b20.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：90 个；正文截断：41 个；控制流预警：88 个。
- [0x400df0](functions/0x400df0.c) — 未确认
- [0x400e10](functions/0x400e10.c) — 调用约定未知
- [0x400e20](functions/0x400e20.c) — 调用约定未知
- [0x400e30](functions/0x400e30.c) — 调用约定未知
- [0x400e40](functions/0x400e40.c) — 调用约定未知/子程序不返回
- [0x400e50](functions/0x400e50.c) — 调用约定未知
- [0x400e60](functions/0x400e60.c) — 调用约定未知
- [0x400e70](functions/0x400e70.c) — 调用约定未知
- [0x400e80](functions/0x400e80.c) — 调用约定未知
- [0x400e90](functions/0x400e90.c) — 调用约定未知
- [0x400eb0](functions/0x400eb0.c) — 调用约定未知
- [0x400ec0](functions/0x400ec0.c) — 调用约定未知
- [0x400ed0](functions/0x400ed0.c) — 调用约定未知
- [0x400ee0](functions/0x400ee0.c) — 调用约定未知
- [0x400ef0](functions/0x400ef0.c) — 调用约定未知
