<!-- index_readmes.py -->

# libqlinuxfb.so · ARM:LE:32:v8 · 046f2a62b042

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 541 · 未确认 196 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 4 · 已解释 0 · 剩余疑点 4

原件路径 `filesystems/spsdk/qt/plugins/platforms/libqlinuxfb.so`

原件 SHA-256 `046f2a62b042972dd59ae237bdccb365add9342d46c9d7be507994598754b913`

分析输入 SHA-256 `046f2a62b042972dd59ae237bdccb365add9342d46c9d7be507994598754b913`

## 建议阅读顺序

共享库 · qt\_plugin\_query\_metadata、setDefaultHintStyle、ascent。以下功能依据静态注释推断。

- [0x19e78](functions/0x19e78.c) 返回表达式 &amp;DAT\_00023530 的值。
- [0x1d37c](functions/0x1d37c.c) QFontEngineFT：设置 DefaultHintStyle。
- [0x1d3f2](functions/0x1d3f2.c) 读取并返回 this 偏移 0x514 处的字段。

## 调用线索

[0x18e28](functions/0x18e28.c) → [0x19d5c](functions/0x19d5c.c) · [0x19de0](functions/0x19de0.c) → [0x19d80](functions/0x19d80.c) · [0x19e84](functions/0x19e84.c) → [0x19fbe](functions/0x19fbe.c) · [0x19f6c](functions/0x19f6c.c) → [0x19f54](functions/0x19f54.c) · [0x19f98](functions/0x19f98.c) → [0x19f7e](functions/0x19f7e.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `046f2a62b042972d` 和地址查找待复核项。
