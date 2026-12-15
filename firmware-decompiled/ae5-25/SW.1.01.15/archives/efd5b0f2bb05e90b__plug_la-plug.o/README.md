<!-- index_readmes.py -->

# plug_la-plug.o · ARM:LE:32:v8 · efd5b0f2bb05

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json) · [归档与链接后插件对照](../libnl-review.md)

正文 3 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 3 · 已判定 2 · 待运行验证 1

原件路径 `filesystems/spsdk/lib/libnl/cli/qdisc/plug.a`

原件 SHA-256 `efd5b0f2bb05e90b8a8010fb09e5b7825510281c7ce8870a2f7f193ab6e42c8b`

分析输入 SHA-256 `efd5b0f2bb05e90b8a8010fb09e5b7825510281c7ce8870a2f7f193ab6e42c8b`

## 建议阅读顺序

静态库成员。以下功能依据静态注释推断。

- [0x10000](functions/0x10000.c) 处理 plug 的字节上限、开始缓冲、释放一批和持续释放，只有 limit 从 optarg 读取参数。
- [0x10718](functions/0x10718.c) plug 注册段按 .data+0x60 取队列描述符，推定调用 nl\_cli\_tc\_register。
- [0x10728](functions/0x10728.c) plug 注销段按 .data+0x60 取队列描述符，推定调用 nl\_cli\_tc\_unregister。

## 调用线索

未提取到唯一匹配的本地调用。

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `efd5b0f2bb05e90b` 和地址查找待复核项。

| 误识别地址 | 原名称 | 排除依据 |
| --- | --- | --- |
| 0x1003c | default | 无重定位信息的 ET\_REL 成员中，Thumb BL 指向指令自身，属于上层函数调用点，非独立入口 |
| 0x10060 | FUN\_00010060 | 无重定位信息的 ET\_REL 成员中，Thumb BL 指向指令自身，属于上层函数调用点，非独立入口 |
| 0x10068 | FUN\_00010068 | 无重定位信息的 ET\_REL 成员中，Thumb BL 指向指令自身，属于上层函数调用点，非独立入口 |
| 0x10070 | FUN\_00010070 | 无重定位信息的 ET\_REL 成员中，Thumb BL 指向指令自身，属于上层函数调用点，非独立入口 |
| 0x1007a | FUN\_0001007a | 无重定位信息的 ET\_REL 成员中，Thumb BL 指向指令自身，属于上层函数调用点，非独立入口 |
| 0x10082 | FUN\_00010082 | 无重定位信息的 ET\_REL 成员中，Thumb BL 指向指令自身，属于上层函数调用点，非独立入口 |
| 0x10090 | FUN\_00010090 | 无重定位信息的 ET\_REL 成员中，Thumb BL 指向指令自身，属于上层函数调用点，非独立入口 |
