<!-- index_readmes.py -->

# libxt_iprange.so · AArch64 · 8b02f9b71ec5 函数索引

[上级组件](../README.md)

正文 23 · 未确认 34 · 截断正文 19 · 无正文 1 · 外部符号 36 · 控制流预警 31

地址分段：[0x100d28–0x1130a0](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x100d28](0x100d28.c) | \`\_init\` | 调用 FUN\_00100e80 并返回其结果。 | 已注释 | — |
| [0x100d40](0x100d40.c) | \`FUN\_00100d40\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x100d60](0x100d60.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x100d70](0x100d70.c) | \`&lt;EXTERNAL&gt;::xtables\_option\_parse\` | 将调用转发给外部函数 xtables\_option\_parse。 | 外部符号 | — |
| [0x100d80](0x100d80.c) | \`&lt;EXTERNAL&gt;::xtables\_ipaddr\_to\_numeric\` | 将调用转发给外部函数 xtables\_ipaddr\_to\_numeric。 | 外部符号 | — |
| [0x100d90](0x100d90.c) | \`&lt;EXTERNAL&gt;::xtables\_numeric\_to\_ipaddr\` | 将调用转发给外部函数 xtables\_numeric\_to\_ipaddr。 | 外部符号 | — |
| [0x100da0](0x100da0.c) | \`&lt;EXTERNAL&gt;::xtables\_register\_matches\` | 将调用转发给外部函数 xtables\_register\_matches。 | 外部符号 | — |
| [0x100db0](0x100db0.c) | \`&lt;EXTERNAL&gt;::xtables\_ip6addr\_to\_numeric\` | 将调用转发给外部函数 xtables\_ip6addr\_to\_numeric。 | 外部符号 | — |
| [0x100dc0](0x100dc0.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x100dd0](0x100dd0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x100de0](0x100de0.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x100df0](0x100df0.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x100e00](0x100e00.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x100e10](0x100e10.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x100e20](0x100e20.c) | \`&lt;EXTERNAL&gt;::xtables\_numeric\_to\_ip6addr\` | 将调用转发给外部函数 xtables\_numeric\_to\_ip6addr。 | 外部符号 | — |
| [0x100e30](0x100e30.c) | \`&lt;EXTERNAL&gt;::xt\_xlate\_add\` | 将调用转发给外部函数 xt\_xlate\_add。 | 外部符号 | — |
| [0x100e40](0x100e40.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x100e50](0x100e50.c) | \`&lt;EXTERNAL&gt;::xtables\_param\_act\` | 将调用转发给外部函数 xtables\_param\_act。 | 外部符号 | — |
| [0x100e60](0x100e60.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x100e70](0x100e70.c) | \`libxt\_iprange\_init\` | 将调用转交给 xtables\_register\_matches。 | 已注释 | — |
| [0x100e80](0x100e80.c) | \`FUN\_00100e80\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x100e98](0x100e98.c) | \`FUN\_00100e98\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100ec8](0x100ec8.c) | \`FUN\_00100ec8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100f00](0x100f00.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00100e98。 | 未确认 | — |
| [0x100f48](0x100f48.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100f4c](0x100f4c.c) | \`FUN\_00100f4c\` | 功能未能确认；可见对 xtables\_ip6addr\_to\_numeric、xt\_xlate\_add 的调用。 | 未确认 | — |
| [0x101054](0x101054.c) | \`FUN\_00101054\` | 将调用转交给 xt\_xlate\_add。 | 已注释 | — |
| [0x1010a8](0x1010a8.c) | \`FUN\_001010a8\` | 功能未能确认；可见对 xt\_xlate\_add 的调用。 | 未确认 | — |
| [0x101160](0x101160.c) | \`FUN\_00101160\` | 功能未能确认；可见对 xtables\_numeric\_to\_ip6addr、xtables\_param\_act 的调用。 | 未确认 | — |
| [0x101268](0x101268.c) | \`FUN\_00101268\` | 功能未能确认；可见复制字符串并分配存储空间、查找字符串中的字符的操作。 | 未确认 | 全局起始猜测 |
| [0x10134c](0x10134c.c) | \`FUN\_0010134c\` | 功能未能确认；可见对 xtables\_option\_parse 的调用。 | 未确认 | — |
| [0x101410](0x101410.c) | \`FUN\_00101410\` | 功能未能确认；可见对 xtables\_option\_parse 的调用。 | 未确认 | — |
| [0x1014e0](0x1014e0.c) | \`FUN\_001014e0\` | 向标准输出写入格式化内容 并返回调用结果。 | 已注释 | — |
| [0x101528](0x101528.c) | \`FUN\_00101528\` | 功能未能确认；可见对 xtables\_ipaddr\_to\_numeric、xt\_xlate\_add 的调用。 | 未确认 | — |
| [0x101670](0x101670.c) | \`FUN\_00101670\` | 功能未能确认；可见对 xtables\_ip6addr\_to\_numeric 的调用。 | 未确认 | — |
| [0x101728](0x101728.c) | \`FUN\_00101728\` | 功能未能确认；可见对 xtables\_ip6addr\_to\_numeric 的调用。 | 未确认 | — |
| [0x101800](0x101800.c) | \`FUN\_00101800\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | — |
| [0x101880](0x101880.c) | \`FUN\_00101880\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | — |
| [0x101908](0x101908.c) | \`FUN\_00101908\` | 功能未能确认；可见对 xtables\_ipaddr\_to\_numeric 的调用。 | 未确认 | — |
| [0x1019c0](0x1019c0.c) | \`FUN\_001019c0\` | 功能未能确认；可见对 xtables\_ipaddr\_to\_numeric 的调用。 | 未确认 | — |
| [0x101a98](0x101a98.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x113008](0x113008.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113010](0x113010.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113018](0x113018.c) | \`&lt;EXTERNAL&gt;::xtables\_option\_parse\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113020](0x113020.c) | \`&lt;EXTERNAL&gt;::xtables\_ipaddr\_to\_numeric\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113030](0x113030.c) | \`&lt;EXTERNAL&gt;::xtables\_numeric\_to\_ipaddr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113038](0x113038.c) | \`&lt;EXTERNAL&gt;::xtables\_register\_matches\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113040](0x113040.c) | \`&lt;EXTERNAL&gt;::xtables\_ip6addr\_to\_numeric\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113048](0x113048.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x113050](0x113050.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113058](0x113058.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x113060](0x113060.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x113068](0x113068.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x113070](0x113070.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x113078](0x113078.c) | \`&lt;EXTERNAL&gt;::xtables\_numeric\_to\_ip6addr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113080](0x113080.c) | \`&lt;EXTERNAL&gt;::xt\_xlate\_add\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113088](0x113088.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113090](0x113090.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x113098](0x113098.c) | \`&lt;EXTERNAL&gt;::xtables\_param\_act\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1130a0](0x1130a0.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
