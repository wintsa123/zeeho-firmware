<!-- index_readmes.py -->

# libxt_TEE.so · AArch64 · 500e267ee978 函数索引

[上级组件](../README.md)

正文 14 · 未确认 21 · 截断正文 13 · 无正文 1 · 外部符号 24 · 控制流预警 19

地址分段：[0x100a28–0x113060](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x100a28](0x100a28.c) | \`\_init\` | 调用 FUN\_00100b20 并返回其结果。 | 已注释 | — |
| [0x100a40](0x100a40.c) | \`FUN\_00100a40\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x100a60](0x100a60.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x100a70](0x100a70.c) | \`&lt;EXTERNAL&gt;::xtables\_option\_parse\` | 将调用转发给外部函数 xtables\_option\_parse。 | 外部符号 | — |
| [0x100a80](0x100a80.c) | \`&lt;EXTERNAL&gt;::xtables\_ipaddr\_to\_numeric\` | 将调用转发给外部函数 xtables\_ipaddr\_to\_numeric。 | 外部符号 | — |
| [0x100a90](0x100a90.c) | \`&lt;EXTERNAL&gt;::xtables\_ip6addr\_to\_numeric\` | 将调用转发给外部函数 xtables\_ip6addr\_to\_numeric。 | 外部符号 | — |
| [0x100aa0](0x100aa0.c) | \`&lt;EXTERNAL&gt;::xtables\_ip6addr\_to\_anyname\` | 将调用转发给外部函数 xtables\_ip6addr\_to\_anyname。 | 外部符号 | — |
| [0x100ab0](0x100ab0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x100ac0](0x100ac0.c) | \`&lt;EXTERNAL&gt;::xtables\_ipaddr\_to\_anyname\` | 将调用转发给外部函数 xtables\_ipaddr\_to\_anyname。 | 外部符号 | — |
| [0x100ad0](0x100ad0.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x100ae0](0x100ae0.c) | \`&lt;EXTERNAL&gt;::xtables\_register\_targets\` | 将调用转发给外部函数 xtables\_register\_targets。 | 外部符号 | — |
| [0x100af0](0x100af0.c) | \`&lt;EXTERNAL&gt;::xt\_xlate\_add\` | 将调用转发给外部函数 xt\_xlate\_add。 | 外部符号 | — |
| [0x100b00](0x100b00.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x100b10](0x100b10.c) | \`libxt\_TEE\_init\` | 将调用转交给 xtables\_register\_targets。 | 已注释 | — |
| [0x100b20](0x100b20.c) | \`FUN\_00100b20\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x100b38](0x100b38.c) | \`FUN\_00100b38\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100b68](0x100b68.c) | \`FUN\_00100b68\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100ba0](0x100ba0.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00100b38。 | 未确认 | — |
| [0x100be8](0x100be8.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100bec](0x100bec.c) | \`FUN\_00100bec\` | 功能未能确认；可见对 xtables\_ip6addr\_to\_anyname、xtables\_ip6addr\_to\_numeric 的调用。 | 未确认 | — |
| [0x100c68](0x100c68.c) | \`FUN\_00100c68\` | 功能未能确认；可见对 xtables\_ip6addr\_to\_numeric 的调用。 | 未确认 | — |
| [0x100cc0](0x100cc0.c) | \`FUN\_00100cc0\` | 功能未能确认；可见对 xtables\_ip6addr\_to\_anyname、xtables\_ip6addr\_to\_numeric 的调用。 | 未确认 | — |
| [0x100d30](0x100d30.c) | \`FUN\_00100d30\` | 功能未能确认；可见对 xtables\_ipaddr\_to\_numeric 的调用。 | 未确认 | — |
| [0x100d88](0x100d88.c) | \`FUN\_00100d88\` | 功能未能确认；可见对 xtables\_ipaddr\_to\_anyname、xtables\_ipaddr\_to\_numeric 的调用。 | 未确认 | — |
| [0x100e04](0x100e04.c) | \`FUN\_00100e04\` | 功能未能确认；可见对 xtables\_ipaddr\_to\_anyname、xtables\_ipaddr\_to\_numeric 的调用。 | 未确认 | — |
| [0x100e80](0x100e80.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x113000](0x113000.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113008](0x113008.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113010](0x113010.c) | \`&lt;EXTERNAL&gt;::xtables\_option\_parse\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113018](0x113018.c) | \`&lt;EXTERNAL&gt;::xtables\_ipaddr\_to\_numeric\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113020](0x113020.c) | \`&lt;EXTERNAL&gt;::xtables\_ip6addr\_to\_numeric\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113028](0x113028.c) | \`&lt;EXTERNAL&gt;::xtables\_ip6addr\_to\_anyname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113030](0x113030.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113038](0x113038.c) | \`&lt;EXTERNAL&gt;::xtables\_ipaddr\_to\_anyname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113040](0x113040.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x113048](0x113048.c) | \`&lt;EXTERNAL&gt;::xtables\_register\_targets\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113050](0x113050.c) | \`&lt;EXTERNAL&gt;::xt\_xlate\_add\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113058](0x113058.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113060](0x113060.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
