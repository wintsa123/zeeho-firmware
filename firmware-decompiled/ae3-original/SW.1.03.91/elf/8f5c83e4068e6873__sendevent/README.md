<!-- index_readmes.py -->

# sendevent · AArch64 · 8f5c83e4068e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 10 · 未确认 15 · 截断正文 11 · 无正文 1 · 外部符号 22 · 控制流预警 25

- 分类：用户态程序
- 目录：\`8f5c83e4068e6873__sendevent/functions/\`，共 33 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/8f5c83e4068e6873__sendevent\`

## 建议阅读顺序

> 本目录共 33 个函数，建议先读下列入口。

- [0x4005e0](functions/0x4005e0.c) \`_DT_INIT\` — 将调用转交给 FUN_00400718，不传入参数。
- [0x4006d0](functions/0x4006d0.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x4007e0](functions/0x4007e0.c) \`_INIT_0\` — 将调用转交给 FUN_00400770，不传入参数。
- [0x400718](functions/0x400718.c) \`FUN_00400718\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x400730](functions/0x400730.c) \`FUN_00400730\` — 直接返回，伪代码中未见其他操作。
- [0x400770](functions/0x400770.c) \`FUN_00400770\` — 直接返回，伪代码中未见其他操作。
- [0x4007b0](functions/0x4007b0.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00400730。
- [0x400600](functions/0x400600.c) \`FUN_00400600\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x400a40](functions/0x400a40.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：15 个；正文截断：11 个；控制流预警：25 个。
- [0x400600](functions/0x400600.c) — 未确认
- [0x400620](functions/0x400620.c) — 调用约定未知
- [0x400630](functions/0x400630.c) — 调用约定未知
- [0x400650](functions/0x400650.c) — 调用约定未知
- [0x400660](functions/0x400660.c) — 调用约定未知
- [0x400680](functions/0x400680.c) — 调用约定未知
- [0x400690](functions/0x400690.c) — 调用约定未知/子程序不返回
- [0x4006a0](functions/0x4006a0.c) — 调用约定未知
- [0x4006b0](functions/0x4006b0.c) — 调用约定未知
- [0x4006c0](functions/0x4006c0.c) — 调用约定未知
- [0x4006d0](functions/0x4006d0.c) — 子程序不返回
- [0x400718](functions/0x400718.c) — 移除不可达块
- [0x400730](functions/0x400730.c) — 移除不可达块
- [0x400770](functions/0x400770.c) — 移除不可达块
- [0x4007b0](functions/0x4007b0.c) — 未确认
