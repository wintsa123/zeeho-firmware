<!-- index_readmes.py -->

# imdiag.so · AArch64 · b94dbc47196f 函数索引

[上级组件](../README.md)

正文 21 · 未确认 54 · 截断正文 39 · 无正文 1 · 外部符号 76 · 控制流预警 67

地址分段：[0x101358–0x115148](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x101358](0x101358.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x101370](0x101370.c) | \`FUN\_00101370\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x101390](0x101390.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x1013a0](0x1013a0.c) | \`&lt;EXTERNAL&gt;::sem\_post\` | 将调用转发给外部函数 sem\_post。 | 外部符号 | 调用约定未知 |
| [0x1013b0](0x1013b0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x1013c0](0x1013c0.c) | \`&lt;EXTERNAL&gt;::MsgSetRcvFrom\` | 将调用转发给外部函数 MsgSetRcvFrom。 | 外部符号 | — |
| [0x1013d0](0x1013d0.c) | \`&lt;EXTERNAL&gt;::MsgSetRawMsg\` | 将调用转发给外部函数 MsgSetRawMsg。 | 外部符号 | — |
| [0x1013e0](0x1013e0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x1013f0](0x1013f0.c) | \`&lt;EXTERNAL&gt;::ratelimitDestruct\` | 将调用转发给外部函数 ratelimitDestruct。 | 外部符号 | — |
| [0x101400](0x101400.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_tolower\_loc\` | 将调用转发给外部函数 \_\_ctype\_tolower\_loc。 | 外部符号 | 调用约定未知 |
| [0x101410](0x101410.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x101420](0x101420.c) | \`&lt;EXTERNAL&gt;::atoi\` | 将调用转发给外部函数 atoi。 | 外部符号 | 调用约定未知 |
| [0x101430](0x101430.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x101440](0x101440.c) | \`&lt;EXTERNAL&gt;::ratelimitNew\` | 将调用转发给外部函数 ratelimitNew。 | 外部符号 | — |
| [0x101450](0x101450.c) | \`&lt;EXTERNAL&gt;::ratelimitAddMsg\` | 将调用转发给外部函数 ratelimitAddMsg。 | 外部符号 | — |
| [0x101460](0x101460.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_signal\` | 将调用转发给外部函数 pthread\_cond\_signal，用于通知条件变量的等待者。 | 外部符号 | 调用约定未知 |
| [0x101470](0x101470.c) | \`&lt;EXTERNAL&gt;::srSleep\` | 将调用转发给外部函数 srSleep。 | 外部符号 | — |
| [0x101480](0x101480.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 将调用转发给外部函数 pthread\_mutex\_init。 | 外部符号 | 调用约定未知 |
| [0x101490](0x101490.c) | \`&lt;EXTERNAL&gt;::lookupPendingReloadCount\` | 将调用转发给外部函数 lookupPendingReloadCount。 | 外部符号 | — |
| [0x1014a0](0x1014a0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x1014b0](0x1014b0.c) | \`&lt;EXTERNAL&gt;::MsgSetInputName\` | 将调用转发给外部函数 MsgSetInputName。 | 外部符号 | — |
| [0x1014c0](0x1014c0.c) | \`&lt;EXTERNAL&gt;::MsgSetRcvFromIP\` | 将调用转发给外部函数 MsgSetRcvFromIP。 | 外部符号 | — |
| [0x1014d0](0x1014d0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x1014e0](0x1014e0.c) | \`&lt;EXTERNAL&gt;::MsgSetFlowControlType\` | 将调用转发给外部函数 MsgSetFlowControlType。 | 外部符号 | — |
| [0x1014f0](0x1014f0.c) | \`&lt;EXTERNAL&gt;::sem\_wait\` | 将调用转发给外部函数 sem\_wait。 | 外部符号 | 调用约定未知 |
| [0x101500](0x101500.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x101510](0x101510.c) | \`&lt;EXTERNAL&gt;::sem\_init\` | 将调用转发给外部函数 sem\_init。 | 外部符号 | 调用约定未知 |
| [0x101520](0x101520.c) | \`&lt;EXTERNAL&gt;::dbgprintf\` | 将调用转发给外部函数 dbgprintf。 | 外部符号 | — |
| [0x101530](0x101530.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_wait\` | 将调用转发给外部函数 pthread\_cond\_wait，用于等待条件变量。 | 外部符号 | 调用约定未知 |
| [0x101540](0x101540.c) | \`&lt;EXTERNAL&gt;::currentTimeMills\` | 将调用转发给外部函数 currentTimeMills。 | 外部符号 | — |
| [0x101550](0x101550.c) | \`&lt;EXTERNAL&gt;::dbgSetThrdName\` | 将调用转发给外部函数 dbgSetThrdName。 | 外部符号 | — |
| [0x101560](0x101560.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 将调用转发给外部函数 pthread\_mutex\_destroy。 | 外部符号 | 调用约定未知 |
| [0x101570](0x101570.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_init\` | 将调用转发给外部函数 pthread\_cond\_init。 | 外部符号 | 调用约定未知 |
| [0x101580](0x101580.c) | \`&lt;EXTERNAL&gt;::msgConstructWithTime\` | 将调用转发给外部函数 msgConstructWithTime。 | 外部符号 | — |
| [0x101590](0x101590.c) | \`&lt;EXTERNAL&gt;::sem\_destroy\` | 将调用转发给外部函数 sem\_destroy。 | 外部符号 | 调用约定未知 |
| [0x1015a0](0x1015a0.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 将调用转发给外部函数 vsnprintf。 | 外部符号 | 调用约定未知 |
| [0x1015b0](0x1015b0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_destroy\` | 将调用转发给外部函数 pthread\_cond\_destroy。 | 外部符号 | 调用约定未知 |
| [0x1015c0](0x1015c0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x1015d0](0x1015d0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x1015e0](0x1015e0.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x1015f8](0x1015f8.c) | \`FUN\_001015f8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101628](0x101628.c) | \`FUN\_00101628\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101660](0x101660.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_001015f8。 | 未确认 | — |
| [0x1016a8](0x1016a8.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1016f0](0x1016f0.c) | \`FUN\_001016f0\` | 功能未能确认。 | 未确认 | — |
| [0x10172c](0x10172c.c) | \`FUN\_0010172c\` | 功能未能确认。 | 未确认 | — |
| [0x10174c](0x10174c.c) | \`FUN\_0010174c\` | 功能未能确认。 | 未确认 | — |
| [0x101938](0x101938.c) | \`FUN\_00101938\` | 功能未能确认；可见对 dbgSetThrdName 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x101990](0x101990.c) | \`FUN\_00101990\` | 功能未能确认；可见将 200 写入 DAT\_001143f8 的操作。 | 未确认 | — |
| [0x1019e0](0x1019e0.c) | \`FUN\_001019e0\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x101a28](0x101a28.c) | \`FUN\_00101a28\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x101c54](0x101c54.c) | \`FUN\_00101c54\` | 功能未能确认；可见对 sem\_destroy、pthread\_mutex\_destroy 的调用。 | 未确认 | — |
| [0x101e14](0x101e14.c) | \`FUN\_00101e14\` | 功能未能确认；可见对 msgConstructWithTime、strlen 的调用。 | 未确认 | — |
| [0x101ed8](0x101ed8.c) | \`FUN\_00101ed8\` | 功能未能确认；可见对 vsnprintf 的调用。 | 未确认 | — |
| [0x101f9c](0x101f9c.c) | \`FUN\_00101f9c\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x102098](0x102098.c) | \`FUN\_00102098\` | 功能未能确认；可见对 \_\_ctype\_tolower\_loc 的调用。 | 未确认 | — |
| [0x102800](0x102800.c) | \`FUN\_00102800\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | 全局起始猜测 |
| [0x102928](0x102928.c) | \`modInit\` | 功能未能确认；可见对 sem\_init、pthread\_mutex\_init 的调用。 | 未确认 | — |
| [0x102dc8](0x102dc8.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x115000](0x115000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115008](0x115008.c) | \`&lt;EXTERNAL&gt;::sem\_post\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115010](0x115010.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115018](0x115018.c) | \`&lt;EXTERNAL&gt;::MsgSetRcvFrom\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115020](0x115020.c) | \`&lt;EXTERNAL&gt;::MsgSetRawMsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115028](0x115028.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115030](0x115030.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115040](0x115040.c) | \`&lt;EXTERNAL&gt;::ratelimitDestruct\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115048](0x115048.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_tolower\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115050](0x115050.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115058](0x115058.c) | \`&lt;EXTERNAL&gt;::atoi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115060](0x115060.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115068](0x115068.c) | \`&lt;EXTERNAL&gt;::ratelimitNew\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115070](0x115070.c) | \`&lt;EXTERNAL&gt;::ratelimitAddMsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115078](0x115078.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115088](0x115088.c) | \`&lt;EXTERNAL&gt;::srSleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115090](0x115090.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115098](0x115098.c) | \`&lt;EXTERNAL&gt;::lookupPendingReloadCount\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1150a0](0x1150a0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1150a8](0x1150a8.c) | \`&lt;EXTERNAL&gt;::MsgSetInputName\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1150b0](0x1150b0.c) | \`&lt;EXTERNAL&gt;::MsgSetRcvFromIP\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1150b8](0x1150b8.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1150c0](0x1150c0.c) | \`&lt;EXTERNAL&gt;::MsgSetFlowControlType\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1150c8](0x1150c8.c) | \`&lt;EXTERNAL&gt;::sem\_wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1150d0](0x1150d0.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1150d8](0x1150d8.c) | \`&lt;EXTERNAL&gt;::sem\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1150e0](0x1150e0.c) | \`&lt;EXTERNAL&gt;::dbgprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1150e8](0x1150e8.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1150f0](0x1150f0.c) | \`&lt;EXTERNAL&gt;::currentTimeMills\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1150f8](0x1150f8.c) | \`&lt;EXTERNAL&gt;::dbgSetThrdName\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115100](0x115100.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115108](0x115108.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115110](0x115110.c) | \`&lt;EXTERNAL&gt;::msgConstructWithTime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115118](0x115118.c) | \`&lt;EXTERNAL&gt;::sem\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115120](0x115120.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115130](0x115130.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115138](0x115138.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115140](0x115140.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115148](0x115148.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
