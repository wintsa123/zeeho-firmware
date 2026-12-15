<!-- index_readmes.py -->

# basic_la-basic.o · ARM:LE:32:v8 · 78359a08c921

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json) · [归档与链接后插件对照](../libnl-review.md)

正文 3 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 3 · 已判定 2 · 待运行验证 1

原件路径 `filesystems/spsdk/lib/libnl/cli/cls/basic.a`

原件 SHA-256 `78359a08c9215205e1ba0e0a65b1897400f0822e87fc102155b9bd3413c6cf5f`

分析输入 SHA-256 `78359a08c9215205e1ba0e0a65b1897400f0822e87fc102155b9bd3413c6cf5f`

## 建议阅读顺序

静态库成员。以下功能依据静态注释推断。

- [0x10000](functions/0x10000.c) 解析 basic 分类器的目标句柄及扩展匹配表达式，句柄转换失败时上报参数错误，帮助路径打印一次并退出。
- [0x102f0](functions/0x102f0.c) basic 注册段按 .data+0x40 取分类器描述符，推定调用 nl\_cli\_tc\_register。
- [0x10300](functions/0x10300.c) basic 注销段按 .data+0x40 取分类器描述符，推定调用 nl\_cli\_tc\_unregister。

## 调用线索

未提取到唯一匹配的本地调用。

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `78359a08c9215205` 和地址查找待复核项。

| 误识别地址 | 原名称 | 排除依据 |
| --- | --- | --- |
| 0x10038 | FUN\_00010038 | 无重定位信息的 ET\_REL 成员中，Thumb BL 指向指令自身，属于上层函数调用点，非独立入口 |
| 0x10052 | FUN\_00010052 | 无重定位信息的 ET\_REL 成员中，Thumb BL 指向指令自身，属于上层函数调用点，非独立入口 |
| 0x1005a | FUN\_0001005a | 无重定位信息的 ET\_REL 成员中，Thumb BL 指向指令自身，属于上层函数调用点，非独立入口 |
| 0x10066 | FUN\_00010066 | 无重定位信息的 ET\_REL 成员中，Thumb BL 指向指令自身，属于上层函数调用点，非独立入口 |
| 0x10072 | FUN\_00010072 | 无重定位信息的 ET\_REL 成员中，Thumb BL 指向指令自身，属于上层函数调用点，非独立入口 |
| 0x10080 | FUN\_00010080 | 无重定位信息的 ET\_REL 成员中，Thumb BL 指向指令自身，属于上层函数调用点，非独立入口 |
| 0x10086 | FUN\_00010086 | 无重定位信息的 ET\_REL 成员中，Thumb BL 指向指令自身，属于上层函数调用点，非独立入口 |
| 0x10094 | FUN\_00010094 | 无重定位信息的 ET\_REL 成员中，Thumb BL 指向指令自身，属于上层函数调用点，非独立入口 |
| 0x100a6 | FUN\_000100a6 | 无重定位信息的 ET\_REL 成员中，Thumb BL 指向指令自身，属于上层函数调用点，非独立入口 |
