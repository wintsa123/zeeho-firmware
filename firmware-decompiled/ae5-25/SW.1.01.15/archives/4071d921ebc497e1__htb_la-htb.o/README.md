<!-- index_readmes.py -->

# htb_la-htb.o · ARM:LE:32:v8 · 4071d921ebc4

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 3 · 未确认 3 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 3 · 已解释 0 · 剩余疑点 3

原件路径 `filesystems/spsdk/lib/libnl/cli/qdisc/htb.a`

原件 SHA-256 `4071d921ebc497e1035e3dc96353c6faca604ae7744fe8aad9641de75f928c34`

分析输入 SHA-256 `4071d921ebc497e1035e3dc96353c6faca604ae7744fe8aad9641de75f928c34`

## 建议阅读顺序

静态库成员。以下功能依据静态注释推断。

- [0x10000](functions/0x10000.c) 功能未能确认；代码段的 Thumb 入口，缺少重定位信息，自指分支不能证明递归或死循环。
- [0x10828](functions/0x10828.c) 功能未能确认；初始化段的 Thumb 入口，缺少重定位信息，自指分支不能证明递归或死循环。
- [0x1084c](functions/0x1084c.c) 功能未能确认；清理段的 Thumb 入口，缺少重定位信息，自指分支不能证明递归或死循环。

## 调用线索

未提取到唯一匹配的本地调用。

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `4071d921ebc497e1` 和地址查找待复核项。
