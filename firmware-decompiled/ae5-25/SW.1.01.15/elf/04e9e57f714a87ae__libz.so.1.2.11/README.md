<!-- index_readmes.py -->

# libz.so.1.2.11 · ARM:LE:32:v8 · 04e9e57f714a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 168 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libz.so.1.2.11`

原件 SHA-256 `04e9e57f714a87aedfa4b6f99e3d1d2d44dfb2bf503caeb134fe5c113dbf65ed`

分析输入 SHA-256 `04e9e57f714a87aedfa4b6f99e3d1d2d44dfb2bf503caeb134fe5c113dbf65ed`

## 建议阅读顺序

共享库 · entry、adler32\_z、adler32\_combine。以下功能依据静态注释推断。

- [0x42151cb8](functions/0x42151cb8.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x42151d80](functions/0x42151d80.c) 实现 adler32\_z：处理相关业务逻辑；操作全局量 LAB\_42151e72、LAB\_42151f66，根据条件分支处理，包含循环遍历，读写参数对象字段。
- [0x421520f8](functions/0x421520f8.c) 实现 adler32\_combine：处理相关业务逻辑；调用 FUN\_4215d828，根据条件分支处理，返回处理结果。

## 调用线索

[0x421520f8](functions/0x421520f8.c) → [0x4215d828](functions/0x4215d828.c) · [0x42151a44](functions/0x42151a44.c) → [0x42151cb8](functions/0x42151cb8.c) · [0x42151d3c](functions/0x42151d3c.c) → [0x42151cdc](functions/0x42151cdc.c) · [0x42152180](functions/0x42152180.c) → [0x4215d828](functions/0x4215d828.c) · [0x42152c50](functions/0x42152c50.c) → [0x4215ae44](functions/0x4215ae44.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `04e9e57f714a87ae` 和地址查找待复核项。
