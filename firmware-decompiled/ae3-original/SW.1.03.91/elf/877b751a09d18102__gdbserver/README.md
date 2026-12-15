<!-- index_readmes.py -->

# gdbserver · AArch64 · 877b751a09d1

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 3101 · 未确认 2188 · 截断正文 215 · 无正文 82 · 外部符号 430 · 控制流预警 441

- 分类：用户态程序
- 目录：\`877b751a09d18102__gdbserver/functions/\`，共 3613 个伪代码文件
- 职责：GDB 远程调试服务
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/877b751a09d18102__gdbserver\`

## 建议阅读顺序

> 877b751a09d18102__gdbserver 的角色：GDB 远程调试服务；本目录共 3613 个函数，建议先读下列入口。

- [0x404a28](functions/0x404a28.c) \`_DT_INIT\` — 将调用转交给 FUN_00405818，不传入参数。
- [0x4057d0](functions/0x4057d0.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x4058c8](functions/0x4058c8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x412154](functions/0x412154.c) \`_INIT_1\` — 将调用转交给 FUN_004120f4。
- [0x4164e0](functions/0x4164e0.c) \`operator.new\` — 分配对象存储空间。
- [0x4165d8](functions/0x4165d8.c) \`operator.new\` — 分配对象存储空间。
- [0x41660c](functions/0x41660c.c) \`operator.new[]\` — 分配对象存储空间 并返回调用结果。
- [0x416628](functions/0x416628.c) \`operator.new[]\` — 分配对象存储空间 并返回调用结果。

## 调用线索

- [0x44ec34](functions/0x44ec34.c) → \`entry\`
- [0x44ed74](functions/0x44ed74.c) → \`entry\`
- [0x47f838](functions/0x47f838.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：2188 个；正文截断：215 个；控制流预警：441 个。
- [0x404a40](functions/0x404a40.c) — 未确认
- [0x404a60](functions/0x404a60.c) — 调用约定未知
- [0x404a70](functions/0x404a70.c) — 调用约定未知
- [0x404a80](functions/0x404a80.c) — 调用约定未知
- [0x404a90](functions/0x404a90.c) — 调用约定未知
- [0x404ab0](functions/0x404ab0.c) — 调用约定未知
- [0x404ac0](functions/0x404ac0.c) — 调用约定未知
- [0x404ad0](functions/0x404ad0.c) — 调用约定未知
- [0x404ae0](functions/0x404ae0.c) — 调用约定未知
- [0x404af0](functions/0x404af0.c) — 调用约定未知
- [0x404b00](functions/0x404b00.c) — 调用约定未知
- [0x404b10](functions/0x404b10.c) — 调用约定未知
- [0x404b20](functions/0x404b20.c) — 调用约定未知
- [0x404b30](functions/0x404b30.c) — 调用约定未知
- [0x404b40](functions/0x404b40.c) — 调用约定未知
