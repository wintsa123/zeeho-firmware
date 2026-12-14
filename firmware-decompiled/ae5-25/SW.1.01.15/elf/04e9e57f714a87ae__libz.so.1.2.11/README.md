<!-- index_readmes.py -->

# libz.so.1.2.11 · ARM:LE:32:v8 · 04e9e57f714a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 168 · 未确认 102 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/lib/libz.so.1.2.11`

原件 SHA-256 `04e9e57f714a87aedfa4b6f99e3d1d2d44dfb2bf503caeb134fe5c113dbf65ed`

分析输入 SHA-256 `04e9e57f714a87aedfa4b6f99e3d1d2d44dfb2bf503caeb134fe5c113dbf65ed`

## 建议阅读顺序

应用、系统库和驱动 · entry、\_FINI\_0、adler32。以下功能依据静态注释推断。

- [0x42151cb8](functions/0x42151cb8.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x42151d3c](functions/0x42151d3c.c) ELF 退出清理，0x421720dc 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x42151a98 调用 \_\_cxa\_finalize，再调用 0x42151cdc 并将该字节置 1。
- [0x421520f4](functions/0x421520f4.c) 将调用转交给 adler32\_z，不传入参数。

## 调用线索

[0x42151d3c](functions/0x42151d3c.c) → [0x42151cdc](functions/0x42151cdc.c) · [0x42151a44](functions/0x42151a44.c) → [0x42151cb8](functions/0x42151cb8.c) · [0x421520f8](functions/0x421520f8.c) → [0x4215d828](functions/0x4215d828.c) · [0x42152180](functions/0x42152180.c) → [0x4215d828](functions/0x4215d828.c) · [0x42152c50](functions/0x42152c50.c) → [0x4215ae44](functions/0x4215ae44.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
