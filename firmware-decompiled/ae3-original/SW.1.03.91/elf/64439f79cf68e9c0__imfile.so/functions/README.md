<!-- index_readmes.py -->

# imfile.so · AArch64 · 64439f79cf68 函数索引

[上级组件](../README.md)

正文 41 · 未确认 97 · 截断正文 63 · 无正文 1 · 外部符号 124 · 控制流预警 118

地址分段：[0x101840–0x1181f8](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x101840](0x101840.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x101860](0x101860.c) | \`FUN\_00101860\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x101880](0x101880.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x101890](0x101890.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x1018a0](0x1018a0.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_unregister\_cancel\` | 将调用转发给外部函数 \_\_pthread\_unregister\_cancel。 | 外部符号 | 调用约定未知 |
| [0x1018b0](0x1018b0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x1018c0](0x1018c0.c) | \`&lt;EXTERNAL&gt;::MsgSetHOSTNAME\` | 将调用转发给外部函数 MsgSetHOSTNAME。 | 外部符号 | — |
| [0x1018d0](0x1018d0.c) | \`&lt;EXTERNAL&gt;::MsgSetRawMsg\` | 将调用转发给外部函数 MsgSetRawMsg。 | 外部符号 | — |
| [0x1018e0](0x1018e0.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_unwind\_next\` | 将调用转发给外部函数 \_\_pthread\_unwind\_next。 | 外部符号 | 调用约定未知 |
| [0x1018f0](0x1018f0.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 将调用转发给外部函数 \_\_xstat64。 | 外部符号 | 调用约定未知 |
| [0x101900](0x101900.c) | \`&lt;EXTERNAL&gt;::\_\_sigsetjmp\` | 将调用转发给外部函数 \_\_sigsetjmp。 | 外部符号 | — |
| [0x101910](0x101910.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x101920](0x101920.c) | \`&lt;EXTERNAL&gt;::ratelimitDestruct\` | 将调用转发给外部函数 ratelimitDestruct。 | 外部符号 | — |
| [0x101930](0x101930.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_register\_cancel\` | 将调用转发给外部函数 \_\_pthread\_register\_cancel。 | 外部符号 | 调用约定未知 |
| [0x101940](0x101940.c) | \`&lt;EXTERNAL&gt;::asprintf\` | 将调用转发给外部函数 asprintf。 | 外部符号 | 调用约定未知 |
| [0x101950](0x101950.c) | \`&lt;EXTERNAL&gt;::rsCStrDestruct\` | 将调用转发给外部函数 rsCStrDestruct。 | 外部符号 | — |
| [0x101960](0x101960.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x101970](0x101970.c) | \`&lt;EXTERNAL&gt;::containsGlobWildcard\` | 将调用转发给外部函数 containsGlobWildcard。 | 外部符号 | — |
| [0x101980](0x101980.c) | \`&lt;EXTERNAL&gt;::es\_strbufcmp\` | 将调用转发给外部函数 es\_strbufcmp。 | 外部符号 | — |
| [0x101990](0x101990.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x1019a0](0x1019a0.c) | \`&lt;EXTERNAL&gt;::ratelimitNew\` | 将调用转发给外部函数 ratelimitNew。 | 外部符号 | — |
| [0x1019b0](0x1019b0.c) | \`&lt;EXTERNAL&gt;::ratelimitAddMsg\` | 将调用转发给外部函数 ratelimitAddMsg。 | 外部符号 | — |
| [0x1019c0](0x1019c0.c) | \`&lt;EXTERNAL&gt;::rs\_strerror\_r\` | 将调用转发给外部函数 rs\_strerror\_r。 | 外部符号 | — |
| [0x1019d0](0x1019d0.c) | \`&lt;EXTERNAL&gt;::msgSetPRI\` | 将调用转发给外部函数 msgSetPRI。 | 外部符号 | — |
| [0x1019e0](0x1019e0.c) | \`&lt;EXTERNAL&gt;::es\_str2cstr\` | 将调用转发给外部函数 es\_str2cstr。 | 外部符号 | — |
| [0x1019f0](0x1019f0.c) | \`&lt;EXTERNAL&gt;::strcat\` | 将调用转发给外部函数 strcat。 | 外部符号 | 调用约定未知 |
| [0x101a00](0x101a00.c) | \`&lt;EXTERNAL&gt;::srSleep\` | 将调用转发给外部函数 srSleep。 | 外部符号 | — |
| [0x101a10](0x101a10.c) | \`&lt;EXTERNAL&gt;::msgAddMetadata\` | 将调用转发给外部函数 msgAddMetadata。 | 外部符号 | — |
| [0x101a20](0x101a20.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x101a30](0x101a30.c) | \`&lt;EXTERNAL&gt;::multiSubmitFlush\` | 将调用转发给外部函数 multiSubmitFlush。 | 外部符号 | — |
| [0x101a40](0x101a40.c) | \`&lt;EXTERNAL&gt;::regCfSysLineHdlr2\` | 将调用转发给外部函数 regCfSysLineHdlr2。 | 外部符号 | — |
| [0x101a50](0x101a50.c) | \`&lt;EXTERNAL&gt;::bsearch\` | 将调用转发给外部函数 bsearch。 | 外部符号 | 调用约定未知 |
| [0x101a60](0x101a60.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x101a70](0x101a70.c) | \`&lt;EXTERNAL&gt;::inotify\_rm\_watch\` | 将调用转发给外部函数 inotify\_rm\_watch。 | 外部符号 | 调用约定未知 |
| [0x101a80](0x101a80.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x101a90](0x101a90.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x101aa0](0x101aa0.c) | \`&lt;EXTERNAL&gt;::cstrGetSzStrNoNULL\` | 将调用转发给外部函数 cstrGetSzStrNoNULL。 | 外部符号 | — |
| [0x101ab0](0x101ab0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x101ac0](0x101ac0.c) | \`&lt;EXTERNAL&gt;::MsgSetTAG\` | 将调用转发给外部函数 MsgSetTAG。 | 外部符号 | — |
| [0x101ad0](0x101ad0.c) | \`&lt;EXTERNAL&gt;::nvlstGetParams\` | 将调用转发给外部函数 nvlstGetParams。 | 外部符号 | — |
| [0x101ae0](0x101ae0.c) | \`&lt;EXTERNAL&gt;::MsgSetRuleset\` | 将调用转发给外部函数 MsgSetRuleset。 | 外部符号 | — |
| [0x101af0](0x101af0.c) | \`&lt;EXTERNAL&gt;::MsgSetInputName\` | 将调用转发给外部函数 MsgSetInputName。 | 外部符号 | — |
| [0x101b00](0x101b00.c) | \`&lt;EXTERNAL&gt;::inotify\_init\` | 将调用转发给外部函数 inotify\_init。 | 外部符号 | 调用约定未知 |
| [0x101b10](0x101b10.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x101b20](0x101b20.c) | \`&lt;EXTERNAL&gt;::MsgSetFlowControlType\` | 将调用转发给外部函数 MsgSetFlowControlType。 | 外部符号 | — |
| [0x101b30](0x101b30.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x101b40](0x101b40.c) | \`&lt;EXTERNAL&gt;::dbgprintf\` | 将调用转发给外部函数 dbgprintf。 | 外部符号 | — |
| [0x101b50](0x101b50.c) | \`&lt;EXTERNAL&gt;::MsgSetMSGoffs\` | 将调用转发给外部函数 MsgSetMSGoffs。 | 外部符号 | — |
| [0x101b60](0x101b60.c) | \`&lt;EXTERNAL&gt;::globfree64\` | 将调用转发给外部函数 globfree64。 | 外部符号 | 调用约定未知 |
| [0x101b70](0x101b70.c) | \`&lt;EXTERNAL&gt;::dbgSetThrdName\` | 将调用转发给外部函数 dbgSetThrdName。 | 外部符号 | — |
| [0x101b80](0x101b80.c) | \`&lt;EXTERNAL&gt;::fnmatch\` | 将调用转发给外部函数 fnmatch。 | 外部符号 | 调用约定未知 |
| [0x101b90](0x101b90.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x101ba0](0x101ba0.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x101bb0](0x101bb0.c) | \`&lt;EXTERNAL&gt;::cnfparamsPrint\` | 将调用转发给外部函数 cnfparamsPrint。 | 外部符号 | — |
| [0x101bc0](0x101bc0.c) | \`&lt;EXTERNAL&gt;::cnfparamvalsDestruct\` | 将调用转发给外部函数 cnfparamvalsDestruct。 | 外部符号 | — |
| [0x101bd0](0x101bd0.c) | \`&lt;EXTERNAL&gt;::glob64\` | 将调用转发给外部函数 glob64。 | 外部符号 | 调用约定未知 |
| [0x101be0](0x101be0.c) | \`&lt;EXTERNAL&gt;::regfree\` | 将调用转发给外部函数 regfree。 | 外部符号 | 调用约定未知 |
| [0x101bf0](0x101bf0.c) | \`&lt;EXTERNAL&gt;::regcomp\` | 将调用转发给外部函数 regcomp。 | 外部符号 | 调用约定未知 |
| [0x101c00](0x101c00.c) | \`&lt;EXTERNAL&gt;::msgConstruct\` | 将调用转发给外部函数 msgConstruct。 | 外部符号 | — |
| [0x101c10](0x101c10.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x101c20](0x101c20.c) | \`&lt;EXTERNAL&gt;::strmReadMultiLine\` | 将调用转发给外部函数 strmReadMultiLine。 | 外部符号 | — |
| [0x101c30](0x101c30.c) | \`&lt;EXTERNAL&gt;::unlink\` | 将调用转发给外部函数 unlink。 | 外部符号 | 调用约定未知 |
| [0x101c40](0x101c40.c) | \`&lt;EXTERNAL&gt;::inotify\_add\_watch\` | 将调用转发给外部函数 inotify\_add\_watch。 | 外部符号 | 调用约定未知 |
| [0x101c50](0x101c50.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x101c68](0x101c68.c) | \`FUN\_00101c68\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101c98](0x101c98.c) | \`FUN\_00101c98\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101cd0](0x101cd0.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00101c68。 | 未确认 | — |
| [0x101d18](0x101d18.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101d48](0x101d48.c) | \`FUN\_00101d48\` | 功能未能确认。 | 未确认 | — |
| [0x101dac](0x101dac.c) | \`FUN\_00101dac\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x101e38](0x101e38.c) | \`FUN\_00101e38\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x1021cc](0x1021cc.c) | \`FUN\_001021cc\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x102244](0x102244.c) | \`FUN\_00102244\` | 功能未能确认；可见将 1 写入 puVar2 偏移 8 处的操作。 | 未确认 | — |
| [0x1022d8](0x1022d8.c) | \`FUN\_001022d8\` | 功能未能确认；可见对 malloc 的调用。 | 未确认 | — |
| [0x102344](0x102344.c) | \`FUN\_00102344\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1023d0](0x1023d0.c) | \`FUN\_001023d0\` | 功能未能确认；可见对 memcpy、strdup 的调用。 | 未确认 | — |
| [0x102520](0x102520.c) | \`FUN\_00102520\` | 功能未能确认；可见对 dbgprintf、nvlstGetParams 的调用。 | 未确认 | 全局起始猜测 |
| [0x102984](0x102984.c) | \`FUN\_00102984\` | 功能未能确认；可见对 nvlstGetParams、dbgprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x102b8c](0x102b8c.c) | \`FUN\_00102b8c\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x102c10](0x102c10.c) | \`FUN\_00102c10\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x102c94](0x102c94.c) | \`FUN\_00102c94\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x102d00](0x102d00.c) | \`FUN\_00102d00\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | 全局起始猜测 |
| [0x102e94](0x102e94.c) | \`FUN\_00102e94\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x102fa8](0x102fa8.c) | \`FUN\_00102fa8\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | 全局起始猜测 |
| [0x103040](0x103040.c) | \`FUN\_00103040\` | 功能未能确认；可见对 realloc、dbgprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x103200](0x103200.c) | \`FUN\_00103200\` | 功能未能确认；可见对 realloc、memmove 的调用。 | 未确认 | 全局起始猜测 |
| [0x103380](0x103380.c) | \`FUN\_00103380\` | 功能未能确认；可见对 strdup、asprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x10355c](0x10355c.c) | \`FUN\_0010355c\` | 功能未能确认；可见对 fnmatch、dbgprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x103604](0x103604.c) | \`FUN\_00103604\` | 功能未能确认；检查条件 param\_1\[2\] == 0。 | 未确认 | — |
| [0x1036d0](0x1036d0.c) | \`FUN\_001036d0\` | 功能未能确认；可见对 containsGlobWildcard、strdup 的调用。 | 未确认 | 全局起始猜测 |
| [0x10392c](0x10392c.c) | \`FUN\_0010392c\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x10398c](0x10398c.c) | \`FUN\_0010398c\` | 功能未能确认；可见对 dbgprintf、strlen 的调用。 | 未确认 | 全局起始猜测 |
| [0x103b54](0x103b54.c) | \`FUN\_00103b54\` | 功能未能确认；可见对 dbgprintf、ratelimitDestruct 的调用。 | 未确认 | 全局起始猜测 |
| [0x103c44](0x103c44.c) | \`FUN\_00103c44\` | 功能未能确认；函数体调用了 FUN\_00103b54。 | 未确认 | — |
| [0x103c94](0x103c94.c) | \`FUN\_00103c94\` | 功能未能确认；可见对 \_\_sigsetjmp、\_\_pthread\_unwind\_next 的调用。 | 未确认 | 全局起始猜测 |
| [0x104374](0x104374.c) | \`FUN\_00104374\` | 功能未能确认；可见对 inotify\_add\_watch、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x104460](0x104460.c) | \`FUN\_00104460\` | 功能未能确认；可见对 snprintf、dbgprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x104544](0x104544.c) | \`FUN\_00104544\` | 功能未能确认；可见对 dbgprintf、snprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x104818](0x104818.c) | \`FUN\_00104818\` | 功能未能确认；可见对 realloc、dbgprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x1050a0](0x1050a0.c) | \`FUN\_001050a0\` | 功能未能确认；可见对 dbgSetThrdName、dbgprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x1051f8](0x1051f8.c) | \`modInit\` | 功能未能确认；可见对 dbgprintf、regCfSysLineHdlr2 的调用。 | 未确认 | 全局起始猜测 |
| [0x1055c8](0x1055c8.c) | \`FUN\_001055c8\` | 调用 \_\_xstat64 并返回其结果。 | 已注释 | — |
| [0x1055d8](0x1055d8.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x118000](0x118000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118008](0x118008.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118010](0x118010.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_unregister\_cancel\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118018](0x118018.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118020](0x118020.c) | \`&lt;EXTERNAL&gt;::MsgSetHOSTNAME\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118028](0x118028.c) | \`&lt;EXTERNAL&gt;::MsgSetRawMsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118030](0x118030.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_unwind\_next\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118038](0x118038.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118040](0x118040.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118048](0x118048.c) | \`&lt;EXTERNAL&gt;::\_\_sigsetjmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118050](0x118050.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118058](0x118058.c) | \`&lt;EXTERNAL&gt;::ratelimitDestruct\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118060](0x118060.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_register\_cancel\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118068](0x118068.c) | \`&lt;EXTERNAL&gt;::asprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118070](0x118070.c) | \`&lt;EXTERNAL&gt;::rsCStrDestruct\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118078](0x118078.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118080](0x118080.c) | \`&lt;EXTERNAL&gt;::containsGlobWildcard\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118088](0x118088.c) | \`&lt;EXTERNAL&gt;::es\_strbufcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118090](0x118090.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118098](0x118098.c) | \`&lt;EXTERNAL&gt;::ratelimitNew\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180a0](0x1180a0.c) | \`&lt;EXTERNAL&gt;::ratelimitAddMsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180a8](0x1180a8.c) | \`&lt;EXTERNAL&gt;::rs\_strerror\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180b0](0x1180b0.c) | \`&lt;EXTERNAL&gt;::msgSetPRI\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180b8](0x1180b8.c) | \`&lt;EXTERNAL&gt;::es\_str2cstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180c0](0x1180c0.c) | \`&lt;EXTERNAL&gt;::strcat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1180d0](0x1180d0.c) | \`&lt;EXTERNAL&gt;::srSleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180d8](0x1180d8.c) | \`&lt;EXTERNAL&gt;::msgAddMetadata\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180e0](0x1180e0.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1180e8](0x1180e8.c) | \`&lt;EXTERNAL&gt;::multiSubmitFlush\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180f0](0x1180f0.c) | \`&lt;EXTERNAL&gt;::regCfSysLineHdlr2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180f8](0x1180f8.c) | \`&lt;EXTERNAL&gt;::bsearch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118100](0x118100.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118108](0x118108.c) | \`&lt;EXTERNAL&gt;::inotify\_rm\_watch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118110](0x118110.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118118](0x118118.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118120](0x118120.c) | \`&lt;EXTERNAL&gt;::cstrGetSzStrNoNULL\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118128](0x118128.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118130](0x118130.c) | \`&lt;EXTERNAL&gt;::MsgSetTAG\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118138](0x118138.c) | \`&lt;EXTERNAL&gt;::nvlstGetParams\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118140](0x118140.c) | \`&lt;EXTERNAL&gt;::MsgSetRuleset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118148](0x118148.c) | \`&lt;EXTERNAL&gt;::MsgSetInputName\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118150](0x118150.c) | \`&lt;EXTERNAL&gt;::inotify\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118158](0x118158.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118160](0x118160.c) | \`&lt;EXTERNAL&gt;::MsgSetFlowControlType\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118168](0x118168.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118170](0x118170.c) | \`&lt;EXTERNAL&gt;::dbgprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118178](0x118178.c) | \`&lt;EXTERNAL&gt;::MsgSetMSGoffs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118180](0x118180.c) | \`&lt;EXTERNAL&gt;::globfree64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118188](0x118188.c) | \`&lt;EXTERNAL&gt;::dbgSetThrdName\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118190](0x118190.c) | \`&lt;EXTERNAL&gt;::fnmatch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118198](0x118198.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1181a0](0x1181a0.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1181a8](0x1181a8.c) | \`&lt;EXTERNAL&gt;::cnfparamsPrint\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1181b0](0x1181b0.c) | \`&lt;EXTERNAL&gt;::cnfparamvalsDestruct\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1181b8](0x1181b8.c) | \`&lt;EXTERNAL&gt;::glob64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1181c0](0x1181c0.c) | \`&lt;EXTERNAL&gt;::regfree\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1181c8](0x1181c8.c) | \`&lt;EXTERNAL&gt;::regcomp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1181d0](0x1181d0.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1181d8](0x1181d8.c) | \`&lt;EXTERNAL&gt;::msgConstruct\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1181e0](0x1181e0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1181e8](0x1181e8.c) | \`&lt;EXTERNAL&gt;::strmReadMultiLine\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1181f0](0x1181f0.c) | \`&lt;EXTERNAL&gt;::unlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1181f8](0x1181f8.c) | \`&lt;EXTERNAL&gt;::inotify\_add\_watch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
