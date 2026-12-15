<!-- index_readmes.py -->

# mmjsonparse.so · AArch64 · d99a4c18c207 函数索引

[上级组件](../README.md)

正文 18 · 未确认 44 · 截断正文 33 · 无正文 1 · 外部符号 64 · 控制流预警 47

地址分段：[0x100e80–0x114108](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x100e80](0x100e80.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x100ea0](0x100ea0.c) | \`FUN\_00100ea0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x100ec0](0x100ec0.c) | \`&lt;EXTERNAL&gt;::OMSRsetEntry\` | 将调用转发给外部函数 OMSRsetEntry。 | 外部符号 | — |
| [0x100ed0](0x100ed0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x100ee0](0x100ee0.c) | \`&lt;EXTERNAL&gt;::fjson\_tokener\_new\` | 将调用转发给外部函数 fjson\_tokener\_new。 | 外部符号 | — |
| [0x100ef0](0x100ef0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_string\` | 将调用转发给外部函数 fjson\_object\_new\_string。 | 外部符号 | — |
| [0x100f00](0x100f00.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x100f10](0x100f10.c) | \`&lt;EXTERNAL&gt;::OMSRdestruct\` | 将调用转发给外部函数 OMSRdestruct。 | 外部符号 | — |
| [0x100f20](0x100f20.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_object\_add\` | 将调用转发给外部函数 fjson\_object\_object\_add。 | 外部符号 | — |
| [0x100f30](0x100f30.c) | \`&lt;EXTERNAL&gt;::getRawMsg\` | 将调用转发给外部函数 getRawMsg。 | 外部符号 | — |
| [0x100f40](0x100f40.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x100f50](0x100f50.c) | \`&lt;EXTERNAL&gt;::es\_str2cstr\` | 将调用转发给外部函数 es\_str2cstr。 | 外部符号 | — |
| [0x100f60](0x100f60.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_put\` | 将调用转发给外部函数 fjson\_object\_put。 | 外部符号 | — |
| [0x100f70](0x100f70.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x100f80](0x100f80.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x100f90](0x100f90.c) | \`&lt;EXTERNAL&gt;::OMSRconstruct\` | 将调用转发给外部函数 OMSRconstruct。 | 外部符号 | — |
| [0x100fa0](0x100fa0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x100fb0](0x100fb0.c) | \`&lt;EXTERNAL&gt;::nvlstGetParams\` | 将调用转发给外部函数 nvlstGetParams。 | 外部符号 | — |
| [0x100fc0](0x100fc0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x100fd0](0x100fd0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x100fe0](0x100fe0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_is\_type\` | 将调用转发给外部函数 fjson\_object\_is\_type。 | 外部符号 | — |
| [0x100ff0](0x100ff0.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x101000](0x101000.c) | \`&lt;EXTERNAL&gt;::dbgprintf\` | 将调用转发给外部函数 dbgprintf。 | 外部符号 | — |
| [0x101010](0x101010.c) | \`&lt;EXTERNAL&gt;::msgAddJSON\` | 将调用转发给外部函数 msgAddJSON。 | 外部符号 | — |
| [0x101020](0x101020.c) | \`&lt;EXTERNAL&gt;::fjson\_tokener\_parse\_ex\` | 将调用转发给外部函数 fjson\_tokener\_parse\_ex。 | 外部符号 | — |
| [0x101030](0x101030.c) | \`&lt;EXTERNAL&gt;::fjson\_tokener\_error\_desc\` | 将调用转发给外部函数 fjson\_tokener\_error\_desc。 | 外部符号 | — |
| [0x101040](0x101040.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_object\` | 将调用转发给外部函数 fjson\_object\_new\_object。 | 外部符号 | — |
| [0x101050](0x101050.c) | \`&lt;EXTERNAL&gt;::fjson\_tokener\_free\` | 将调用转发给外部函数 fjson\_tokener\_free。 | 外部符号 | — |
| [0x101060](0x101060.c) | \`&lt;EXTERNAL&gt;::getMSG\` | 将调用转发给外部函数 getMSG。 | 外部符号 | — |
| [0x101070](0x101070.c) | \`&lt;EXTERNAL&gt;::cnfparamvalsDestruct\` | 将调用转发给外部函数 cnfparamvalsDestruct。 | 外部符号 | — |
| [0x101080](0x101080.c) | \`&lt;EXTERNAL&gt;::cflineParseTemplateName\` | 将调用转发给外部函数 cflineParseTemplateName。 | 外部符号 | — |
| [0x101090](0x101090.c) | \`&lt;EXTERNAL&gt;::fjson\_tokener\_reset\` | 将调用转发给外部函数 fjson\_tokener\_reset。 | 外部符号 | — |
| [0x1010a0](0x1010a0.c) | \`&lt;EXTERNAL&gt;::MsgSetParseSuccess\` | 将调用转发给外部函数 MsgSetParseSuccess。 | 外部符号 | — |
| [0x1010b0](0x1010b0.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x1010c8](0x1010c8.c) | \`FUN\_001010c8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1010f8](0x1010f8.c) | \`FUN\_001010f8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101130](0x101130.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_001010c8。 | 未确认 | — |
| [0x101178](0x101178.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101504](0x101504.c) | \`FUN\_00101504\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x101508](0x101508.c) | \`FUN\_00101508\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x101528](0x101528.c) | \`FUN\_00101528\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x101560](0x101560.c) | \`FUN\_00101560\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x1015a8](0x1015a8.c) | \`FUN\_001015a8\` | 功能未能确认；可见分配清零的内存、复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x101624](0x101624.c) | \`FUN\_00101624\` | 功能未能确认；可见对 dbgprintf、nvlstGetParams 的调用。 | 未确认 | 全局起始猜测 |
| [0x101864](0x101864.c) | \`FUN\_00101864\` | 功能未能确认；可见对 fjson\_tokener\_free 的调用。 | 未确认 | — |
| [0x101898](0x101898.c) | \`FUN\_00101898\` | 功能未能确认；可见对 calloc、fjson\_tokener\_new 的调用。 | 未确认 | — |
| [0x10191c](0x10191c.c) | \`FUN\_0010191c\` | 功能未能确认；可见对 OMSRconstruct、strncmp 的调用。 | 未确认 | — |
| [0x101a24](0x101a24.c) | \`FUN\_00101a24\` | 功能未能确认；可见对 getMSG、getRawMsg 的调用。 | 未确认 | 全局起始猜测 |
| [0x101c74](0x101c74.c) | \`modInit\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x101e00](0x101e00.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x114000](0x114000.c) | \`&lt;EXTERNAL&gt;::OMSRsetEntry\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114008](0x114008.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114010](0x114010.c) | \`&lt;EXTERNAL&gt;::fjson\_tokener\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114018](0x114018.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114020](0x114020.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114028](0x114028.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114030](0x114030.c) | \`&lt;EXTERNAL&gt;::OMSRdestruct\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114038](0x114038.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_object\_add\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114040](0x114040.c) | \`&lt;EXTERNAL&gt;::getRawMsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114048](0x114048.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114050](0x114050.c) | \`&lt;EXTERNAL&gt;::es\_str2cstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114060](0x114060.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_put\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114068](0x114068.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114070](0x114070.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114078](0x114078.c) | \`&lt;EXTERNAL&gt;::OMSRconstruct\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114080](0x114080.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114088](0x114088.c) | \`&lt;EXTERNAL&gt;::nvlstGetParams\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114090](0x114090.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114098](0x114098.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1140a0](0x1140a0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_is\_type\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1140a8](0x1140a8.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1140b0](0x1140b0.c) | \`&lt;EXTERNAL&gt;::dbgprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1140b8](0x1140b8.c) | \`&lt;EXTERNAL&gt;::msgAddJSON\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1140c0](0x1140c0.c) | \`&lt;EXTERNAL&gt;::fjson\_tokener\_parse\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1140c8](0x1140c8.c) | \`&lt;EXTERNAL&gt;::fjson\_tokener\_error\_desc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1140d0](0x1140d0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_object\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1140d8](0x1140d8.c) | \`&lt;EXTERNAL&gt;::fjson\_tokener\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1140e0](0x1140e0.c) | \`&lt;EXTERNAL&gt;::getMSG\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1140e8](0x1140e8.c) | \`&lt;EXTERNAL&gt;::cnfparamvalsDestruct\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1140f0](0x1140f0.c) | \`&lt;EXTERNAL&gt;::cflineParseTemplateName\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1140f8](0x1140f8.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114100](0x114100.c) | \`&lt;EXTERNAL&gt;::fjson\_tokener\_reset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114108](0x114108.c) | \`&lt;EXTERNAL&gt;::MsgSetParseSuccess\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
