<!-- index_readmes.py -->

# libVE.so · AArch64 · 603839cbfbad 函数索引

[上级组件](../README.md)

正文 105 · 未确认 95 · 截断正文 25 · 无正文 1 · 外部符号 48 · 控制流预警 87

地址分段：[0x101d80–0x11b0d0](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x101d80](0x101d80.c) | \`\_init\` | 调用 call\_weak\_fn 并返回其结果。 | 已注释 | — |
| [0x101da0](0x101da0.c) | \`FUN\_00101da0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x101dc0](0x101dc0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x101dd0](0x101dd0.c) | \`getVeVp9OpsS\` | 读取 VeVp9OpsS。 | 已注释 | 调用约定未知 |
| [0x101de0](0x101de0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x101df0](0x101df0.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x101e00](0x101e00.c) | \`&lt;EXTERNAL&gt;::CdcMallocGetInfo\` | 将调用转发给外部函数 CdcMallocGetInfo。 | 外部符号 | — |
| [0x101e10](0x101e10.c) | \`VeGetDramType\` | 调用 VeGetDramType 并返回其结果。 | 已注释 | — |
| [0x101e20](0x101e20.c) | \`VeSetSpeed\` | 调用 VeSetSpeed 并返回其结果。 | 已注释 | — |
| [0x101e30](0x101e30.c) | \`&lt;EXTERNAL&gt;::atoi\` | 将调用转发给外部函数 atoi。 | 外部符号 | 调用约定未知 |
| [0x101e40](0x101e40.c) | \`VeGetGroupRegAddr\` | 调用 VeGetGroupRegAddr 并返回其结果。 | 已注释 | — |
| [0x101e50](0x101e50.c) | \`&lt;EXTERNAL&gt;::getpid\` | 将调用转发给外部函数 getpid。 | 外部符号 | 调用约定未知 |
| [0x101e60](0x101e60.c) | \`&lt;EXTERNAL&gt;::open\` | 将调用转发给外部函数 open。 | 外部符号 | 调用约定未知 |
| [0x101e70](0x101e70.c) | \`getIcVersion\` | 将调用转交给 getIcVersion。 | 已注释 | — |
| [0x101e80](0x101e80.c) | \`setTopRegistersJpeg\` | 设置 TopRegistersJpeg。 | 已注释 | — |
| [0x101e90](0x101e90.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x101ea0](0x101ea0.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x101eb0](0x101eb0.c) | \`VeSetDramType\` | 将调用转交给 VeSetDramType。 | 已注释 | — |
| [0x101ec0](0x101ec0.c) | \`&lt;EXTERNAL&gt;::cdc\_malloc\` | 将调用转发给外部函数 cdc\_malloc。 | 外部符号 | — |
| [0x101ed0](0x101ed0.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x101ee0](0x101ee0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x101ef0](0x101ef0.c) | \`getVeAwOpsS\` | 读取 VeAwOpsS。 | 已注释 | 调用约定未知 |
| [0x101f00](0x101f00.c) | \`Vp9Reset\` | 将调用转交给 Vp9Reset。 | 已注释 | — |
| [0x101f10](0x101f10.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x101f20](0x101f20.c) | \`&lt;EXTERNAL&gt;::mmap\` | 将调用转发给外部函数 mmap。 | 外部符号 | 调用约定未知 |
| [0x101f30](0x101f30.c) | \`&lt;EXTERNAL&gt;::munmap\` | 将调用转发给外部函数 munmap。 | 外部符号 | 调用约定未知 |
| [0x101f40](0x101f40.c) | \`VeProcInfoReset\` | 调用 VeProcInfoReset 并返回其结果。 | 已注释 | — |
| [0x101f50](0x101f50.c) | \`&lt;EXTERNAL&gt;::usleep\` | 将调用转发给外部函数 usleep。 | 外部符号 | 调用约定未知 |
| [0x101f60](0x101f60.c) | \`VeProcInfoUpdate\` | 调用 VeProcInfoUpdate 并返回其结果。 | 已注释 | — |
| [0x101f70](0x101f70.c) | \`&lt;EXTERNAL&gt;::cdc\_free\` | 将调用转发给外部函数 cdc\_free。 | 外部符号 | — |
| [0x101f80](0x101f80.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x101f90](0x101f90.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x101fa0](0x101fa0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x101fb0](0x101fb0.c) | \`&lt;EXTERNAL&gt;::syscall\` | 将调用转发给外部函数 syscall。 | 外部符号 | 调用约定未知 |
| [0x101fc0](0x101fc0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x101fd0](0x101fd0.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 将调用转发给外部函数 ioctl。 | 外部符号 | 调用约定未知 |
| [0x101fe0](0x101fe0.c) | \`call\_weak\_fn\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x101ff8](0x101ff8.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102028](0x102028.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102060](0x102060.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x1020a8](0x1020a8.c) | \`frame\_dummy\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1020ac](0x1020ac.c) | \`CdcMemGetDebugInfo\` | 功能未能确认。 | 未确认 | — |
| [0x1020dc](0x1020dc.c) | \`initVELocks\` | 初始化 VELocks。 | 已注释 | 全局起始猜测、子程序不返回 |
| [0x102354](0x102354.c) | \`readSyncIdle\` | 读取 SyncIdle。 | 已注释 | — |
| [0x102428](0x102428.c) | \`veInquireIdle\` | 功能未能确认；可见对 readSyncIdle、usleep 的调用。 | 未确认 | 全局起始猜测 |
| [0x1024d0](0x1024d0.c) | \`lockReg00\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x102594](0x102594.c) | \`unLockReg00\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x102658](0x102658.c) | \`lockReg04\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x10271c](0x10271c.c) | \`unLockReg04\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x1027e0](0x1027e0.c) | \`lockDecoder\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x10282c](0x10282c.c) | \`lockJpegDecoder\` | 功能未能确认；可见对 ioctl、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1028f0](0x1028f0.c) | \`lockEncoder\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x102934](0x102934.c) | \`unLockDecoder\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x102978](0x102978.c) | \`unLockEncoder\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x1029bc](0x1029bc.c) | \`unLockJpegDecoder\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x102a00](0x102a00.c) | \`setTopRegisters\` | 设置 TopRegisters。 | 已注释 | 全局起始猜测 |
| [0x102d20](0x102d20.c) | \`setTopRegistersJpeg\` | 设置 TopRegistersJpeg。 | 已注释 | 全局起始猜测 |
| [0x102ecc](0x102ecc.c) | \`resetDecAndEnc\` | 重置 DecAndEnc。 | 已注释 | — |
| [0x102f20](0x102f20.c) | \`resetDecoder\` | 重置 Decoder。 | 已注释 | 全局起始猜测 |
| [0x103118](0x103118.c) | \`resetJpegDecoder\` | 重置 JpegDecoder。 | 已注释 | 全局起始猜测 |
| [0x103278](0x103278.c) | \`resetEncoder\` | 重置 Encoder。 | 已注释 | 全局起始猜测 |
| [0x1033e8](0x1033e8.c) | \`waitInterruptDecoder\` | 功能未能确认；可见对 ioctl、veInquireIdle 的调用。 | 未确认 | 全局起始猜测 |
| [0x10348c](0x10348c.c) | \`waitInterruptEncoder\` | 功能未能确认；可见对 ioctl、veInquireIdle 的调用。 | 未确认 | — |
| [0x103558](0x103558.c) | \`waitInterruptJpegDecode\` | 功能未能确认；可见对 ioctl、veInquireIdle 的调用。 | 未确认 | 全局起始猜测 |
| [0x103644](0x103644.c) | \`enableEncoder\` | 启用 Encoder。 | 已注释 | 全局起始猜测 |
| [0x1037b4](0x1037b4.c) | \`disableEncoder\` | 禁用 Encoder。 | 已注释 | 全局起始猜测 |
| [0x10393c](0x10393c.c) | \`enableDecoder\` | 启用 Decoder。 | 已注释 | 全局起始猜测 |
| [0x103cb4](0x103cb4.c) | \`disableDecoder\` | 禁用 Decoder。 | 已注释 | 全局起始猜测 |
| [0x103db8](0x103db8.c) | \`enableJpegDecoder\` | 启用 JpegDecoder。 | 已注释 | 全局起始猜测 |
| [0x103ea0](0x103ea0.c) | \`disableJpegDecoder\` | 禁用 JpegDecoder。 | 已注释 | 全局起始猜测 |
| [0x103fa0](0x103fa0.c) | \`getIcVersion\` | 功能未能确认；可见对 usleep 的调用。 | 未确认 | 全局起始猜测 |
| [0x104248](0x104248.c) | \`setIcVeFreq\` | 设置 IcVeFreq。 | 已注释 | — |
| [0x1043b8](0x1043b8.c) | \`VeInitialize\` | 功能未能确认；可见对 cdc\_malloc、memcpy 的调用。 | 未确认 | 全局起始猜测 |
| [0x1049b0](0x1049b0.c) | \`VeRelease\` | 功能未能确认；可见对 ioctl、munmap 的调用。 | 未确认 | 全局起始猜测 |
| [0x104c40](0x104c40.c) | \`VeLock\` | 功能未能确认；可见对 lockDecoder、lockJpegDecoder 的调用。 | 未确认 | — |
| [0x104cc4](0x104cc4.c) | \`VeUnLock\` | 功能未能确认；可见对 unLockDecoder、unLockJpegDecoder 的调用。 | 未确认 | — |
| [0x104d48](0x104d48.c) | \`VeReset\` | 功能未能确认；可见对 resetDecoder、resetJpegDecoder 的调用。 | 未确认 | — |
| [0x104dbc](0x104dbc.c) | \`VeWaitInterrupt\` | 功能未能确认；可见对 waitInterruptDecoder、waitInterruptJpegDecode 的调用。 | 未确认 | — |
| [0x104e40](0x104e40.c) | \`VeGetChipId\` | 功能未能确认；可见对 open、ioctl 的调用。 | 未确认 | 全局起始猜测 |
| [0x1052f8](0x1052f8.c) | \`VeGetGroupRegAddr\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x1053fc](0x1053fc.c) | \`VeGetIcVeVersion\` | 功能未能确认。 | 未确认 | — |
| [0x10541c](0x10541c.c) | \`VeGetDramType\` | 功能未能确认。 | 未确认 | — |
| [0x10543c](0x10543c.c) | \`VeGetPhyOffset\` | 功能未能确认。 | 未确认 | — |
| [0x10545c](0x10545c.c) | \`VeSetDramType\` | 功能未能确认；可见对 VeGetDramType 的调用。 | 未确认 | — |
| [0x105540](0x105540.c) | \`VeSetDdrMode\` | 功能未能确认；可见对 VeSetDramType 的调用。 | 未确认 | 全局起始猜测 |
| [0x1055f0](0x1055f0.c) | \`VeSetSpeed\` | 功能未能确认；可见对 lockDecoder、lockEncoder 的调用。 | 未确认 | 全局起始猜测 |
| [0x105740](0x105740.c) | \`VeSetEnableAfbcFlag\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x1057b4](0x1057b4.c) | \`VeSetAdjustDramSpeedFlag\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x105828](0x105828.c) | \`VeEnableVe\` | 功能未能确认；可见对 ioctl、enableDecoder 的调用。 | 未确认 | — |
| [0x1058c4](0x1058c4.c) | \`VeDisableVe\` | 功能未能确认；可见对 ioctl、disableDecoder 的调用。 | 未确认 | — |
| [0x105960](0x105960.c) | \`VeInitEncoderPerformance\` | 功能未能确认；可见对 lockDecoder、lockEncoder 的调用。 | 未确认 | — |
| [0x105a84](0x105a84.c) | \`VeUninitEncoderPerformance\` | 功能未能确认；可见对 lockDecoder、lockEncoder 的调用。 | 未确认 | — |
| [0x105bd8](0x105bd8.c) | \`VeGetIommuAddr\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x105c10](0x105c10.c) | \`VeFreeIommuAddr\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x105c48](0x105c48.c) | \`VeSetProcInfo\` | 功能未能确认；可见对 ioctl、VeProcInfoReset 的调用。 | 未确认 | 全局起始猜测 |
| [0x105dc8](0x105dc8.c) | \`VeStopProcInfo\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | 全局起始猜测 |
| [0x105e58](0x105e58.c) | \`procInfoAddHeadInfo\` | 功能未能确认；可见对 cdc\_malloc、memcpy 的调用。 | 未确认 | 全局起始猜测 |
| [0x105f9c](0x105f9c.c) | \`procInfoAddData\` | 功能未能确认；可见对 cdc\_malloc、memcpy 的调用。 | 未确认 | 全局起始猜测 |
| [0x1061bc](0x1061bc.c) | \`VeProcInfoUpdate\` | 功能未能确认；可见对 procInfoAddData、cdc\_malloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x1063a8](0x1063a8.c) | \`VeProcInfoReset\` | 功能未能确认；可见对 cdc\_free、builtin\_strncpy 的调用。 | 未确认 | 全局起始猜测 |
| [0x1064e4](0x1064e4.c) | \`getVeAwOpsS\` | 读取 VeAwOpsS。 | 已注释 | 调用约定未知 |
| [0x1064f4](0x1064f4.c) | \`e843419@0004\_00000038\_f58\` | 功能未能确认；可见对 unLockReg04、enableDecoder 的调用。 | 未确认 | 全局起始猜测 |
| [0x1074f0](0x1074f0.c) | \`Vp9Initialize\` | 功能未能确认；可见对 cdc\_malloc、memcpy 的调用。 | 未确认 | 全局起始猜测 |
| [0x107764](0x107764.c) | \`Vp9Release\` | 功能未能确认；可见对 ioctl、munmap 的调用。 | 未确认 | 全局起始猜测 |
| [0x107928](0x107928.c) | \`Vp9Lock\` | 调用 pthread\_mutex\_lock 获取互斥锁。 | 已注释 | — |
| [0x107948](0x107948.c) | \`Vp9UnLock\` | 调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x107968](0x107968.c) | \`Vp9Reset\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x107998](0x107998.c) | \`Vp9WaitInterrupt\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | 全局起始猜测 |
| [0x107a24](0x107a24.c) | \`Vp9GetChipId\` | 功能未能确认。 | 未确认 | — |
| [0x107a38](0x107a38.c) | \`Vp9GetGroupRegAddr\` | 功能未能确认。 | 未确认 | — |
| [0x107a58](0x107a58.c) | \`Vp9GetIcVeVersion\` | 功能未能确认。 | 未确认 | — |
| [0x107a6c](0x107a6c.c) | \`Vp9GetDramType\` | 功能未能确认。 | 未确认 | — |
| [0x107a80](0x107a80.c) | \`Vp9GetPhyOffset\` | 功能未能确认。 | 未确认 | — |
| [0x107a94](0x107a94.c) | \`Vp9SetDramType\` | 功能未能确认。 | 未确认 | — |
| [0x107aa8](0x107aa8.c) | \`Vp9SetDdrMode\` | 功能未能确认。 | 未确认 | — |
| [0x107ac0](0x107ac0.c) | \`Vp9SetSpeed\` | 功能未能确认。 | 未确认 | — |
| [0x107ad8](0x107ad8.c) | \`Vp9SetEnableAfbcFlag\` | 功能未能确认。 | 未确认 | — |
| [0x107af0](0x107af0.c) | \`Vp9SetAdjustDramSpeedFlag\` | 功能未能确认。 | 未确认 | — |
| [0x107b08](0x107b08.c) | \`Vp9EnableVe\` | 功能未能确认。 | 未确认 | — |
| [0x107b1c](0x107b1c.c) | \`Vp9DisableVe\` | 功能未能确认。 | 未确认 | — |
| [0x107b30](0x107b30.c) | \`Vp9InitDecoderPerformance\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x107ba0](0x107ba0.c) | \`Vp9UninitDecoderPerformance\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x107c10](0x107c10.c) | \`Vp9GetIommuAddr\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x107c48](0x107c48.c) | \`Vp9FreeIommuAddr\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x107c80](0x107c80.c) | \`Vp9ProcInfoUpdate\` | 功能未能确认。 | 未确认 | — |
| [0x107ca0](0x107ca0.c) | \`Vp9ProcInfoReset\` | 功能未能确认。 | 未确认 | — |
| [0x107cb4](0x107cb4.c) | \`getVeVp9OpsS\` | 读取 VeVp9OpsS。 | 已注释 | 全局起始猜测、调用约定未知 |
| [0x107d0c](0x107d0c.c) | \`GetVeOpsS\` | 功能未能确认；可见对 getVeAwOpsS、getVeVp9OpsS 的调用。 | 未确认 | 全局起始猜测 |
| [0x107d90](0x107d90.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x11b000](0x11b000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11b008](0x11b008.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11b010](0x11b010.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11b018](0x11b018.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11b020](0x11b020.c) | \`&lt;EXTERNAL&gt;::CdcMallocGetInfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11b028](0x11b028.c) | \`&lt;EXTERNAL&gt;::atoi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11b030](0x11b030.c) | \`&lt;EXTERNAL&gt;::getpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11b038](0x11b038.c) | \`&lt;EXTERNAL&gt;::open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11b040](0x11b040.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11b048](0x11b048.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11b058](0x11b058.c) | \`&lt;EXTERNAL&gt;::cdc\_malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11b060](0x11b060.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11b068](0x11b068.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11b078](0x11b078.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11b080](0x11b080.c) | \`&lt;EXTERNAL&gt;::mmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11b088](0x11b088.c) | \`&lt;EXTERNAL&gt;::munmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11b090](0x11b090.c) | \`&lt;EXTERNAL&gt;::usleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11b098](0x11b098.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11b0a0](0x11b0a0.c) | \`&lt;EXTERNAL&gt;::cdc\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11b0a8](0x11b0a8.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11b0b0](0x11b0b0.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11b0b8](0x11b0b8.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11b0c0](0x11b0c0.c) | \`&lt;EXTERNAL&gt;::syscall\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11b0c8](0x11b0c8.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11b0d0](0x11b0d0.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
