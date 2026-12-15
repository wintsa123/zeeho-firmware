<!-- index_readmes.py -->

# libvencoder.so · AArch64 · a5094ce9a5b1 函数索引

[上级组件](../README.md)

正文 64 · 未确认 82 · 截断正文 39 · 无正文 1 · 外部符号 76 · 控制流预警 60

地址分段：[0x101960–0x116160](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x101960](0x101960.c) | \`\_init\` | 调用 call\_weak\_fn 并返回其结果。 | 已注释 | — |
| [0x101980](0x101980.c) | \`FUN\_00101980\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x1019a0](0x1019a0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x1019b0](0x1019b0.c) | \`&lt;EXTERNAL&gt;::AddInputBuffer\` | 将调用转发给外部函数 AddInputBuffer。 | 外部符号 | — |
| [0x1019c0](0x1019c0.c) | \`&lt;EXTERNAL&gt;::EncIspCreate\` | 将调用转发给外部函数 EncIspCreate。 | 外部符号 | — |
| [0x1019d0](0x1019d0.c) | \`&lt;EXTERNAL&gt;::GetUsedInputBuffer\` | 将调用转发给外部函数 GetUsedInputBuffer。 | 外部符号 | — |
| [0x1019e0](0x1019e0.c) | \`AllocInputBuffer\` | 调用 AllocInputBuffer 并返回其结果。 | 已注释 | — |
| [0x1019f0](0x1019f0.c) | \`AlreadyUsedInputBuffer\` | 调用 AlreadyUsedInputBuffer 并返回其结果。 | 已注释 | — |
| [0x101a00](0x101a00.c) | \`VideoEncoderGetVeIommuAddr\` | 将调用转交给 VideoEncoderGetVeIommuAddr。 | 已注释 | — |
| [0x101a10](0x101a10.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x101a20](0x101a20.c) | \`&lt;EXTERNAL&gt;::CdcIonGetMemType\` | 将调用转发给外部函数 CdcIonGetMemType。 | 外部符号 | — |
| [0x101a30](0x101a30.c) | \`GetOneAllocInputBuffer\` | 调用 GetOneAllocInputBuffer 并返回其结果。 | 已注释 | — |
| [0x101a40](0x101a40.c) | \`&lt;EXTERNAL&gt;::EncAdpaterRelease\` | 将调用转发给外部函数 EncAdpaterRelease。 | 外部符号 | — |
| [0x101a50](0x101a50.c) | \`&lt;EXTERNAL&gt;::ReturnOneAllocateInputBuffer\` | 将调用转发给外部函数 ReturnOneAllocateInputBuffer。 | 外部符号 | — |
| [0x101a60](0x101a60.c) | \`&lt;EXTERNAL&gt;::GetVeOpsS\` | 将调用转发给外部函数 GetVeOpsS。 | 外部符号 | — |
| [0x101a70](0x101a70.c) | \`&lt;EXTERNAL&gt;::FrameBufferManagerCreate\` | 将调用转发给外部函数 FrameBufferManagerCreate。 | 外部符号 | — |
| [0x101a80](0x101a80.c) | \`&lt;EXTERNAL&gt;::MemAdapterGetOpsS\` | 将调用转发给外部函数 MemAdapterGetOpsS。 | 外部符号 | — |
| [0x101a90](0x101a90.c) | \`&lt;EXTERNAL&gt;::\_\_EncAdapterMemGetVeAddrOffset\` | 将调用转发给外部函数 \_\_EncAdapterMemGetVeAddrOffset。 | 外部符号 | — |
| [0x101aa0](0x101aa0.c) | \`VideoEncodeOneFrame\` | 调用 VideoEncodeOneFrame 并返回其结果。 | 已注释 | — |
| [0x101ab0](0x101ab0.c) | \`&lt;EXTERNAL&gt;::EncIspDestroy\` | 将调用转发给外部函数 EncIspDestroy。 | 外部符号 | — |
| [0x101ac0](0x101ac0.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x101ad0](0x101ad0.c) | \`&lt;EXTERNAL&gt;::CdcIonGetFd\` | 将调用转发给外部函数 CdcIonGetFd。 | 外部符号 | — |
| [0x101ae0](0x101ae0.c) | \`ReturnOneAllocInputBuffer\` | 调用 ReturnOneAllocInputBuffer 并返回其结果。 | 已注释 | — |
| [0x101af0](0x101af0.c) | \`VideoEncInit\` | 调用 VideoEncInit 并返回其结果。 | 已注释 | — |
| [0x101b00](0x101b00.c) | \`&lt;EXTERNAL&gt;::EncAdapterInitializeMem\` | 将调用转发给外部函数 EncAdapterInitializeMem。 | 外部符号 | — |
| [0x101b10](0x101b10.c) | \`&lt;EXTERNAL&gt;::cdc\_malloc\` | 将调用转发给外部函数 cdc\_malloc。 | 外部符号 | — |
| [0x101b20](0x101b20.c) | \`&lt;EXTERNAL&gt;::CdcMallocCheckFlag\` | 将调用转发给外部函数 CdcMallocCheckFlag。 | 外部符号 | — |
| [0x101b30](0x101b30.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x101b40](0x101b40.c) | \`VideoEncCreate\` | 调用 VideoEncCreate 并返回其结果。 | 已注释 | — |
| [0x101b50](0x101b50.c) | \`AddOneInputBuffer\` | 调用 AddOneInputBuffer 并返回其结果。 | 已注释 | — |
| [0x101b60](0x101b60.c) | \`&lt;EXTERNAL&gt;::GetInputBuffer\` | 将调用转发给外部函数 GetInputBuffer。 | 外部符号 | — |
| [0x101b70](0x101b70.c) | \`&lt;EXTERNAL&gt;::GetUnencodedBufferNum\` | 将调用转发给外部函数 GetUnencodedBufferNum。 | 外部符号 | — |
| [0x101b80](0x101b80.c) | \`GetOneBitstreamFrame\` | 调用 GetOneBitstreamFrame 并返回其结果。 | 已注释 | — |
| [0x101b90](0x101b90.c) | \`&lt;EXTERNAL&gt;::CdcIonClose\` | 将调用转发给外部函数 CdcIonClose。 | 外部符号 | — |
| [0x101ba0](0x101ba0.c) | \`&lt;EXTERNAL&gt;::CdcIonGetPhyAdr\` | 将调用转发给外部函数 CdcIonGetPhyAdr。 | 外部符号 | — |
| [0x101bb0](0x101bb0.c) | \`FlushCacheAllocInputBuffer\` | 调用 FlushCacheAllocInputBuffer 并返回其结果。 | 已注释 | — |
| [0x101bc0](0x101bc0.c) | \`VideoEncUnInit\` | 调用 VideoEncUnInit 并返回其结果。 | 已注释 | — |
| [0x101bd0](0x101bd0.c) | \`&lt;EXTERNAL&gt;::FlushCacheAllocateInputBuffer\` | 将调用转发给外部函数 FlushCacheAllocateInputBuffer。 | 外部符号 | — |
| [0x101be0](0x101be0.c) | \`&lt;EXTERNAL&gt;::AllocateInputBuffer\` | 将调用转发给外部函数 AllocateInputBuffer。 | 外部符号 | — |
| [0x101bf0](0x101bf0.c) | \`&lt;EXTERNAL&gt;::ResetFrameBuffer\` | 将调用转发给外部函数 ResetFrameBuffer。 | 外部符号 | — |
| [0x101c00](0x101c00.c) | \`&lt;EXTERNAL&gt;::CdcIonFree\` | 将调用转发给外部函数 CdcIonFree。 | 外部符号 | — |
| [0x101c10](0x101c10.c) | \`&lt;EXTERNAL&gt;::GetOneAllocateInputBuffer\` | 将调用转发给外部函数 GetOneAllocateInputBuffer。 | 外部符号 | — |
| [0x101c20](0x101c20.c) | \`&lt;EXTERNAL&gt;::CdcIonImport\` | 将调用转发给外部函数 CdcIonImport。 | 外部符号 | — |
| [0x101c30](0x101c30.c) | \`&lt;EXTERNAL&gt;::FrameBufferManagerDestroy\` | 将调用转发给外部函数 FrameBufferManagerDestroy。 | 外部符号 | — |
| [0x101c40](0x101c40.c) | \`FreeOneBitStreamFrame\` | 调用 FreeOneBitStreamFrame 并返回其结果。 | 已注释 | — |
| [0x101c50](0x101c50.c) | \`&lt;EXTERNAL&gt;::CdcMallocReport\` | 将调用转发给外部函数 CdcMallocReport。 | 外部符号 | — |
| [0x101c60](0x101c60.c) | \`&lt;EXTERNAL&gt;::cdc\_free\` | 将调用转发给外部函数 cdc\_free。 | 外部符号 | — |
| [0x101c70](0x101c70.c) | \`VideoEncSetParameter\` | 调用 VideoEncSetParameter 并返回其结果。 | 已注释 | — |
| [0x101c80](0x101c80.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x101c90](0x101c90.c) | \`&lt;EXTERNAL&gt;::EncIspFunction\` | 将调用转发给外部函数 EncIspFunction。 | 外部符号 | — |
| [0x101ca0](0x101ca0.c) | \`VideoEncDestroy\` | 将调用转交给 VideoEncDestroy。 | 已注释 | — |
| [0x101cb0](0x101cb0.c) | \`&lt;EXTERNAL&gt;::CdcIonOpen\` | 将调用转发给外部函数 CdcIonOpen。 | 外部符号 | — |
| [0x101cc0](0x101cc0.c) | \`&lt;EXTERNAL&gt;::EncAdapterGetICVersion\` | 将调用转发给外部函数 EncAdapterGetICVersion。 | 外部符号 | — |
| [0x101cd0](0x101cd0.c) | \`&lt;EXTERNAL&gt;::AddUsedInputBuffer\` | 将调用转发给外部函数 AddUsedInputBuffer。 | 外部符号 | — |
| [0x101ce0](0x101ce0.c) | \`VideoEncoderFreeVeIommuAddr\` | 将调用转交给 VideoEncoderFreeVeIommuAddr。 | 已注释 | — |
| [0x101cf0](0x101cf0.c) | \`call\_weak\_fn\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x101d08](0x101d08.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101d38](0x101d38.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101d70](0x101d70.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x101db8](0x101db8.c) | \`frame\_dummy\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101dbc](0x101dbc.c) | \`CdcVeInit\` | 功能未能确认。 | 未确认 | — |
| [0x101de4](0x101de4.c) | \`CdcVeRelease\` | 功能未能确认。 | 未确认 | — |
| [0x101e10](0x101e10.c) | \`CdcVeLock\` | 功能未能确认。 | 未确认 | — |
| [0x101e38](0x101e38.c) | \`CdcVeUnLock\` | 功能未能确认。 | 未确认 | — |
| [0x101e60](0x101e60.c) | \`CdcVeGetGroupRegAddr\` | 功能未能确认。 | 未确认 | — |
| [0x101e90](0x101e90.c) | \`CdcVeSetDdrMode\` | 功能未能确认。 | 未确认 | — |
| [0x101ec4](0x101ec4.c) | \`CdcVeSetSpeed\` | 功能未能确认。 | 未确认 | — |
| [0x101ef8](0x101ef8.c) | \`CdcVeInitEncoderPerformance\` | 功能未能确认。 | 未确认 | — |
| [0x101f2c](0x101f2c.c) | \`CdcVeUnInitEncoderPerformance\` | 功能未能确认。 | 未确认 | — |
| [0x101f60](0x101f60.c) | \`CdcVeGetIommuAddr\` | 功能未能确认。 | 未确认 | — |
| [0x101f90](0x101f90.c) | \`CdcVeFreeIommuAddr\` | 功能未能确认。 | 未确认 | — |
| [0x101fc0](0x101fc0.c) | \`LogVersionInfo\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测、调用约定未知 |
| [0x102068](0x102068.c) | \`VencoderDeviceCreate\` | 功能未能确认；可见对 cdc\_malloc、memcpy 的调用。 | 未确认 | — |
| [0x1020d0](0x1020d0.c) | \`VencoderDeviceDestroy\` | 功能未能确认；可见对 cdc\_free 的调用。 | 未确认 | — |
| [0x1020fc](0x1020fc.c) | \`VideoEncCreate\` | 功能未能确认；可见对 CdcMallocCheckFlag、LogVersionInfo 的调用。 | 未确认 | 全局起始猜测 |
| [0x1025c8](0x1025c8.c) | \`VideoEncDestroy\` | 功能未能确认；可见对 VideoEncUnInit、VencoderDeviceDestroy 的调用。 | 未确认 | — |
| [0x102678](0x102678.c) | \`VideoEncInit\` | 功能未能确认；可见对 FrameBufferManagerCreate、CdcVeInitEncoderPerformance 的调用。 | 未确认 | 全局起始猜测 |
| [0x102998](0x102998.c) | \`VideoEncUnInit\` | 功能未能确认；可见对 CdcVeUnInitEncoderPerformance、FrameBufferManagerDestroy 的调用。 | 未确认 | 全局起始猜测 |
| [0x102b0c](0x102b0c.c) | \`AllocInputBuffer\` | 功能未能确认；可见对 AllocateInputBuffer 的调用。 | 未确认 | 全局起始猜测 |
| [0x102c48](0x102c48.c) | \`GetOneAllocInputBuffer\` | 功能未能确认；可见对 GetOneAllocateInputBuffer 的调用。 | 未确认 | 全局起始猜测 |
| [0x102d24](0x102d24.c) | \`FlushCacheAllocInputBuffer\` | 功能未能确认；可见对 FlushCacheAllocateInputBuffer 的调用。 | 未确认 | 全局起始猜测 |
| [0x102dac](0x102dac.c) | \`ReturnOneAllocInputBuffer\` | 功能未能确认；可见对 ReturnOneAllocateInputBuffer 的调用。 | 未确认 | 全局起始猜测 |
| [0x102e88](0x102e88.c) | \`ReleaseAllocInputBuffer\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x102ef4](0x102ef4.c) | \`AddOneInputBuffer\` | 功能未能确认；可见对 AddInputBuffer 的调用。 | 未确认 | 全局起始猜测 |
| [0x102f90](0x102f90.c) | \`VideoEncodeOneFrame\` | 功能未能确认；可见对 \_\_EncAdapterMemGetVeAddrOffset、GetInputBuffer 的调用。 | 未确认 | — |
| [0x1030c4](0x1030c4.c) | \`AlreadyUsedInputBuffer\` | 功能未能确认；可见对 GetUsedInputBuffer 的调用。 | 未确认 | 全局起始猜测 |
| [0x103160](0x103160.c) | \`ValidBitstreamFrameNum\` | 功能未能确认。 | 未确认 | — |
| [0x103194](0x103194.c) | \`GetOneBitstreamFrame\` | 功能未能确认。 | 未确认 | — |
| [0x1031f8](0x1031f8.c) | \`FreeOneBitStreamFrame\` | 功能未能确认。 | 未确认 | — |
| [0x10325c](0x10325c.c) | \`VideoEncoderReset\` | 功能未能确认；可见对 ResetFrameBuffer 的调用。 | 未确认 | — |
| [0x1032e8](0x1032e8.c) | \`VideoEncoderGetUnencodedBufferNum\` | 功能未能确认；可见对 GetUnencodedBufferNum 的调用。 | 未确认 | — |
| [0x103324](0x103324.c) | \`VideoEncGetParameter\` | 功能未能确认。 | 未确认 | — |
| [0x103368](0x103368.c) | \`VideoEncSetParameter\` | 功能未能确认。 | 未确认 | — |
| [0x1033ac](0x1033ac.c) | \`VideoEncoderGetVeIommuAddr\` | 功能未能确认；可见对 CdcVeGetIommuAddr 的调用。 | 未确认 | — |
| [0x1033f0](0x1033f0.c) | \`VideoEncoderFreeVeIommuAddr\` | 功能未能确认；可见对 CdcVeFreeIommuAddr 的调用。 | 未确认 | — |
| [0x103434](0x103434.c) | \`VideoEncoderSetFreq\` | 功能未能确认；可见对 CdcVeSetSpeed 的调用。 | 未确认 | 全局起始猜测 |
| [0x1034d0](0x1034d0.c) | \`VideoEncoderSetDdrMode\` | 功能未能确认；可见对 CdcVeSetDdrMode 的调用。 | 未确认 | — |
| [0x103514](0x103514.c) | \`AWJpecEnc\` | 功能未能确认；可见对 CdcIonGetMemType、VideoEncCreate 的调用。 | 未确认 | 全局起始猜测 |
| [0x103d04](0x103d04.c) | \`VideoEncIspCreate\` | 功能未能确认；可见对 CdcMallocCheckFlag、EncIspCreate 的调用。 | 未确认 | 调用约定未知 |
| [0x103d1c](0x103d1c.c) | \`VideoEncIspDestroy\` | 功能未能确认；可见对 EncIspDestroy、CdcMallocReport 的调用。 | 未确认 | — |
| [0x103d40](0x103d40.c) | \`VideoEncIspFunction\` | 功能未能确认；可见对 EncIspFunction 的调用。 | 未确认 | — |
| [0x103d7c](0x103d7c.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x116000](0x116000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116008](0x116008.c) | \`&lt;EXTERNAL&gt;::AddInputBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116010](0x116010.c) | \`&lt;EXTERNAL&gt;::EncIspCreate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116018](0x116018.c) | \`&lt;EXTERNAL&gt;::GetUsedInputBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116020](0x116020.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116028](0x116028.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116030](0x116030.c) | \`&lt;EXTERNAL&gt;::CdcIonGetMemType\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116040](0x116040.c) | \`&lt;EXTERNAL&gt;::EncAdpaterRelease\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116048](0x116048.c) | \`&lt;EXTERNAL&gt;::ReturnOneAllocateInputBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116050](0x116050.c) | \`&lt;EXTERNAL&gt;::GetVeOpsS\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116058](0x116058.c) | \`&lt;EXTERNAL&gt;::FrameBufferManagerCreate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116060](0x116060.c) | \`&lt;EXTERNAL&gt;::MemAdapterGetOpsS\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116068](0x116068.c) | \`&lt;EXTERNAL&gt;::\_\_EncAdapterMemGetVeAddrOffset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116070](0x116070.c) | \`&lt;EXTERNAL&gt;::EncIspDestroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116078](0x116078.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116080](0x116080.c) | \`&lt;EXTERNAL&gt;::CdcIonGetFd\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116090](0x116090.c) | \`&lt;EXTERNAL&gt;::EncAdapterInitializeMem\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116098](0x116098.c) | \`&lt;EXTERNAL&gt;::cdc\_malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1160a0](0x1160a0.c) | \`&lt;EXTERNAL&gt;::CdcMallocCheckFlag\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1160b0](0x1160b0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1160c0](0x1160c0.c) | \`&lt;EXTERNAL&gt;::GetInputBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1160c8](0x1160c8.c) | \`&lt;EXTERNAL&gt;::GetUnencodedBufferNum\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1160d0](0x1160d0.c) | \`&lt;EXTERNAL&gt;::CdcIonClose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1160d8](0x1160d8.c) | \`&lt;EXTERNAL&gt;::CdcIonGetPhyAdr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1160e0](0x1160e0.c) | \`&lt;EXTERNAL&gt;::FlushCacheAllocateInputBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1160e8](0x1160e8.c) | \`&lt;EXTERNAL&gt;::AllocateInputBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1160f0](0x1160f0.c) | \`&lt;EXTERNAL&gt;::ResetFrameBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1160f8](0x1160f8.c) | \`&lt;EXTERNAL&gt;::CdcIonFree\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116100](0x116100.c) | \`&lt;EXTERNAL&gt;::GetOneAllocateInputBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116108](0x116108.c) | \`&lt;EXTERNAL&gt;::CdcIonImport\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116110](0x116110.c) | \`&lt;EXTERNAL&gt;::FrameBufferManagerDestroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116118](0x116118.c) | \`&lt;EXTERNAL&gt;::CdcMallocReport\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116120](0x116120.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116128](0x116128.c) | \`&lt;EXTERNAL&gt;::cdc\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116130](0x116130.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116140](0x116140.c) | \`&lt;EXTERNAL&gt;::EncIspFunction\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116150](0x116150.c) | \`&lt;EXTERNAL&gt;::CdcIonOpen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116158](0x116158.c) | \`&lt;EXTERNAL&gt;::EncAdapterGetICVersion\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116160](0x116160.c) | \`&lt;EXTERNAL&gt;::AddUsedInputBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
