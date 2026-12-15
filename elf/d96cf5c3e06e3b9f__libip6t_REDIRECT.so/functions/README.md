<!-- index_readmes.py -->

# libip6t_REDIRECT.so · AArch64 · d96cf5c3e06e 函数索引

[上级组件](../README.md)

正文 10 · 未确认 16 · 截断正文 12 · 无正文 1 · 外部符号 22 · 控制流预警 19

地址分段：[0x100948–0x113060](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x100948](0x100948.c) | \`\_init\` | 调用 FUN\_00100a2c 并返回其结果。 | 已注释 | — |
| [0x100960](0x100960.c) | \`FUN\_00100960\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x100980](0x100980.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x100990](0x100990.c) | \`&lt;EXTERNAL&gt;::xtables\_option\_parse\` | 将调用转发给外部函数 xtables\_option\_parse。 | 外部符号 | — |
| [0x1009a0](0x1009a0.c) | \`&lt;EXTERNAL&gt;::xtables\_service\_to\_port\` | 将调用转发给外部函数 xtables\_service\_to\_port。 | 外部符号 | — |
| [0x1009b0](0x1009b0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x1009c0](0x1009c0.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x1009d0](0x1009d0.c) | \`&lt;EXTERNAL&gt;::xtables\_strtoui\` | 将调用转发给外部函数 xtables\_strtoui。 | 外部符号 | — |
| [0x1009e0](0x1009e0.c) | \`&lt;EXTERNAL&gt;::xt\_xlate\_add\` | 将调用转发给外部函数 xt\_xlate\_add。 | 外部符号 | — |
| [0x1009f0](0x1009f0.c) | \`&lt;EXTERNAL&gt;::xtables\_register\_target\` | 将调用转发给外部函数 xtables\_register\_target。 | 外部符号 | — |
| [0x100a00](0x100a00.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x100a10](0x100a10.c) | \`&lt;EXTERNAL&gt;::xtables\_param\_act\` | 将调用转发给外部函数 xtables\_param\_act。 | 外部符号 | — |
| [0x100a20](0x100a20.c) | \`libip6t\_REDIRECT\_init\` | 将调用转交给 xtables\_register\_target。 | 已注释 | — |
| [0x100a2c](0x100a2c.c) | \`FUN\_00100a2c\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x100a40](0x100a40.c) | \`FUN\_00100a40\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100a70](0x100a70.c) | \`FUN\_00100a70\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100aa8](0x100aa8.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00100a40。 | 未确认 | — |
| [0x100af0](0x100af0.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100af4](0x100af4.c) | \`FUN\_00100af4\` | 功能未能确认；可见对 xt\_xlate\_add 的调用。 | 未确认 | — |
| [0x100b80](0x100b80.c) | \`FUN\_00100b80\` | 功能未能确认；可见对 xtables\_option\_parse、xtables\_strtoui 的调用。 | 未确认 | 全局起始猜测 |
| [0x100e8c](0x100e8c.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x113008](0x113008.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113010](0x113010.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113018](0x113018.c) | \`&lt;EXTERNAL&gt;::xtables\_option\_parse\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113020](0x113020.c) | \`&lt;EXTERNAL&gt;::xtables\_service\_to\_port\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113028](0x113028.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113030](0x113030.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x113038](0x113038.c) | \`&lt;EXTERNAL&gt;::xtables\_strtoui\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113040](0x113040.c) | \`&lt;EXTERNAL&gt;::xt\_xlate\_add\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113048](0x113048.c) | \`&lt;EXTERNAL&gt;::xtables\_register\_target\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113050](0x113050.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113058](0x113058.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x113060](0x113060.c) | \`&lt;EXTERNAL&gt;::xtables\_param\_act\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
