<!-- index_readmes.py -->

# bfifo_la-bfifo.o · ARM:LE:32:v8 · a331d7f8aabe

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 3 · 未确认 3 · 截断正文 1 · 无正文 0 · 候选 0 · 原始警告 3 · 已解释 0 · 剩余疑点 3

原件路径 `filesystems/spsdk/lib/libnl/cli/qdisc/bfifo.a`

原件 SHA-256 `a331d7f8aabe2a6f5d8f2d3ac31572d4e701ab3615c7566bf65ffcecad84d7b8`

分析输入 SHA-256 `a331d7f8aabe2a6f5d8f2d3ac31572d4e701ab3615c7566bf65ffcecad84d7b8`

## 建议阅读顺序

静态库成员。以下功能依据静态注释推断。

- [0x10000](functions/0x10000.c) 功能未能确认；静态库成员缺少重定位，现有 Thumb 节入口仍截断，正文不完整。
- [0x10240](functions/0x10240.c) 功能未能确认；初始化段的 Thumb 入口，缺少重定位信息，自指分支不能证明递归或死循环。
- [0x10250](functions/0x10250.c) 功能未能确认；清理段的 Thumb 入口，缺少重定位信息，自指分支不能证明递归或死循环。

## 调用线索

未提取到唯一匹配的本地调用。

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `a331d7f8aabe2a6f` 和地址查找待复核项。

| 误识别地址 | 原名称 | 排除依据 |
| --- | --- | --- |
| 0x10038 | FUN\_00010038 | 无重定位信息的 ET\_REL 成员中，Thumb BL 指向指令自身，属于上层函数调用点，非独立入口 |
| 0x10050 | FUN\_00010050 | 无重定位信息的 ET\_REL 成员中，Thumb BL 指向指令自身，属于上层函数调用点，非独立入口 |
| 0x1005a | FUN\_0001005a | 无重定位信息的 ET\_REL 成员中，Thumb BL 指向指令自身，属于上层函数调用点，非独立入口 |
| 0x10068 | FUN\_00010068 | 无重定位信息的 ET\_REL 成员中，Thumb BL 指向指令自身，属于上层函数调用点，非独立入口 |
| 0x1007e | FUN\_0001007e | 无重定位信息的 ET\_REL 成员中，Thumb BL 指向指令自身，属于上层函数调用点，非独立入口 |
