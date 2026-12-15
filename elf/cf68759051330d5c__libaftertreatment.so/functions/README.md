<!-- index_readmes.py -->

# libaftertreatment.so · AArch64 · cf6875905133 函数索引

[上级组件](../README.md)

正文 28 · 未确认 41 · 截断正文 20 · 无正文 1 · 外部符号 38 · 控制流预警 45

地址分段：[0x100dd0–0x1140a0](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x100dd0](0x100dd0.c) | \`\_init\` | 调用 call\_weak\_fn 并返回其结果。 | 已注释 | — |
| [0x100df0](0x100df0.c) | \`FUN\_00100df0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x100e10](0x100e10.c) | \`ATMCreate\` | 调用 ATMCreate 并返回其结果。 | 已注释 | — |
| [0x100e20](0x100e20.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x100e30](0x100e30.c) | \`&lt;EXTERNAL&gt;::GetVeOpsS\` | 将调用转发给外部函数 GetVeOpsS。 | 外部符号 | — |
| [0x100e40](0x100e40.c) | \`&lt;EXTERNAL&gt;::MemAdapterGetOpsS\` | 将调用转发给外部函数 MemAdapterGetOpsS。 | 外部符号 | — |
| [0x100e50](0x100e50.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x100e60](0x100e60.c) | \`&lt;EXTERNAL&gt;::FbmReturnPicture\` | 将调用转发给外部函数 FbmReturnPicture。 | 外部符号 | — |
| [0x100e70](0x100e70.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x100e80](0x100e80.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 将调用转发给外部函数 pthread\_mutex\_init。 | 外部符号 | 调用约定未知 |
| [0x100e90](0x100e90.c) | \`&lt;EXTERNAL&gt;::SDPrePare\` | 将调用转发给外部函数 SDPrePare。 | 外部符号 | — |
| [0x100ea0](0x100ea0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x100eb0](0x100eb0.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x100ec0](0x100ec0.c) | \`&lt;EXTERNAL&gt;::FbmRequestPicture\` | 将调用转发给外部函数 FbmRequestPicture。 | 外部符号 | — |
| [0x100ed0](0x100ed0.c) | \`&lt;EXTERNAL&gt;::SDDestory\` | 将调用转发给外部函数 SDDestory。 | 外部符号 | — |
| [0x100ee0](0x100ee0.c) | \`&lt;EXTERNAL&gt;::SDCreate\` | 将调用转发给外部函数 SDCreate。 | 外部符号 | — |
| [0x100ef0](0x100ef0.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x100f00](0x100f00.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x100f10](0x100f10.c) | \`&lt;EXTERNAL&gt;::SDProcess\` | 将调用转发给外部函数 SDProcess。 | 外部符号 | — |
| [0x100f20](0x100f20.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x100f30](0x100f30.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x100f40](0x100f40.c) | \`call\_weak\_fn\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x100f58](0x100f58.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100f88](0x100f88.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100fc0](0x100fc0.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x101008](0x101008.c) | \`frame\_dummy\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10100c](0x10100c.c) | \`CdcMemPalloc\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x101074](0x101074.c) | \`CdcMemPfree\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1010e0](0x1010e0.c) | \`CdcMemGetPhysicAddressCpu\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x101138](0x101138.c) | \`CdcVeInit\` | 功能未能确认。 | 未确认 | — |
| [0x101160](0x101160.c) | \`InterDequeue\` | 功能未能确认。 | 未确认 | — |
| [0x1011ac](0x1011ac.c) | \`InterEnqueue\` | 功能未能确认。 | 未确认 | — |
| [0x101224](0x101224.c) | \`InterAllocBuffer\` | 功能未能确认；可见对 CdcMemPalloc、CdcMemGetPhysicAddressCpu 的调用。 | 未确认 | 全局起始猜测 |
| [0x1015cc](0x1015cc.c) | \`ATMCreate\` | 功能未能确认；可见对 pthread\_mutex\_init 的调用。 | 未确认 | 全局起始猜测 |
| [0x1016c8](0x1016c8.c) | \`ATMCreate2\` | 功能未能确认；可见对 GetVeOpsS、CdcVeInit 的调用。 | 未确认 | 全局起始猜测、调用约定未知 |
| [0x101770](0x101770.c) | \`ATMInitialize\` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x1017d8](0x1017d8.c) | \`ATMDestory\` | 功能未能确认；可见对 SDDestory、CdcMemPfree 的调用。 | 未确认 | — |
| [0x1018b0](0x1018b0.c) | \`ATMSetParam\` | 功能未能确认；可见对 printf、pthread\_mutex\_lock 的调用。 | 未确认 | 全局起始猜测 |
| [0x101998](0x101998.c) | \`ATMScaleDownPrepare\` | 功能未能确认；可见对 SDPrePare 的调用。 | 未确认 | — |
| [0x1019d8](0x1019d8.c) | \`ATMCreateFrameQueue\` | 功能未能确认；可见对 InterAllocBuffer 的调用。 | 未确认 | 全局起始猜测 |
| [0x101b20](0x101b20.c) | \`ATMSetFrameAddr\` | 功能未能确认；可见对 InterEnqueue 的调用。 | 未确认 | 全局起始猜测 |
| [0x101cc0](0x101cc0.c) | \`ATMSetFrameNewAddr\` | 功能未能确认；可见对 InterDequeue、InterEnqueue 的调用。 | 未确认 | 全局起始猜测 |
| [0x101da4](0x101da4.c) | \`ATMReset\` | 功能未能确认。 | 未确认 | — |
| [0x101db8](0x101db8.c) | \`ATMRequstPicture\` | 功能未能确认；可见对 InterDequeue 的调用。 | 未确认 | 全局起始猜测 |
| [0x101e94](0x101e94.c) | \`ATMReturnPicture\` | 功能未能确认；可见对 InterEnqueue 的调用。 | 未确认 | 全局起始猜测 |
| [0x101f78](0x101f78.c) | \`ATMAfterTreat\` | 功能未能确认；可见对 FbmRequestPicture、InterDequeue 的调用。 | 未确认 | 全局起始猜测 |
| [0x102170](0x102170.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x114000](0x114000.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114008](0x114008.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114010](0x114010.c) | \`&lt;EXTERNAL&gt;::GetVeOpsS\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114018](0x114018.c) | \`&lt;EXTERNAL&gt;::MemAdapterGetOpsS\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114020](0x114020.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114028](0x114028.c) | \`&lt;EXTERNAL&gt;::FbmReturnPicture\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114030](0x114030.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114040](0x114040.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114048](0x114048.c) | \`&lt;EXTERNAL&gt;::SDPrePare\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114050](0x114050.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114058](0x114058.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114060](0x114060.c) | \`&lt;EXTERNAL&gt;::FbmRequestPicture\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114068](0x114068.c) | \`&lt;EXTERNAL&gt;::SDDestory\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114070](0x114070.c) | \`&lt;EXTERNAL&gt;::SDCreate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114078](0x114078.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114080](0x114080.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114088](0x114088.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114090](0x114090.c) | \`&lt;EXTERNAL&gt;::SDProcess\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114098](0x114098.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1140a0](0x1140a0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
