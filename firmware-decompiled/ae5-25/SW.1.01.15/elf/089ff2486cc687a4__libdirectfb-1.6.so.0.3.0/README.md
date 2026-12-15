<!-- index_readmes.py -->

# libdirectfb-1.6.so.0.3.0 · ARM:LE:32:v8 · 089ff2486cc6

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 2,680 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 113 · 已判定 49 · 待运行验证 64

原件路径 `filesystems/spsdk/lib/libdirectfb-1.6.so.0.3.0`

原件 SHA-256 `089ff2486cc687a469ab318326450f4d8aed821ffc07bcfbcf7bb1eb53909414`

分析输入 SHA-256 `089ff2486cc687a469ab318326450f4d8aed821ffc07bcfbcf7bb1eb53909414`

## 建议阅读顺序

共享库 · containers\_attach\_device、containers\_remove\_input\_eventbuffer、IDirectFB\_Destruct。以下功能依据静态注释推断。

- [0x36190](functions/0x36190.c) 实现 containers\_attach\_device：处理相关业务逻辑；调用 dfb\_input\_device\_caps、pthread\_mutex\_lock、IDirectFBEventBuffer\_AttachInputDevice、pthread\_mutex\_unlock，操作全局量 DAT\_000c0bac、DAT\_000c0bc4，根据条件分支处理，包含循环遍历。
- [0x3620c](functions/0x3620c.c) 实现 containers\_remove\_input\_eventbuffer：清理、释放相关资源或注销对象；调用 pthread\_mutex\_lock、direct\_free、pthread\_mutex\_unlock，操作全局量 DAT\_000c0bac、DAT\_000c0bc4，根据条件分支处理，包含循环遍历。
- [0x36288](functions/0x36288.c) 实现 IDirectFB\_Destruct：处理相关业务逻辑；调用 FUN\_00033d6c、fusion\_ref\_down、dfb\_core\_destroy、direct\_free、direct\_shutdown，根据条件分支处理，包含循环遍历，读写参数对象字段。

## 调用线索

[0x36288](functions/0x36288.c) → [0x33d6c](functions/0x33d6c.c) · [0x2fc90](functions/0x2fc90.c) → [0x33c80](functions/0x33c80.c) · [0x33d04](functions/0x33d04.c) → [0x33ca4](functions/0x33ca4.c) · [0x348ec](functions/0x348ec.c) → [0x33d6c](functions/0x33d6c.c) · [0x34f94](functions/0x34f94.c) → [0x34f58](functions/0x34f58.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `089ff2486cc687a4` 和地址查找待复核项。
