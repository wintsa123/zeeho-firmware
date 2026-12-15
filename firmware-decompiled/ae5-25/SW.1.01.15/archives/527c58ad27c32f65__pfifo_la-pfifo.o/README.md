<!-- index_readmes.py -->

# pfifo_la-pfifo.o · ARM:LE:32:v8 · 527c58ad27c3

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json) · [归档与链接后插件对照](../libnl-review.md)

正文 3 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 3 · 已判定 0 · 待运行验证 3

原件路径 `filesystems/spsdk/lib/libnl/cli/qdisc/pfifo.a`

原件 SHA-256 `527c58ad27c32f65662a7876b78e67df52dfe7718c67047490c5a850b88c448e`

分析输入 SHA-256 `527c58ad27c32f65662a7876b78e67df52dfe7718c67047490c5a850b88c448e`

## 建议阅读顺序

静态库成员。以下功能依据静态注释推断。

- [0x10000](functions/0x10000.c) 解析 pfifo 队列允许的分组数量，用无符号整数设置上限，帮助路径打印后返回。
- [0x101f8](functions/0x101f8.c) pfifo 注册段按 .data+0x30 取队列描述符，推定调用 nl\_cli\_tc\_register。
- [0x10208](functions/0x10208.c) pfifo 注销段按 .data+0x30 取队列描述符，推定调用 nl\_cli\_tc\_unregister。

## 调用线索

未提取到唯一匹配的本地调用。

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `527c58ad27c32f65` 和地址查找待复核项。

| 误识别地址 | 原名称 | 排除依据 |
| --- | --- | --- |
| 0x10038 | FUN\_00010038 | 无重定位信息的 ET\_REL 成员中，Thumb BL 指向指令自身，属于上层函数调用点，非独立入口 |
| 0x10050 | FUN\_00010050 | 无重定位信息的 ET\_REL 成员中，Thumb BL 指向指令自身，属于上层函数调用点，非独立入口 |
| 0x10058 | FUN\_00010058 | 无重定位信息的 ET\_REL 成员中，Thumb BL 指向指令自身，属于上层函数调用点，非独立入口 |
| 0x10066 | FUN\_00010066 | 无重定位信息的 ET\_REL 成员中，Thumb BL 指向指令自身，属于上层函数调用点，非独立入口 |
