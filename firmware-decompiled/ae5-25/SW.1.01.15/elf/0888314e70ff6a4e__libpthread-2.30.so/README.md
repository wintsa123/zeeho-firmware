<!-- index_readmes.py -->

# libpthread-2.30.so · ARM:LE:32:v8 · 0888314e70ff

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 367 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 7 · 已判定 2 · 待运行验证 5

原件路径 `filesystems/rootfs/lib/libpthread-2.30.so`

原件 SHA-256 `0888314e70ff6a4e34b473e4e96fb702b5662df1d7be96e4009c8c9ce6ff6be3`

分析输入 SHA-256 `0888314e70ff6a4e34b473e4e96fb702b5662df1d7be96e4009c8c9ce6ff6be3`

## 建议阅读顺序

共享库 · entry、pthread\_exit、pthread\_detach。以下功能依据静态注释推断。

- [0x420f4ed4](functions/0x420f4ed4.c) 实现 entry：处理相关业务逻辑；调用 write、nCopyright、\_exit，使用字符串 "Native POSIX Threads Library Copyright (C) 20…"。
- [0x420f6b44](functions/0x420f6b44.c) 实现 pthread\_exit：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、\_\_pthread\_unwind，操作全局量 LAB\_420f6b72，根据条件分支处理，包含循环遍历。
- [0x420f6b7c](functions/0x420f6b7c.c) 实现 pthread\_detach：清理、释放相关资源或注销对象；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420f5c0c，操作全局量 LAB\_420f6ba0，根据条件分支处理，包含循环遍历。

## 调用线索

[0x420f4ed4](functions/0x420f4ed4.c) → [0x420fdbe4](functions/0x420fdbe4.c) · [0x420f6b44](functions/0x420f6b44.c) → [0x420fd92c](functions/0x420fd92c.c) · [0x420f6b7c](functions/0x420f6b7c.c) → [0x420f5c0c](functions/0x420f5c0c.c) · [0x420f4540](functions/0x420f4540.c) → [0x420f4c10](functions/0x420f4c10.c) · [0x420f4a14](functions/0x420f4a14.c) → [0x420f49b4](functions/0x420f49b4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `0888314e70ff6a4e` 和地址查找待复核项。
