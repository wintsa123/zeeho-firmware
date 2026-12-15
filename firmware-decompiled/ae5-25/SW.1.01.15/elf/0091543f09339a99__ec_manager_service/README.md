<!-- index_readmes.py -->

# ec_manager_service · ARM:LE:32:v8 · 0091543f0933

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 327 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 2 · 已判定 1 · 待运行验证 1

原件路径 `filesystems/spsdk/bin/ec_manager_service`

原件 SHA-256 `0091543f09339a99ad44f7a95befdd8a09ddc4b5d861411cfd0271963a469af4`

分析输入 SHA-256 `0091543f09339a99ad44f7a95befdd8a09ddc4b5d861411cfd0271963a469af4`

## 建议阅读顺序

投屏服务的记录复制与回调。以下功能依据静态注释推断。

- [0x12eca](functions/0x12eca.c) 把上下文 +0x14 指向的记录复制到栈上，调用 +0x184 所指对象的虚表 +8，释放副本后返回 1。具体接收类待核。
- [0x12d00](functions/0x12d00.c) 复制 0x180 字节的复合记录，r0 是目的地址，r1 是源地址，返回目的地址。0x12eca 用栈上副本调用虚方法后经 0x12e4c 清理。
- [0x12e4c](functions/0x12e4c.c) 释放 0x12d00 复制的记录，先析构后八个字符串，释放 +0x94 的动态存储，再析构前五个字符串。

## 调用线索

[0x12eca](functions/0x12eca.c) → [0x12d00](functions/0x12d00.c) · [0x12eca](functions/0x12eca.c) → [0x12e4c](functions/0x12e4c.c) · [0x120dc](functions/0x120dc.c) → [0x12878](functions/0x12878.c) · [0x124e0](functions/0x124e0.c) → [0x13a38](functions/0x13a38.c) · [0x124e0](functions/0x124e0.c) → [0x173e4](functions/0x173e4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `0091543f09339a99` 和地址查找待复核项。
