<!-- index_readmes.py -->

# libqlinuxfb.so · ARM:LE:32:v8 · 046f2a62b042

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 541 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 4 · 已判定 0 · 待运行验证 4

原件路径 `filesystems/spsdk/qt/plugins/platforms/libqlinuxfb.so`

原件 SHA-256 `046f2a62b042972dd59ae237bdccb365add9342d46c9d7be507994598754b913`

分析输入 SHA-256 `046f2a62b042972dd59ae237bdccb365add9342d46c9d7be507994598754b913`

## 建议阅读顺序

共享库 · qt\_plugin\_instance、emSquareSize、synthesized。以下功能依据静态注释推断。

- [0x19e84](functions/0x19e84.c) 实现 qt\_plugin\_instance：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、\_\_cxa\_guard\_acquire、\_\_cxa\_guard\_release、\_\_aeabi\_atexit、operator\_new，操作全局量 DAT\_0003457c、DAT\_00034580，根据条件分支处理，读写参数对象字段。
- [0x1d382](functions/0x1d382.c) 实现 emSquareSize：检查条件或比较数据并返回判断结果；调用 QFontEngineFT::emSquareSize，根据条件分支处理，返回处理结果。
- [0x1d39a](functions/0x1d39a.c) 实现 synthesized：处理相关业务逻辑；调用 QFontEngineFT::synthesized，根据条件分支处理，返回处理结果。

## 调用线索

[0x19e84](functions/0x19e84.c) → [0x19fbe](functions/0x19fbe.c) · [0x18e28](functions/0x18e28.c) → [0x19d5c](functions/0x19d5c.c) · [0x19de0](functions/0x19de0.c) → [0x19d80](functions/0x19d80.c) · [0x19f6c](functions/0x19f6c.c) → [0x19f54](functions/0x19f54.c) · [0x19f98](functions/0x19f98.c) → [0x19f7e](functions/0x19f7e.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `046f2a62b042972d` 和地址查找待复核项。
