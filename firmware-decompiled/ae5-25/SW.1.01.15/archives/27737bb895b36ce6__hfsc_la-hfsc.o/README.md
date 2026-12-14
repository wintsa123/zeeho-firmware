<!-- index_readmes.py -->

# hfsc_la-hfsc.o · ARM:LE:32:v8 · 27737bb895b3

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 4 · 未确认 4 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 4 · 已解释 0 · 剩余疑点 4

原件路径 `filesystems/spsdk/lib/libnl/cli/qdisc/hfsc.a`

原件 SHA-256 `27737bb895b36ce60011e074d79470993d4a27af3f5ccf76b543d290fbb5dacb`

分析输入 SHA-256 `27737bb895b36ce60011e074d79470993d4a27af3f5ccf76b543d290fbb5dacb`

## 建议阅读顺序

静态库成员。以下功能依据静态注释推断。

- [0x10000](functions/0x10000.c) 功能未能确认；代码段的 Thumb 入口，缺少重定位信息，自指分支不能证明递归或死循环。
- [0x100fc](functions/0x100fc.c) 功能未能确认；代码段的 Thumb 入口，缺少重定位信息，自指分支不能证明递归或死循环。
- [0x106f8](functions/0x106f8.c) 功能未能确认；初始化段的 Thumb 入口，缺少重定位信息，自指分支不能证明递归或死循环。

## 调用线索

[0x100fc](functions/0x100fc.c) → [0x10000](functions/0x10000.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `27737bb895b36ce6` 和地址查找待复核项。
