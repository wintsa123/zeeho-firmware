<!-- index_readmes.py -->

# libservo_atapi.so · ARM:LE:32:v8 · 0665533e3921

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 59 · 未确认 31 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libservo_atapi.so`

原件 SHA-256 `0665533e39217d1ae0e0e40699e48fb20623a6c2822732049404b8bf94f0b6b8`

分析输入 SHA-256 `0665533e39217d1ae0e0e40699e48fb20623a6c2822732049404b8bf94f0b6b8`

## 建议阅读顺序

共享库 · getODDdrv\_fd、closeODDdrv\_fd、ioctl\_InvalidateAgid。以下功能依据静态注释推断。

- [0x10e00](functions/0x10e00.c) 读取 ODDdrv\_fd。
- [0x10e70](functions/0x10e70.c) 关闭 ODDdrv\_fd。
- [0x112a0](functions/0x112a0.c) 将调用转交给 atapiReportKey。

## 调用线索

[0x10c2c](functions/0x10c2c.c) → [0x10d38](functions/0x10d38.c) · [0x10dbc](functions/0x10dbc.c) → [0x10d5c](functions/0x10d5c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `0665533e39217d1a` 和地址查找待复核项。
