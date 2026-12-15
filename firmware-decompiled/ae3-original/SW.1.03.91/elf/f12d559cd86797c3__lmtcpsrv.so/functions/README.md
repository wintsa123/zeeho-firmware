<!-- index_readmes.py -->

# lmtcpsrv.so · AArch64 · f12d559cd867 函数索引

[上级组件](../README.md)

正文 49 · 未确认 84 · 截断正文 49 · 无正文 1 · 外部符号 96 · 控制流预警 95

地址分段：[0x1017a8–0x117198](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1017a8](0x1017a8.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x1017c0](0x1017c0.c) | \`FUN\_001017c0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x1017e0](0x1017e0.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_unregister\_cancel\` | 将调用转发给外部函数 \_\_pthread\_unregister\_cancel。 | 外部符号 | 调用约定未知 |
| [0x1017f0](0x1017f0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x101800](0x101800.c) | \`&lt;EXTERNAL&gt;::MsgSetRcvFrom\` | 将调用转发给外部函数 MsgSetRcvFrom。 | 外部符号 | — |
| [0x101810](0x101810.c) | \`&lt;EXTERNAL&gt;::MsgSetRawMsg\` | 将调用转发给外部函数 MsgSetRawMsg。 | 外部符号 | — |
| [0x101820](0x101820.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_unwind\_next\` | 将调用转发给外部函数 \_\_pthread\_unwind\_next。 | 外部符号 | 调用约定未知 |
| [0x101830](0x101830.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setstacksize\` | 将调用转发给外部函数 pthread\_attr\_setstacksize。 | 外部符号 | 调用约定未知 |
| [0x101840](0x101840.c) | \`&lt;EXTERNAL&gt;::\_\_sigsetjmp\` | 将调用转发给外部函数 \_\_sigsetjmp。 | 外部符号 | — |
| [0x101850](0x101850.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x101860](0x101860.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_init\` | 将调用转发给外部函数 pthread\_attr\_init。 | 外部符号 | 调用约定未知 |
| [0x101870](0x101870.c) | \`&lt;EXTERNAL&gt;::ratelimitDestruct\` | 将调用转发给外部函数 ratelimitDestruct。 | 外部符号 | — |
| [0x101880](0x101880.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_register\_cancel\` | 将调用转发给外部函数 \_\_pthread\_register\_cancel。 | 外部符号 | 调用约定未知 |
| [0x101890](0x101890.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x1018a0](0x1018a0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x1018b0](0x1018b0.c) | \`&lt;EXTERNAL&gt;::ratelimitNew\` | 将调用转发给外部函数 ratelimitNew。 | 外部符号 | — |
| [0x1018c0](0x1018c0.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_destroy\` | 将调用转发给外部函数 pthread\_attr\_destroy。 | 外部符号 | 调用约定未知 |
| [0x1018d0](0x1018d0.c) | \`&lt;EXTERNAL&gt;::ratelimitAddMsg\` | 将调用转发给外部函数 ratelimitAddMsg。 | 外部符号 | — |
| [0x1018e0](0x1018e0.c) | \`&lt;EXTERNAL&gt;::rs\_strerror\_r\` | 将调用转发给外部函数 rs\_strerror\_r。 | 外部符号 | — |
| [0x1018f0](0x1018f0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_signal\` | 将调用转发给外部函数 pthread\_cond\_signal，用于通知条件变量的等待者。 | 外部符号 | 调用约定未知 |
| [0x101900](0x101900.c) | \`tcps\_sessClassExit\` | 将调用转交给 tcps\_sessClassExit，不传入参数。 | 已注释 | — |
| [0x101910](0x101910.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x101920](0x101920.c) | \`tcps\_sessClassInit\` | 将调用转交给 tcps\_sessClassInit，不传入参数。 | 已注释 | — |
| [0x101930](0x101930.c) | \`&lt;EXTERNAL&gt;::multiSubmitFlush\` | 将调用转发给外部函数 multiSubmitFlush。 | 外部符号 | — |
| [0x101940](0x101940.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x101950](0x101950.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 将调用转发给外部函数 pthread\_mutex\_init。 | 外部符号 | 调用约定未知 |
| [0x101960](0x101960.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x101970](0x101970.c) | \`&lt;EXTERNAL&gt;::MsgSetRuleset\` | 将调用转发给外部函数 MsgSetRuleset。 | 外部符号 | — |
| [0x101980](0x101980.c) | \`&lt;EXTERNAL&gt;::MsgSetInputName\` | 将调用转发给外部函数 MsgSetInputName。 | 外部符号 | — |
| [0x101990](0x101990.c) | \`&lt;EXTERNAL&gt;::objGetObjInterface\` | 将调用转发给外部函数 objGetObjInterface。 | 外部符号 | — |
| [0x1019a0](0x1019a0.c) | \`&lt;EXTERNAL&gt;::MsgSetRcvFromIP\` | 将调用转发给外部函数 MsgSetRcvFromIP。 | 外部符号 | — |
| [0x1019b0](0x1019b0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x1019c0](0x1019c0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x1019d0](0x1019d0.c) | \`tcpsrvClassInit\` | 将调用转交给 tcpsrvClassInit，不传入参数。 | 已注释 | — |
| [0x1019e0](0x1019e0.c) | \`&lt;EXTERNAL&gt;::MsgSetFlowControlType\` | 将调用转发给外部函数 MsgSetFlowControlType。 | 外部符号 | — |
| [0x1019f0](0x1019f0.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x101a00](0x101a00.c) | \`&lt;EXTERNAL&gt;::dbgprintf\` | 将调用转发给外部函数 dbgprintf。 | 外部符号 | — |
| [0x101a10](0x101a10.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_wait\` | 将调用转发给外部函数 pthread\_cond\_wait，用于等待条件变量。 | 外部符号 | 调用约定未知 |
| [0x101a20](0x101a20.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 将调用转发给外部函数 pthread\_join，用于等待线程结束。 | 外部符号 | 调用约定未知 |
| [0x101a30](0x101a30.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 将调用转发给外部函数 pthread\_mutex\_destroy。 | 外部符号 | 调用约定未知 |
| [0x101a40](0x101a40.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x101a50](0x101a50.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_init\` | 将调用转发给外部函数 pthread\_cond\_init。 | 外部符号 | 调用约定未知 |
| [0x101a60](0x101a60.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 将调用转发给外部函数 pthread\_create，用于创建线程。 | 外部符号 | 调用约定未知 |
| [0x101a70](0x101a70.c) | \`&lt;EXTERNAL&gt;::statsRecordSender\` | 将调用转发给外部函数 statsRecordSender。 | 外部符号 | — |
| [0x101a80](0x101a80.c) | \`&lt;EXTERNAL&gt;::ratelimitSetThreadSafe\` | 将调用转发给外部函数 ratelimitSetThreadSafe。 | 外部符号 | — |
| [0x101a90](0x101a90.c) | \`&lt;EXTERNAL&gt;::MsgSetDfltTZ\` | 将调用转发给外部函数 MsgSetDfltTZ。 | 外部符号 | — |
| [0x101aa0](0x101aa0.c) | \`&lt;EXTERNAL&gt;::ratelimitSetLinuxLike\` | 将调用转发给外部函数 ratelimitSetLinuxLike。 | 外部符号 | — |
| [0x101ab0](0x101ab0.c) | \`tcpsrvClassExit\` | 将调用转交给 tcpsrvClassExit，不传入参数。 | 已注释 | — |
| [0x101ac0](0x101ac0.c) | \`&lt;EXTERNAL&gt;::msgConstructWithTime\` | 将调用转发给外部函数 msgConstructWithTime。 | 外部符号 | — |
| [0x101ad0](0x101ad0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_destroy\` | 将调用转发给外部函数 pthread\_cond\_destroy。 | 外部符号 | 调用约定未知 |
| [0x101ae0](0x101ae0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x101af0](0x101af0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x101b00](0x101b00.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x101b10](0x101b10.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x101b28](0x101b28.c) | \`FUN\_00101b28\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101b58](0x101b58.c) | \`FUN\_00101b58\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101b90](0x101b90.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00101b28。 | 未确认 | — |
| [0x101bd8](0x101bd8.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101bf8](0x101bf8.c) | \`tcps\_sessDebugPrint\` | 直接返回常量 0。 | 已注释 | — |
| [0x101c00](0x101c00.c) | \`FUN\_00101c00\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x50 处的操作。 | 未确认 | — |
| [0x101c98](0x101c98.c) | \`FUN\_00101c98\` | 功能未能确认。 | 未确认 | — |
| [0x101d00](0x101d00.c) | \`tcps\_sessQueryInterface\` | 功能未能确认；检查条件 \*param\_1 == 3。 | 未确认 | — |
| [0x101dd0](0x101dd0.c) | \`tcps\_sessDestruct\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x101e9c](0x101e9c.c) | \`FUN\_00101e9c\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x101f1c](0x101f1c.c) | \`FUN\_00101f1c\` | 功能未能确认；可见对 dbgprintf、msgConstructWithTime 的调用。 | 未确认 | 全局起始猜测 |
| [0x102480](0x102480.c) | \`tcps\_sessConstruct\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x1024f4](0x1024f4.c) | \`tcps\_sessClassExit\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1025a4](0x1025a4.c) | \`tcps\_sessClassInit\` | 功能未能确认；可见对 objGetObjInterface 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x102768](0x102768.c) | \`FUN\_00102768\` | 功能未能确认；可见调用方 tcpsrvDestruct。 | 未确认 | — |
| [0x1027e4](0x1027e4.c) | \`FUN\_001027e4\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1027fc](0x1027fc.c) | \`tcpsrvDebugPrint\` | 直接返回常量 0。 | 已注释 | — |
| [0x102918](0x102918.c) | \`tcpsrvQueryInterface\` | 功能未能确认；检查条件 \*param\_1 == 0x12。 | 未确认 | — |
| [0x102b1c](0x102b1c.c) | \`FUN\_00102b1c\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x102c98](0x102c98.c) | \`tcpsrvDestruct\` | 功能未能确认；可见对 ratelimitDestruct 的调用。 | 未确认 | — |
| [0x102e14](0x102e14.c) | \`FUN\_00102e14\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x102e54](0x102e54.c) | \`FUN\_00102e54\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x102e88](0x102e88.c) | \`FUN\_00102e88\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x102ec8](0x102ec8.c) | \`FUN\_00102ec8\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x102f14](0x102f14.c) | \`FUN\_00102f14\` | 调用 strcpy 复制字符串。 | 已注释 | — |
| [0x102f30](0x102f30.c) | \`FUN\_00102f30\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x102f74](0x102f74.c) | \`FUN\_00102f74\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x102fb8](0x102fb8.c) | \`FUN\_00102fb8\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x102ffc](0x102ffc.c) | \`FUN\_00102ffc\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x103114](0x103114.c) | \`FUN\_00103114\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、strdup 的调用。 | 未确认 | 全局起始猜测 |
| [0x103388](0x103388.c) | \`FUN\_00103388\` | 功能未能确认。 | 未确认 | — |
| [0x103404](0x103404.c) | \`FUN\_00103404\` | 功能未能确认；可见对 dbgprintf、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x1035c0](0x1035c0.c) | \`FUN\_001035c0\` | 功能未能确认；可见对 dbgprintf、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x103a18](0x103a18.c) | \`FUN\_00103a18\` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x103b00](0x103b00.c) | \`FUN\_00103b00\` | 在互斥锁保护下等待条件变量通知。 | 已注释 | 全局起始猜测 |
| [0x103cac](0x103cac.c) | \`FUN\_00103cac\` | 功能未能确认；可见对 strcmp、dbgprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x103ddc](0x103ddc.c) | \`tcpsrvConstruct\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x103e54](0x103e54.c) | \`FUN\_00103e54\` | 功能未能确认；可见对 \_\_sigsetjmp、\_\_pthread\_unwind\_next 的调用。 | 未确认 | — |
| [0x1044e8](0x1044e8.c) | \`tcpsrvClassExit\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x104660](0x104660.c) | \`FUN\_00104660\` | 功能未能确认；可见对 pthread\_cond\_signal、pthread\_join 的调用。 | 未确认 | 全局起始猜测 |
| [0x104718](0x104718.c) | \`tcpsrvClassInit\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x104988](0x104988.c) | \`modInit\` | 功能未能确认；可见对 pthread\_mutex\_init、tcps\_sessClassInit 的调用。 | 未确认 | — |
| [0x104a48](0x104a48.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x117000](0x117000.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_unregister\_cancel\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117008](0x117008.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117010](0x117010.c) | \`&lt;EXTERNAL&gt;::MsgSetRcvFrom\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117018](0x117018.c) | \`&lt;EXTERNAL&gt;::MsgSetRawMsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117020](0x117020.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_unwind\_next\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117028](0x117028.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117030](0x117030.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setstacksize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117038](0x117038.c) | \`&lt;EXTERNAL&gt;::\_\_sigsetjmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117048](0x117048.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117050](0x117050.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117058](0x117058.c) | \`&lt;EXTERNAL&gt;::ratelimitDestruct\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117060](0x117060.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_register\_cancel\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117068](0x117068.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117070](0x117070.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117078](0x117078.c) | \`&lt;EXTERNAL&gt;::ratelimitNew\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117080](0x117080.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117088](0x117088.c) | \`&lt;EXTERNAL&gt;::ratelimitAddMsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117090](0x117090.c) | \`&lt;EXTERNAL&gt;::rs\_strerror\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117098](0x117098.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1170a8](0x1170a8.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1170b0](0x1170b0.c) | \`&lt;EXTERNAL&gt;::multiSubmitFlush\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1170b8](0x1170b8.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1170c0](0x1170c0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1170c8](0x1170c8.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1170d0](0x1170d0.c) | \`&lt;EXTERNAL&gt;::MsgSetRuleset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1170d8](0x1170d8.c) | \`&lt;EXTERNAL&gt;::MsgSetInputName\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1170e0](0x1170e0.c) | \`&lt;EXTERNAL&gt;::objGetObjInterface\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1170e8](0x1170e8.c) | \`&lt;EXTERNAL&gt;::MsgSetRcvFromIP\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1170f0](0x1170f0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1170f8](0x1170f8.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117100](0x117100.c) | \`&lt;EXTERNAL&gt;::MsgSetFlowControlType\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117108](0x117108.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117110](0x117110.c) | \`&lt;EXTERNAL&gt;::dbgprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117118](0x117118.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117120](0x117120.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117128](0x117128.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117130](0x117130.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117138](0x117138.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117140](0x117140.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117148](0x117148.c) | \`&lt;EXTERNAL&gt;::statsRecordSender\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117150](0x117150.c) | \`&lt;EXTERNAL&gt;::ratelimitSetThreadSafe\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117158](0x117158.c) | \`&lt;EXTERNAL&gt;::MsgSetDfltTZ\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117160](0x117160.c) | \`&lt;EXTERNAL&gt;::ratelimitSetLinuxLike\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117168](0x117168.c) | \`&lt;EXTERNAL&gt;::msgConstructWithTime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117178](0x117178.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117180](0x117180.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117188](0x117188.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117190](0x117190.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117198](0x117198.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
