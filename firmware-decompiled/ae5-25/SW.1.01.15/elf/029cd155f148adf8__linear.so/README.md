<!-- index_readmes.py -->

# linear.so · ARM:LE:32:v8 · 029cd155f148

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 26 · 未确认 5 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 2 · 已解释 0 · 剩余疑点 2

原件路径 `filesystems/spsdk/lib/ts/linear.so`

原件 SHA-256 `029cd155f148adf8a9f7cfd9da8f6450ba64384e7dc5ad0b083472cd84d08891`

分析输入 SHA-256 `029cd155f148adf8a9f7cfd9da8f6450ba64384e7dc5ad0b083472cd84d08891`

## 建议阅读顺序

共享库。以下功能依据静态注释推断。

- [0x106f4](functions/0x106f4.c) 直接返回，伪代码中未见其他操作。
- [0x10720](functions/0x10720.c) 直接返回，伪代码中未见其他操作。
- [0x10794](functions/0x10794.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x105fc](functions/0x105fc.c) → [0x106d0](functions/0x106d0.c) · [0x10754](functions/0x10754.c) → [0x106f4](functions/0x106f4.c) · [0x10798](functions/0x10798.c) → [0x10da8](functions/0x10da8.c) · [0x10798](functions/0x10798.c) → [0x10b30](functions/0x10b30.c) · [0x1088c](functions/0x1088c.c) → [0x10da8](functions/0x10da8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `029cd155f148adf8` 和地址查找待复核项。
