<!-- index_readmes.py -->

# mcu · ARM:LE:32:Cortex (Thumb) · mcu

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 2429 · 未确认 2124 · 截断正文 0 · 无正文 31 · 外部符号 0 · 控制流预警 29

- 分类：用户态程序
- 目录：\`mcu/functions/\`，共 2460 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/raw/mcu\`

## 建议阅读顺序

> 本目录共 2460 个函数，建议先读下列入口。

- [0x18480](functions/0x18480.c) \`entry\` — 启动时关闭中断，初始化若干地址并清零一段内存，调用初始化例程后恢复中断并转入 FUN_00082bb0。
- [0x5c41c](functions/0x5c41c.c) \`thunk_FUN_0005c69c\` — 将调用转交给 FUN_000203a8。
- [0x18d50](functions/0x18d50.c) \`FUN_00018d50\` — 将调用转交给 FUN_00018d60。
- [0x199dc](functions/0x199dc.c) \`FUN_000199dc\` — 将 *DAT_000199ec | 0xf00000 写入 *DAT_000199ec。
- [0x19d0a](functions/0x19d0a.c) \`FUN_00019d0a\` — 将 0 写入 param_1 偏移 0x10 处的字段。
- [0x1a87c](functions/0x1a87c.c) \`FUN_0001a87c\` — 将 *DAT_0001a888 + 1 写入 *DAT_0001a888。
- [0x1a88c](functions/0x1a88c.c) \`FUN_0001a88c\` — 返回表达式 *DAT_0001a894 的值。
- [0x1ad5c](functions/0x1ad5c.c) \`FUN_0001ad5c\` — 将 1 写入 *DAT_0001ad64。

## 调用线索

- [0x5d378](functions/0x5d378.c) → \`thunk_FUN_0005c69c\`
- [0x8a2e4](functions/0x8a2e4.c) → \`thunk_FUN_0008c600\`、\`thunk_FUN_0008c48c\`
- [0x8dd40](functions/0x8dd40.c) → \`thunk_FUN_0008df28\`

## 待复核

- 未确认功能：2124 个；正文截断：0 个；控制流预警：29 个。
- [0x18440](functions/0x18440.c) — 未确认
- [0x18464](functions/0x18464.c) — 未确认
- [0x18530](functions/0x18530.c) — 未确认
- [0x18534](functions/0x18534.c) — 未确认
- [0x187ac](functions/0x187ac.c) — 未确认
- [0x187cc](functions/0x187cc.c) — 未确认
- [0x187f0](functions/0x187f0.c) — 未确认
- [0x188a0](functions/0x188a0.c) — 未确认
- [0x18a7c](functions/0x18a7c.c) — 未确认
- [0x18af4](functions/0x18af4.c) — 未确认
- [0x18c62](functions/0x18c62.c) — 未确认
- [0x18cd4](functions/0x18cd4.c) — 未确认
- [0x18d60](functions/0x18d60.c) — 未确认
- [0x18d70](functions/0x18d70.c) — 未确认
- [0x18d84](functions/0x18d84.c) — 未确认
