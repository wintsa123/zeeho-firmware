<!-- index_readmes.py -->

# libprotobuf.so.8.0.0 · ARM:LE:32:v8 · 0540a84069ac

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 2,695 · 未确认 1,239 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 50 · 已解释 0 · 剩余疑点 50

原件路径 `filesystems/spsdk/lib/libprotobuf.so.8.0.0`

原件 SHA-256 `0540a84069acf176b2336dd35008517cd7a8de4814bb31b92771801e98bcc360`

分析输入 SHA-256 `0540a84069acf176b2336dd35008517cd7a8de4814bb31b92771801e98bcc360`

## 建议阅读顺序

Protobuf 消息编解码。以下功能依据静态注释推断。

- [0x54c9c](functions/0x54c9c.c) 直接返回，伪代码中未见其他操作。
- [0x54ca0](functions/0x54ca0.c) 读取并返回 this 偏移 0xc 处的字段。
- [0x54ca4](functions/0x54ca4.c) 调用 fprintf 向文件流写入格式化内容；调用 fflush 刷新流缓冲区。

## 调用线索

[0x51374](functions/0x51374.c) → [0x54bd4](functions/0x54bd4.c) · [0x514c8](functions/0x514c8.c) → [0x97d04](functions/0x97d04.c) · [0x51968](functions/0x51968.c) → [0x97cdc](functions/0x97cdc.c) · [0x519f0](functions/0x519f0.c) → [0x7f00c](functions/0x7f00c.c) · [0x51d50](functions/0x51d50.c) → [0x9438c](functions/0x9438c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `0540a84069acf176` 和地址查找待复核项。

| 误识别地址 | 原名称 | 排除依据 |
| --- | --- | --- |
| 0x54774 | FUN\_00054774 | 前条 0x54770 向 r3 写首参数加 0x20，0x5477a 正好比较该指针。七处调用均从 0x54770 进入，0x54774 只是保存寄存器的 PUSH |
