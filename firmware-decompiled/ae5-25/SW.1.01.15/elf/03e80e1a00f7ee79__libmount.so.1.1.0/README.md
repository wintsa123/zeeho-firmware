<!-- index_readmes.py -->

# libmount.so.1.1.0 · ARM:LE:32:v8 · 03e80e1a00f7

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,057 · 未确认 596 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libmount.so.1.1.0`

原件 SHA-256 `03e80e1a00f7ee7946213bacd2452eb42a8b136b90fb8f5d7130349fa8f1fb01`

分析输入 SHA-256 `03e80e1a00f7ee7946213bacd2452eb42a8b136b90fb8f5d7130349fa8f1fb01`

## 建议阅读顺序

共享库 · mnt\_fs\_match\_fstype、mnt\_free\_iter、mnt\_iter\_get\_direction。以下功能依据静态注释推断。

- [0x1b11c](functions/0x1b11c.c) 将调用转交给 mnt\_match\_fstype。
- [0x1b898](functions/0x1b898.c) 释放堆内存（free）。
- [0x1b8b8](functions/0x1b8b8.c) 读取并返回 param\_1 偏移 8 处的字段。

## 调用线索

[0x17e54](functions/0x17e54.c) → [0x19310](functions/0x19310.c) · [0x19394](functions/0x19394.c) → [0x19334](functions/0x19334.c) · [0x1957c](functions/0x1957c.c) → [0x194b0](functions/0x194b0.c) · [0x196b8](functions/0x196b8.c) → [0x1957c](functions/0x1957c.c) · [0x197a8](functions/0x197a8.c) → [0x194b0](functions/0x194b0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `03e80e1a00f7ee79` 和地址查找待复核项。
