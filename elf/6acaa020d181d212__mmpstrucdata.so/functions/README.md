<!-- index_readmes.py -->

# mmpstrucdata.so · AArch64 · 6acaa020d181 函数索引

[上级组件](../README.md)

正文 20 · 未确认 35 · 截断正文 23 · 无正文 1 · 外部符号 44 · 控制流预警 36

地址分段：[0x100b48–0x1130b8](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x100b48](0x100b48.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x100b60](0x100b60.c) | \`FUN\_00100b60\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x100b80](0x100b80.c) | \`&lt;EXTERNAL&gt;::OMSRsetEntry\` | 将调用转发给外部函数 OMSRsetEntry。 | 外部符号 | — |
| [0x100b90](0x100b90.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_string\` | 将调用转发给外部函数 fjson\_object\_new\_string。 | 外部符号 | — |
| [0x100ba0](0x100ba0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x100bb0](0x100bb0.c) | \`&lt;EXTERNAL&gt;::OMSRdestruct\` | 将调用转发给外部函数 OMSRdestruct。 | 外部符号 | — |
| [0x100bc0](0x100bc0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_object\_add\` | 将调用转发给外部函数 fjson\_object\_object\_add。 | 外部符号 | — |
| [0x100bd0](0x100bd0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_tolower\_loc\` | 将调用转发给外部函数 \_\_ctype\_tolower\_loc。 | 外部符号 | 调用约定未知 |
| [0x100be0](0x100be0.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x100bf0](0x100bf0.c) | \`&lt;EXTERNAL&gt;::es\_str2cstr\` | 将调用转发给外部函数 es\_str2cstr。 | 外部符号 | — |
| [0x100c00](0x100c00.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_put\` | 将调用转发给外部函数 fjson\_object\_put。 | 外部符号 | — |
| [0x100c10](0x100c10.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x100c20](0x100c20.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x100c30](0x100c30.c) | \`&lt;EXTERNAL&gt;::OMSRconstruct\` | 将调用转发给外部函数 OMSRconstruct。 | 外部符号 | — |
| [0x100c40](0x100c40.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x100c50](0x100c50.c) | \`&lt;EXTERNAL&gt;::nvlstGetParams\` | 将调用转发给外部函数 nvlstGetParams。 | 外部符号 | — |
| [0x100c60](0x100c60.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x100c70](0x100c70.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x100c80](0x100c80.c) | \`&lt;EXTERNAL&gt;::dbgprintf\` | 将调用转发给外部函数 dbgprintf。 | 外部符号 | — |
| [0x100c90](0x100c90.c) | \`&lt;EXTERNAL&gt;::msgAddJSON\` | 将调用转发给外部函数 msgAddJSON。 | 外部符号 | — |
| [0x100ca0](0x100ca0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_object\` | 将调用转发给外部函数 fjson\_object\_new\_object。 | 外部符号 | — |
| [0x100cb0](0x100cb0.c) | \`&lt;EXTERNAL&gt;::cnfparamvalsDestruct\` | 将调用转发给外部函数 cnfparamvalsDestruct。 | 外部符号 | — |
| [0x100cc0](0x100cc0.c) | \`&lt;EXTERNAL&gt;::MsgGetStructuredData\` | 将调用转发给外部函数 MsgGetStructuredData。 | 外部符号 | — |
| [0x100cd0](0x100cd0.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x100ce8](0x100ce8.c) | \`FUN\_00100ce8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100d18](0x100d18.c) | \`FUN\_00100d18\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100d50](0x100d50.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00100ce8。 | 未确认 | — |
| [0x100d98](0x100d98.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1010e4](0x1010e4.c) | \`FUN\_001010e4\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x1010e8](0x1010e8.c) | \`FUN\_001010e8\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x101108](0x101108.c) | \`FUN\_00101108\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x10110c](0x10110c.c) | \`FUN\_0010110c\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x10112c](0x10112c.c) | \`FUN\_0010112c\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x10115c](0x10115c.c) | \`FUN\_0010115c\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x1011a4](0x1011a4.c) | \`FUN\_001011a4\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x1011ec](0x1011ec.c) | \`FUN\_001011ec\` | 功能未能确认；可见对 dbgprintf、nvlstGetParams 的调用。 | 未确认 | 全局起始猜测 |
| [0x1013c4](0x1013c4.c) | \`FUN\_001013c4\` | 功能未能确认；可见对 \_\_ctype\_tolower\_loc 的调用。 | 未确认 | — |
| [0x10146c](0x10146c.c) | \`FUN\_0010146c\` | 功能未能确认；可见对 fjson\_object\_new\_string、fjson\_object\_object\_add 的调用。 | 未确认 | — |
| [0x1015c4](0x1015c4.c) | \`FUN\_001015c4\` | 功能未能确认；可见对 OMSRconstruct、strncmp 的调用。 | 未确认 | — |
| [0x101678](0x101678.c) | \`FUN\_00101678\` | 功能未能确认；可见对 dbgprintf、fjson\_object\_new\_object 的调用。 | 未确认 | 全局起始猜测 |
| [0x1018b0](0x1018b0.c) | \`modInit\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x1019a0](0x1019a0.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x113000](0x113000.c) | \`&lt;EXTERNAL&gt;::OMSRsetEntry\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113008](0x113008.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113010](0x113010.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113018](0x113018.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113020](0x113020.c) | \`&lt;EXTERNAL&gt;::OMSRdestruct\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113028](0x113028.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_object\_add\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113030](0x113030.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_tolower\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x113038](0x113038.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x113040](0x113040.c) | \`&lt;EXTERNAL&gt;::es\_str2cstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113050](0x113050.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_put\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113058](0x113058.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x113060](0x113060.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x113068](0x113068.c) | \`&lt;EXTERNAL&gt;::OMSRconstruct\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113070](0x113070.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113078](0x113078.c) | \`&lt;EXTERNAL&gt;::nvlstGetParams\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113080](0x113080.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x113088](0x113088.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x113090](0x113090.c) | \`&lt;EXTERNAL&gt;::dbgprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113098](0x113098.c) | \`&lt;EXTERNAL&gt;::msgAddJSON\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1130a0](0x1130a0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_object\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1130a8](0x1130a8.c) | \`&lt;EXTERNAL&gt;::cnfparamvalsDestruct\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1130b0](0x1130b0.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1130b8](0x1130b8.c) | \`&lt;EXTERNAL&gt;::MsgGetStructuredData\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
