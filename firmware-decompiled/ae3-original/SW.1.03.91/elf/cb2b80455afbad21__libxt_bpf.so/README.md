<!-- index_readmes.py -->

# libxt_bpf.so · AArch64 · cb2b80455afb

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 15 · 未确认 22 · 截断正文 14 · 无正文 1 · 外部符号 26 · 控制流预警 29

- 分类：共享库
- 目录：\`cb2b80455afbad21__libxt_bpf.so/functions/\`，共 42 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/cb2b80455afbad21__libxt_bpf.so\`

## 建议阅读顺序

> 本目录共 42 个函数，建议先读下列入口。

- [0x100a80](functions/0x100a80.c) \`_init\` — 调用 FUN_00100bb8 并返回其结果。
- [0x100ba8](functions/0x100ba8.c) \`libxt_bpf_init\` — 将调用转交给 xtables_register_matches。
- [0x100c80](functions/0x100c80.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100bb8](functions/0x100bb8.c) \`FUN_00100bb8\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100bd0](functions/0x100bd0.c) \`FUN_00100bd0\` — 直接返回，伪代码中未见其他操作。
- [0x100c00](functions/0x100c00.c) \`FUN_00100c00\` — 直接返回，伪代码中未见其他操作。
- [0x100cf8](functions/0x100cf8.c) \`FUN_00100cf8\` — 调用 printf 向标准输出写入格式化内容。
- [0x100b80](functions/0x100b80.c) \`entry\` — 功能未能确认；可见对 xtables_register_matches 的调用。

## 调用线索

- [0x10103c](functions/0x10103c.c) → \`entry\`
- [0x101130](functions/0x101130.c) → \`entry\`

## 待复核

- 未确认功能：22 个；正文截断：14 个；控制流预警：29 个。
- [0x100aa0](functions/0x100aa0.c) — 未确认
- [0x100af0](functions/0x100af0.c) — 调用约定未知
- [0x100b10](functions/0x100b10.c) — 调用约定未知
- [0x100b20](functions/0x100b20.c) — 调用约定未知
- [0x100b30](functions/0x100b30.c) — 调用约定未知
- [0x100b50](functions/0x100b50.c) — 调用约定未知
- [0x100b60](functions/0x100b60.c) — 调用约定未知
- [0x100b70](functions/0x100b70.c) — 调用约定未知
- [0x100b80](functions/0x100b80.c) — 未确认、全局起始猜测
- [0x100bb8](functions/0x100bb8.c) — 移除不可达块
- [0x100bd0](functions/0x100bd0.c) — 移除不可达块
- [0x100c00](functions/0x100c00.c) — 移除不可达块
- [0x100c38](functions/0x100c38.c) — 未确认
- [0x100c80](functions/0x100c80.c) — 移除不可达块
- [0x100c84](functions/0x100c84.c) — 未确认
