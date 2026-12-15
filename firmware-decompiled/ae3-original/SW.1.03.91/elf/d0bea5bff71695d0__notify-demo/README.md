<!-- index_readmes.py -->

# notify-demo · AArch64 · d0bea5bff716

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 10 · 未确认 13 · 截断正文 9 · 无正文 1 · 外部符号 18 · 控制流预警 18

- 分类：用户态程序
- 目录：\`d0bea5bff71695d0__notify-demo/functions/\`，共 29 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/d0bea5bff71695d0__notify-demo\`

## 建议阅读顺序

> 本目录共 29 个函数，建议先读下列入口。

- [0x400ae8](functions/0x400ae8.c) \`_init\` — 调用 FUN_00400bf8 并返回其结果。
- [0x400bb0](functions/0x400bb0.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x400ca8](functions/0x400ca8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x400bf8](functions/0x400bf8.c) \`FUN_00400bf8\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x400c10](functions/0x400c10.c) \`FUN_00400c10\` — 直接返回，伪代码中未见其他操作。
- [0x400c40](functions/0x400c40.c) \`FUN_00400c40\` — 直接返回，伪代码中未见其他操作。
- [0x400c78](functions/0x400c78.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00400c10。
- [0x400b00](functions/0x400b00.c) \`FUN_00400b00\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x400dd8](functions/0x400dd8.c) → \`_init\`

## 待复核

- 未确认功能：13 个；正文截断：9 个；控制流预警：18 个。
- [0x400b00](functions/0x400b00.c) — 未确认
- [0x400b20](functions/0x400b20.c) — 调用约定未知
- [0x400b40](functions/0x400b40.c) — 调用约定未知
- [0x400b80](functions/0x400b80.c) — 调用约定未知/子程序不返回
- [0x400b90](functions/0x400b90.c) — 调用约定未知
- [0x400bb0](functions/0x400bb0.c) — 子程序不返回
- [0x400bf8](functions/0x400bf8.c) — 移除不可达块
- [0x400c10](functions/0x400c10.c) — 移除不可达块
- [0x400c40](functions/0x400c40.c) — 移除不可达块
- [0x400c78](functions/0x400c78.c) — 未确认
- [0x400ca8](functions/0x400ca8.c) — 移除不可达块
- [0x400ccc](functions/0x400ccc.c) — 未确认
- [0x400dd8](functions/0x400dd8.c) — 未确认
- [0x413000](functions/0x413000.c) — 未确认、截断、坏指令控制流/调用约定未知
- [0x413008](functions/0x413008.c) — 未确认、截断、坏指令控制流/坏指令截断
