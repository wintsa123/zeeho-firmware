<!-- index_readmes.py -->

# printenv · AArch64 · 48eaeb40abf6 函数索引

[上级组件](../README.md)

正文 8 · 未确认 16 · 截断正文 13 · 无正文 1 · 外部符号 24 · 控制流预警 20

地址分段：[0x1009a0–0x112070](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1009a0](0x1009a0.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x1009c0](0x1009c0.c) | \`FUN\_001009c0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x1009e0](0x1009e0.c) | \`&lt;EXTERNAL&gt;::find\_variable\` | 将调用转发给外部函数 find\_variable。 | 外部符号 | — |
| [0x1009f0](0x1009f0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x100a00](0x100a00.c) | \`&lt;EXTERNAL&gt;::maybe\_make\_export\_env\` | 将调用转发给外部函数 maybe\_make\_export\_env。 | 外部符号 | — |
| [0x100a10](0x100a10.c) | \`&lt;EXTERNAL&gt;::print\_var\_value\` | 将调用转发给外部函数 print\_var\_value。 | 外部符号 | — |
| [0x100a20](0x100a20.c) | \`&lt;EXTERNAL&gt;::builtin\_usage\` | 将调用转发给外部函数 builtin\_usage。 | 外部符号 | — |
| [0x100a30](0x100a30.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x100a40](0x100a40.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x100a50](0x100a50.c) | \`&lt;EXTERNAL&gt;::internal\_getopt\` | 将调用转发给外部函数 internal\_getopt。 | 外部符号 | — |
| [0x100a60](0x100a60.c) | \`&lt;EXTERNAL&gt;::reset\_internal\_getopt\` | 将调用转发给外部函数 reset\_internal\_getopt。 | 外部符号 | — |
| [0x100a70](0x100a70.c) | \`&lt;EXTERNAL&gt;::print\_var\_function\` | 将调用转发给外部函数 print\_var\_function。 | 外部符号 | — |
| [0x100a80](0x100a80.c) | \`&lt;EXTERNAL&gt;::putchar\` | 将调用转发给外部函数 putchar。 | 外部符号 | 调用约定未知 |
| [0x100a90](0x100a90.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x100aa8](0x100aa8.c) | \`FUN\_00100aa8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100ad8](0x100ad8.c) | \`FUN\_00100ad8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100b10](0x100b10.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00100aa8。 | 未确认 | — |
| [0x100b58](0x100b58.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100b5c](0x100b5c.c) | \`printenv\_builtin\` | 功能未能确认；可见对 reset\_internal\_getopt、internal\_getopt 的调用。 | 未确认 | 全局起始猜测 |
| [0x100c14](0x100c14.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x112000](0x112000.c) | \`&lt;EXTERNAL&gt;::find\_variable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x112008](0x112008.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x112010](0x112010.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x112018](0x112018.c) | \`&lt;EXTERNAL&gt;::maybe\_make\_export\_env\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x112020](0x112020.c) | \`&lt;EXTERNAL&gt;::print\_var\_value\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x112028](0x112028.c) | \`&lt;EXTERNAL&gt;::builtin\_usage\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x112030](0x112030.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x112038](0x112038.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x112040](0x112040.c) | \`&lt;EXTERNAL&gt;::internal\_getopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x112048](0x112048.c) | \`&lt;EXTERNAL&gt;::reset\_internal\_getopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x112060](0x112060.c) | \`&lt;EXTERNAL&gt;::print\_var\_function\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x112068](0x112068.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x112070](0x112070.c) | \`&lt;EXTERNAL&gt;::putchar\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
