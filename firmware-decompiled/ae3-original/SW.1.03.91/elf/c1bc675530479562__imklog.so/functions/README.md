<!-- index_readmes.py -->

# imklog.so · AArch64 · c1bc67553047 函数索引

[上级组件](../README.md)

正文 36 · 未确认 61 · 截断正文 40 · 无正文 1 · 外部符号 78 · 控制流预警 63

地址分段：[0x101320–0x115140](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x101320](0x101320.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x101340](0x101340.c) | \`FUN\_00101340\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x101360](0x101360.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x101370](0x101370.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x101380](0x101380.c) | \`&lt;EXTERNAL&gt;::submitMsg2\` | 将调用转发给外部函数 submitMsg2。 | 外部符号 | — |
| [0x101390](0x101390.c) | \`&lt;EXTERNAL&gt;::MsgSetRcvFrom\` | 将调用转发给外部函数 MsgSetRcvFrom。 | 外部符号 | — |
| [0x1013a0](0x1013a0.c) | \`&lt;EXTERNAL&gt;::MsgSetHOSTNAME\` | 将调用转发给外部函数 MsgSetHOSTNAME。 | 外部符号 | — |
| [0x1013b0](0x1013b0.c) | \`Syslog\` | 将调用转交给 Syslog，不传入参数。 | 已注释 | — |
| [0x1013c0](0x1013c0.c) | \`klogWillRunPrePrivDrop\` | 将调用转交给 klogWillRunPrePrivDrop，不传入参数。 | 已注释 | — |
| [0x1013d0](0x1013d0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x1013e0](0x1013e0.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 将调用转发给外部函数 clock\_gettime。 | 外部符号 | 调用约定未知 |
| [0x1013f0](0x1013f0.c) | \`klogWillRunPostPrivDrop\` | 将调用转交给 klogWillRunPostPrivDrop，不传入参数。 | 已注释 | — |
| [0x101400](0x101400.c) | \`klogAfterRun\` | 将调用转交给 klogAfterRun，不传入参数。 | 已注释 | — |
| [0x101410](0x101410.c) | \`klog\_getMaxLine\` | 将调用转交给 klog\_getMaxLine，不传入参数。 | 已注释 | — |
| [0x101420](0x101420.c) | \`&lt;EXTERNAL&gt;::klogctl\` | 将调用转发给外部函数 klogctl。 | 外部符号 | 调用约定未知 |
| [0x101430](0x101430.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x101440](0x101440.c) | \`klogLogKMsg\` | 将调用转交给 klogLogKMsg，不传入参数。 | 已注释 | — |
| [0x101450](0x101450.c) | \`&lt;EXTERNAL&gt;::rs\_strerror\_r\` | 将调用转发给外部函数 rs\_strerror\_r。 | 外部符号 | — |
| [0x101460](0x101460.c) | \`&lt;EXTERNAL&gt;::msgSetPRI\` | 将调用转发给外部函数 msgSetPRI。 | 外部符号 | — |
| [0x101470](0x101470.c) | \`&lt;EXTERNAL&gt;::es\_str2cstr\` | 将调用转发给外部函数 es\_str2cstr。 | 外部符号 | — |
| [0x101480](0x101480.c) | \`&lt;EXTERNAL&gt;::MsgSetRawMsgWOSize\` | 将调用转发给外部函数 MsgSetRawMsgWOSize。 | 外部符号 | — |
| [0x101490](0x101490.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x1014a0](0x1014a0.c) | \`&lt;EXTERNAL&gt;::regCfSysLineHdlr2\` | 将调用转发给外部函数 regCfSysLineHdlr2。 | 外部符号 | — |
| [0x1014b0](0x1014b0.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x1014c0](0x1014c0.c) | \`imklogLogIntMsg\` | 将调用转交给 imklogLogIntMsg，不传入参数。 | 已注释 | — |
| [0x1014d0](0x1014d0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x1014e0](0x1014e0.c) | \`&lt;EXTERNAL&gt;::MsgSetTAG\` | 将调用转发给外部函数 MsgSetTAG。 | 外部符号 | — |
| [0x1014f0](0x1014f0.c) | \`&lt;EXTERNAL&gt;::nvlstGetParams\` | 将调用转发给外部函数 nvlstGetParams。 | 外部符号 | — |
| [0x101500](0x101500.c) | \`&lt;EXTERNAL&gt;::logmsgInternal\` | 将调用转发给外部函数 logmsgInternal。 | 外部符号 | — |
| [0x101510](0x101510.c) | \`&lt;EXTERNAL&gt;::MsgSetInputName\` | 将调用转发给外部函数 MsgSetInputName。 | 外部符号 | — |
| [0x101520](0x101520.c) | \`&lt;EXTERNAL&gt;::MsgSetRcvFromIP\` | 将调用转发给外部函数 MsgSetRcvFromIP。 | 外部符号 | — |
| [0x101530](0x101530.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x101540](0x101540.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x101550](0x101550.c) | \`&lt;EXTERNAL&gt;::MsgSetFlowControlType\` | 将调用转发给外部函数 MsgSetFlowControlType。 | 外部符号 | — |
| [0x101560](0x101560.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x101570](0x101570.c) | \`&lt;EXTERNAL&gt;::dbgprintf\` | 将调用转发给外部函数 dbgprintf。 | 外部符号 | — |
| [0x101580](0x101580.c) | \`&lt;EXTERNAL&gt;::MsgSetMSGoffs\` | 将调用转发给外部函数 MsgSetMSGoffs。 | 外部符号 | — |
| [0x101590](0x101590.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x1015a0](0x1015a0.c) | \`&lt;EXTERNAL&gt;::dbgSetThrdName\` | 将调用转发给外部函数 dbgSetThrdName。 | 外部符号 | — |
| [0x1015b0](0x1015b0.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x1015c0](0x1015c0.c) | \`klogFacilIntMsg\` | 将调用转交给 klogFacilIntMsg，不传入参数。 | 已注释 | — |
| [0x1015d0](0x1015d0.c) | \`&lt;EXTERNAL&gt;::open64\` | 将调用转发给外部函数 open64。 | 外部符号 | 调用约定未知 |
| [0x1015e0](0x1015e0.c) | \`&lt;EXTERNAL&gt;::cnfparamsPrint\` | 将调用转发给外部函数 cnfparamsPrint。 | 外部符号 | — |
| [0x1015f0](0x1015f0.c) | \`&lt;EXTERNAL&gt;::cnfparamvalsDestruct\` | 将调用转发给外部函数 cnfparamvalsDestruct。 | 外部符号 | — |
| [0x101600](0x101600.c) | \`&lt;EXTERNAL&gt;::msgConstructWithTime\` | 将调用转发给外部函数 msgConstructWithTime。 | 外部符号 | — |
| [0x101610](0x101610.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 将调用转发给外部函数 vsnprintf。 | 外部符号 | 调用约定未知 |
| [0x101620](0x101620.c) | \`&lt;EXTERNAL&gt;::msgConstruct\` | 将调用转发给外部函数 msgConstruct。 | 外部符号 | — |
| [0x101630](0x101630.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x101640](0x101640.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x101658](0x101658.c) | \`FUN\_00101658\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101688](0x101688.c) | \`FUN\_00101688\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1016c0](0x1016c0.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00101658。 | 未确认 | — |
| [0x101708](0x101708.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101740](0x101740.c) | \`FUN\_00101740\` | 功能未能确认。 | 未确认 | — |
| [0x101850](0x101850.c) | \`FUN\_00101850\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x101b44](0x101b44.c) | \`FUN\_00101b44\` | 功能未能确认；可见对 nvlstGetParams、dbgprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x101d50](0x101d50.c) | \`FUN\_00101d50\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x101d54](0x101d54.c) | \`FUN\_00101d54\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x101d74](0x101d74.c) | \`FUN\_00101d74\` | 功能未能确认；可见将 0 写入 DAT\_001145e8 的操作。 | 未确认 | — |
| [0x101e0c](0x101e0c.c) | \`FUN\_00101e0c\` | 功能未能确认；可见对 klogFacilIntMsg 的调用。 | 未确认 | — |
| [0x101e5c](0x101e5c.c) | \`FUN\_00101e5c\` | 功能未能确认；可见对 klogFacilIntMsg 的调用。 | 未确认 | — |
| [0x101e9c](0x101e9c.c) | \`FUN\_00101e9c\` | 功能未能确认；可见对 calloc、klogFacilIntMsg 的调用。 | 未确认 | — |
| [0x101f44](0x101f44.c) | \`FUN\_00101f44\` | 功能未能确认；可见对 dbgSetThrdName、klogLogKMsg 的调用。 | 未确认 | — |
| [0x101f98](0x101f98.c) | \`imklogLogIntMsg\` | 功能未能确认；可见对 vsnprintf、logmsgInternal 的调用。 | 未确认 | — |
| [0x102054](0x102054.c) | \`Syslog\` | 功能未能确认；可见对 dbgprintf、msgConstruct 的调用。 | 未确认 | 全局起始猜测 |
| [0x102248](0x102248.c) | \`klog\_getMaxLine\` | 功能未能确认；间接跳转在伪代码中表示为通过 DAT\_001141e0 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x102254](0x102254.c) | \`modInit\` | 功能未能确认；可见对 regCfSysLineHdlr2 的调用。 | 未确认 | — |
| [0x1025cc](0x1025cc.c) | \`FUN\_001025cc\` | 功能未能确认；可见对 dbgprintf、\_\_ctype\_b\_loc 的调用。 | 未确认 | 全局起始猜测 |
| [0x1027c4](0x1027c4.c) | \`FUN\_001027c4\` | 功能未能确认；可见对 klog\_getMaxLine、dbgprintf 的调用。 | 未确认 | — |
| [0x102968](0x102968.c) | \`klogWillRunPrePrivDrop\` | 功能未能确认；可见对 open64、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x102a4c](0x102a4c.c) | \`klogWillRunPostPrivDrop\` | 功能未能确认；可见对 read、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x102af0](0x102af0.c) | \`klogAfterRun\` | 功能未能确认；可见对 close、klogctl 的调用。 | 未确认 | — |
| [0x102b40](0x102b40.c) | \`klogLogKMsg\` | 功能未能确认；函数体调用了 FUN\_001027c4。 | 未确认 | — |
| [0x102b58](0x102b58.c) | \`klogFacilIntMsg\` | 直接返回常量 0x28。 | 已注释 | — |
| [0x102b60](0x102b60.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x115000](0x115000.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115008](0x115008.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115010](0x115010.c) | \`&lt;EXTERNAL&gt;::submitMsg2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115018](0x115018.c) | \`&lt;EXTERNAL&gt;::MsgSetRcvFrom\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115020](0x115020.c) | \`&lt;EXTERNAL&gt;::MsgSetHOSTNAME\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115028](0x115028.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115030](0x115030.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115038](0x115038.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115040](0x115040.c) | \`&lt;EXTERNAL&gt;::klogctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115048](0x115048.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115050](0x115050.c) | \`&lt;EXTERNAL&gt;::rs\_strerror\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115058](0x115058.c) | \`&lt;EXTERNAL&gt;::msgSetPRI\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115060](0x115060.c) | \`&lt;EXTERNAL&gt;::es\_str2cstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115070](0x115070.c) | \`&lt;EXTERNAL&gt;::MsgSetRawMsgWOSize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115078](0x115078.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115080](0x115080.c) | \`&lt;EXTERNAL&gt;::regCfSysLineHdlr2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115088](0x115088.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115090](0x115090.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115098](0x115098.c) | \`&lt;EXTERNAL&gt;::MsgSetTAG\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1150a0](0x1150a0.c) | \`&lt;EXTERNAL&gt;::nvlstGetParams\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1150a8](0x1150a8.c) | \`&lt;EXTERNAL&gt;::logmsgInternal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1150b0](0x1150b0.c) | \`&lt;EXTERNAL&gt;::MsgSetInputName\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1150b8](0x1150b8.c) | \`&lt;EXTERNAL&gt;::MsgSetRcvFromIP\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1150c0](0x1150c0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1150c8](0x1150c8.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1150d0](0x1150d0.c) | \`&lt;EXTERNAL&gt;::MsgSetFlowControlType\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1150d8](0x1150d8.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1150e0](0x1150e0.c) | \`&lt;EXTERNAL&gt;::dbgprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1150e8](0x1150e8.c) | \`&lt;EXTERNAL&gt;::MsgSetMSGoffs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1150f0](0x1150f0.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1150f8](0x1150f8.c) | \`&lt;EXTERNAL&gt;::dbgSetThrdName\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115100](0x115100.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115108](0x115108.c) | \`&lt;EXTERNAL&gt;::open64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115110](0x115110.c) | \`&lt;EXTERNAL&gt;::cnfparamsPrint\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115118](0x115118.c) | \`&lt;EXTERNAL&gt;::cnfparamvalsDestruct\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115120](0x115120.c) | \`&lt;EXTERNAL&gt;::msgConstructWithTime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115128](0x115128.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115130](0x115130.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115138](0x115138.c) | \`&lt;EXTERNAL&gt;::msgConstruct\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115140](0x115140.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
