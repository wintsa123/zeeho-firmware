<!-- index_readmes.py -->

# mmaudit.so · AArch64 · f11679628549 函数索引

[上级组件](../README.md)

正文 14 · 未确认 28 · 截断正文 20 · 无正文 1 · 外部符号 38 · 控制流预警 30

地址分段：[0x100a48–0x1130a0](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x100a48](0x100a48.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x100a60](0x100a60.c) | \`FUN\_00100a60\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x100a80](0x100a80.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_string\` | 将调用转发给外部函数 fjson\_object\_new\_string。 | 外部符号 | — |
| [0x100a90](0x100a90.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x100aa0](0x100aa0.c) | \`&lt;EXTERNAL&gt;::OMSRdestruct\` | 将调用转发给外部函数 OMSRdestruct。 | 外部符号 | — |
| [0x100ab0](0x100ab0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_object\_add\` | 将调用转发给外部函数 fjson\_object\_object\_add。 | 外部符号 | — |
| [0x100ac0](0x100ac0.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x100ad0](0x100ad0.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x100ae0](0x100ae0.c) | \`&lt;EXTERNAL&gt;::OMSRconstruct\` | 将调用转发给外部函数 OMSRconstruct。 | 外部符号 | — |
| [0x100af0](0x100af0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x100b00](0x100b00.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x100b10](0x100b10.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x100b20](0x100b20.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x100b30](0x100b30.c) | \`&lt;EXTERNAL&gt;::dbgprintf\` | 将调用转发给外部函数 dbgprintf。 | 外部符号 | — |
| [0x100b40](0x100b40.c) | \`&lt;EXTERNAL&gt;::msgAddJSON\` | 将调用转发给外部函数 msgAddJSON。 | 外部符号 | — |
| [0x100b50](0x100b50.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_object\` | 将调用转发给外部函数 fjson\_object\_new\_object。 | 外部符号 | — |
| [0x100b60](0x100b60.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_int\` | 将调用转发给外部函数 fjson\_object\_new\_int。 | 外部符号 | — |
| [0x100b70](0x100b70.c) | \`&lt;EXTERNAL&gt;::getMSG\` | 将调用转发给外部函数 getMSG。 | 外部符号 | — |
| [0x100b80](0x100b80.c) | \`&lt;EXTERNAL&gt;::cflineParseTemplateName\` | 将调用转发给外部函数 cflineParseTemplateName。 | 外部符号 | — |
| [0x100b90](0x100b90.c) | \`&lt;EXTERNAL&gt;::MsgSetParseSuccess\` | 将调用转发给外部函数 MsgSetParseSuccess。 | 外部符号 | — |
| [0x100ba0](0x100ba0.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x100bb8](0x100bb8.c) | \`FUN\_00100bb8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100be8](0x100be8.c) | \`FUN\_00100be8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100c20](0x100c20.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00100bb8。 | 未确认 | — |
| [0x100c68](0x100c68.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100cec](0x100cec.c) | \`FUN\_00100cec\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x100ee0](0x100ee0.c) | \`FUN\_00100ee0\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x100ee4](0x100ee4.c) | \`FUN\_00100ee4\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x100f04](0x100f04.c) | \`FUN\_00100f04\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x100f28](0x100f28.c) | \`FUN\_00100f28\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x100f70](0x100f70.c) | \`FUN\_00100f70\` | 功能未能确认；可见对 OMSRconstruct、strncmp 的调用。 | 未确认 | — |
| [0x1013e8](0x1013e8.c) | \`modInit\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x101554](0x101554.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x113000](0x113000.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113008](0x113008.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113010](0x113010.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113018](0x113018.c) | \`&lt;EXTERNAL&gt;::OMSRdestruct\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113020](0x113020.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_object\_add\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113028](0x113028.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x113038](0x113038.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x113040](0x113040.c) | \`&lt;EXTERNAL&gt;::OMSRconstruct\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113048](0x113048.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113050](0x113050.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x113058](0x113058.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x113060](0x113060.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x113068](0x113068.c) | \`&lt;EXTERNAL&gt;::dbgprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113070](0x113070.c) | \`&lt;EXTERNAL&gt;::msgAddJSON\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113078](0x113078.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_object\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113080](0x113080.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_int\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113088](0x113088.c) | \`&lt;EXTERNAL&gt;::getMSG\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113090](0x113090.c) | \`&lt;EXTERNAL&gt;::cflineParseTemplateName\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113098](0x113098.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1130a0](0x1130a0.c) | \`&lt;EXTERNAL&gt;::MsgSetParseSuccess\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
