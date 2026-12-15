<!-- index_readmes.py -->

# libimobiledevice-1.0.so.6.0.1 · ARM:LE:32:v8 · 076c621c349f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 643 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libimobiledevice-1.0.so.6.0.1`

原件 SHA-256 `076c621c349f302607ebb1af343141d98590974153d6ce39cba69ab85141b205`

分析输入 SHA-256 `076c621c349f302607ebb1af343141d98590974153d6ce39cba69ab85141b205`

## 建议阅读顺序

共享库 · idevice\_event\_subscribe、idevice\_event\_unsubscribe、idevice\_get\_device\_list\_extended。以下功能依据静态注释推断。

- [0x17b18](functions/0x17b18.c) 实现 idevice\_event\_subscribe：处理相关业务逻辑；调用 usbmuxd\_subscribe，操作全局量 DAT\_000394b0、LAB\_00017adc\_1，根据条件分支处理，返回处理结果。
- [0x17b40](functions/0x17b40.c) 实现 idevice\_event\_unsubscribe：处理相关业务逻辑；调用 usbmuxd\_unsubscribe，操作全局量 DAT\_000394b0，根据条件分支处理，返回处理结果。
- [0x17b5c](functions/0x17b5c.c) 实现 idevice\_get\_device\_list\_extended：查询、读取或获取所需数据；调用 usbmuxd\_get\_device\_list、realloc、malloc、strdup、memcpy，操作全局量 LAB\_00017b9a，根据条件分支处理，包含循环遍历。

## 调用线索

[0x16cc4](functions/0x16cc4.c) → [0x17a10](functions/0x17a10.c) · [0x17a94](functions/0x17a94.c) → [0x17a34](functions/0x17a34.c) · [0x17e20](functions/0x17e20.c) → [0x220d0](functions/0x220d0.c) · [0x17e20](functions/0x17e20.c) → [0x22490](functions/0x22490.c) · [0x17f18](functions/0x17f18.c) → [0x22ce8](functions/0x22ce8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `076c621c349f3026` 和地址查找待复核项。
