<!-- index_readmes.py -->

# linear.so · ARM:LE:32:v8 · 029cd155f148

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 26 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 2 · 已判定 2 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/ts/linear.so`

原件 SHA-256 `029cd155f148adf8a9f7cfd9da8f6450ba64384e7dc5ad0b083472cd84d08891`

分析输入 SHA-256 `029cd155f148adf8a9f7cfd9da8f6450ba64384e7dc5ad0b083472cd84d08891`

## 建议阅读顺序

共享库 · linear\_mod\_init。以下功能依据静态注释推断。

- [0x10a0c](functions/0x10a0c.c) 实现 linear\_mod\_init：初始化、分配或创建对象并建立所需关联；调用 malloc、getenv、\_\_xstat、fopen、free，使用字符串 "TSLIB\_CALIBFILE"，并访问全局量 PTR\_FUN\_00010798\_1\_00021ebc，根据条件分支处理。
- [0x10798](functions/0x10798.c) 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00010da8、FUN\_00010b30，根据条件分支处理，包含循环遍历，读写参数对象字段。
- [0x1088c](functions/0x1088c.c) 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00010da8、FUN\_00010b30，根据条件分支处理，包含循环遍历，读写参数对象字段。

## 调用线索

[0x10798](functions/0x10798.c) → [0x10da8](functions/0x10da8.c) · [0x10798](functions/0x10798.c) → [0x10b30](functions/0x10b30.c) · [0x1088c](functions/0x1088c.c) → [0x10da8](functions/0x10da8.c) · [0x1088c](functions/0x1088c.c) → [0x10b30](functions/0x10b30.c) · [0x105fc](functions/0x105fc.c) → [0x106d0](functions/0x106d0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `029cd155f148adf8` 和地址查找待复核项。
