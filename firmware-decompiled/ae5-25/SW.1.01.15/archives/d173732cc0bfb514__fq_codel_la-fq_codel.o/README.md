<!-- index_readmes.py -->

# fq_codel_la-fq_codel.o · ARM:LE:32:v8 · d173732cc0bf

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json) · [归档与链接后插件对照](../libnl-review.md)

正文 3 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 3 · 已判定 2 · 待运行验证 1

原件路径 `filesystems/spsdk/lib/libnl/cli/qdisc/fq_codel.a`

原件 SHA-256 `d173732cc0bfb5149c3a0b8a1020618fe59adc7d518ae3e361d89508ca6940b4`

分析输入 SHA-256 `d173732cc0bfb5149c3a0b8a1020618fe59adc7d518ae3e361d89508ca6940b4`

## 建议阅读顺序

静态库成员。以下功能依据静态注释推断。

- [0x10000](functions/0x10000.c) 按五项字节跳表分派 fq\_codel 的 limit、quantum、flows、interval 和 target，各值先解析为无符号整数。
- [0x10398](functions/0x10398.c) fq\_codel 注册段按 .data+0x70 取队列描述符，推定调用 nl\_cli\_tc\_register。
- [0x103a8](functions/0x103a8.c) fq\_codel 注销段按 .data+0x70 取队列描述符，推定调用 nl\_cli\_tc\_unregister。

## 调用线索

未提取到唯一匹配的本地调用。

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `d173732cc0bfb514` 和地址查找待复核项。

| 误识别地址 | 原名称 | 排除依据 |
| --- | --- | --- |
| 0x1003c | default | 无重定位信息的 ET\_REL 成员中，Thumb BL 指向指令自身，属于上层函数调用点，非独立入口 |
| 0x10064 | FUN\_00010064 | 无重定位信息的 ET\_REL 成员中，Thumb BL 指向指令自身，属于上层函数调用点，非独立入口 |
| 0x1006c | FUN\_0001006c | 无重定位信息的 ET\_REL 成员中，Thumb BL 指向指令自身，属于上层函数调用点，非独立入口 |
| 0x10076 | FUN\_00010076 | 无重定位信息的 ET\_REL 成员中，Thumb BL 指向指令自身，属于上层函数调用点，非独立入口 |
| 0x1007e | FUN\_0001007e | 无重定位信息的 ET\_REL 成员中，Thumb BL 指向指令自身，属于上层函数调用点，非独立入口 |
| 0x10088 | FUN\_00010088 | 无重定位信息的 ET\_REL 成员中，Thumb BL 指向指令自身，属于上层函数调用点，非独立入口 |
| 0x10090 | FUN\_00010090 | 无重定位信息的 ET\_REL 成员中，Thumb BL 指向指令自身，属于上层函数调用点，非独立入口 |
| 0x1009a | FUN\_0001009a | 无重定位信息的 ET\_REL 成员中，Thumb BL 指向指令自身，属于上层函数调用点，非独立入口 |
| 0x100a2 | FUN\_000100a2 | 无重定位信息的 ET\_REL 成员中，Thumb BL 指向指令自身，属于上层函数调用点，非独立入口 |
| 0x100ac | FUN\_000100ac | 无重定位信息的 ET\_REL 成员中，Thumb BL 指向指令自身，属于上层函数调用点，非独立入口 |
| 0x100b4 | FUN\_000100b4 | 无重定位信息的 ET\_REL 成员中，Thumb BL 指向指令自身，属于上层函数调用点，非独立入口 |
| 0x100c2 | FUN\_000100c2 | 无重定位信息的 ET\_REL 成员中，Thumb BL 指向指令自身，属于上层函数调用点，非独立入口 |
