<!-- index_readmes.py -->

# libimobiledevice-1.0.so.6.0.1 · ARM:LE:32:v8 · 076c621c349f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 643 · 未确认 346 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libimobiledevice-1.0.so.6.0.1`

原件 SHA-256 `076c621c349f302607ebb1af343141d98590974153d6ce39cba69ab85141b205`

分析输入 SHA-256 `076c621c349f302607ebb1af343141d98590974153d6ce39cba69ab85141b205`

## 建议阅读顺序

共享库 · idevice\_set\_debug\_level、idevice\_connection\_disable\_ssl、service\_receive。以下功能依据静态注释推断。

- [0x17d68](functions/0x17d68.c) 直接返回，伪代码中未见其他操作。
- [0x18414](functions/0x18414.c) 将调用转交给 idevice\_connection\_disable\_bypass\_ssl。
- [0x18534](functions/0x18534.c) 将调用转交给 service\_receive\_with\_timeout，不传入参数。

## 调用线索

[0x16cc4](functions/0x16cc4.c) → [0x17a10](functions/0x17a10.c) · [0x17a94](functions/0x17a94.c) → [0x17a34](functions/0x17a34.c) · [0x17e20](functions/0x17e20.c) → [0x220d0](functions/0x220d0.c) · [0x17e20](functions/0x17e20.c) → [0x22490](functions/0x22490.c) · [0x17f18](functions/0x17f18.c) → [0x22ce8](functions/0x22ce8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `076c621c349f3026` 和地址查找待复核项。
