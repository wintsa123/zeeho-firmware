<!-- index_readmes.py -->

# libsdk_encoder.so · AArch64 · 03789674658f 函数索引

[上级组件](../README.md)

正文 71 · 未确认 47 · 截断正文 36 · 无正文 1 · 外部符号 70 · 控制流预警 52

地址分段：[0x102808–0x118128](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x102808](0x102808.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x102820](0x102820.c) | \`FUN\_00102820\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x102840](0x102840.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x102850](0x102850.c) | \`awvideoencoder::AWVideoEncoder::AWVideoEncoder\` | 构造 AWVideoEncoder 对象。 | 已注释 | — |
| [0x102860](0x102860.c) | \`awvideoencoder::AWVideoEncoderImpl::\~AWVideoEncoderImpl\` | 析构 AWVideoEncoderImpl 对象。 | 已注释 | — |
| [0x102870](0x102870.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x102880](0x102880.c) | \`awvideoencoder::AWVideoEncoderImpl::finish\` | 将调用转交给 finish。 | 已注释 | — |
| [0x102890](0x102890.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x1028a0](0x1028a0.c) | \`awvideoencoder::AWVideoEncoderImpl::readInputBuf\` | AWVideoEncoderImpl：读取 InputBuf。 | 已注释 | — |
| [0x1028b0](0x1028b0.c) | \`&lt;EXTERNAL&gt;::VideoEncodeOneFrame\` | 将调用转发给外部函数 VideoEncodeOneFrame。 | 外部符号 | — |
| [0x1028c0](0x1028c0.c) | \`&lt;EXTERNAL&gt;::allocOpen\` | 将调用转发给外部函数 allocOpen。 | 外部符号 | — |
| [0x1028d0](0x1028d0.c) | \`&lt;EXTERNAL&gt;::VideoEncCreate\` | 将调用转发给外部函数 VideoEncCreate。 | 外部符号 | — |
| [0x1028e0](0x1028e0.c) | \`awvideoencoder::AWVideoEncoderImpl::writeOutputBuf\` | AWVideoEncoderImpl：写入 OutputBuf。 | 已注释 | — |
| [0x1028f0](0x1028f0.c) | \`awvideoencoder::AWVideoEncoderImpl::AWVideoEncoderImpl\` | 构造 AWVideoEncoderImpl 对象。 | 已注释 | — |
| [0x102900](0x102900.c) | \`&lt;EXTERNAL&gt;::FreeOneBitStreamFrame\` | 将调用转发给外部函数 FreeOneBitStreamFrame。 | 外部符号 | — |
| [0x102910](0x102910.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x102920](0x102920.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x102930](0x102930.c) | \`awvideoencoder::AWVideoEncoderImpl::initH265Func\` | AWVideoEncoderImpl：初始化 H265Func。 | 已注释 | — |
| [0x102940](0x102940.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x102950](0x102950.c) | \`&lt;EXTERNAL&gt;::ValidBitstreamFrameNum\` | 将调用转发给外部函数 ValidBitstreamFrameNum。 | 外部符号 | — |
| [0x102960](0x102960.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 将调用转发给外部函数 pthread\_mutex\_init。 | 外部符号 | 调用约定未知 |
| [0x102970](0x102970.c) | \`&lt;EXTERNAL&gt;::AllocInputBuffer\` | 将调用转发给外部函数 AllocInputBuffer。 | 外部符号 | — |
| [0x102980](0x102980.c) | \`awvideoencoder::AWVideoEncoderImpl::initRoi\` | AWVideoEncoderImpl：初始化 Roi。 | 已注释 | — |
| [0x102990](0x102990.c) | \`awvideoencoder::AWVideoEncoderImpl::init\` | 将调用转交给 init。 | 已注释 | — |
| [0x1029a0](0x1029a0.c) | \`awvideoencoder::AWVideoEncoderImpl::initAlterFrameRateInfo\` | AWVideoEncoderImpl：初始化 AlterFrameRateInfo。 | 已注释 | — |
| [0x1029b0](0x1029b0.c) | \`awvideoencoder::AWVideoEncoderImpl::initJpegFunc\` | AWVideoEncoderImpl：初始化 JpegFunc。 | 已注释 | — |
| [0x1029c0](0x1029c0.c) | \`awvideoencoder::AWVideoEncoderImpl::initH264Func\` | AWVideoEncoderImpl：初始化 H264Func。 | 已注释 | — |
| [0x1029d0](0x1029d0.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；本地入口关联外部符号 operator.new。 | 外部符号 | 调用约定未知 |
| [0x1029e0](0x1029e0.c) | \`awvideoencoder::AWVideoEncoderImpl::initH265Gop\` | AWVideoEncoderImpl：初始化 H265Gop。 | 已注释 | — |
| [0x1029f0](0x1029f0.c) | \`awvideoencoder::AWVideoEncoder::\~AWVideoEncoder\` | 析构 AWVideoEncoder 对象。 | 已注释 | — |
| [0x102a00](0x102a00.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x102a10](0x102a10.c) | \`&lt;EXTERNAL&gt;::GetOneAllocInputBuffer\` | 将调用转发给外部函数 GetOneAllocInputBuffer。 | 外部符号 | — |
| [0x102a20](0x102a20.c) | \`&lt;EXTERNAL&gt;::GetOneBitstreamFrame\` | 将调用转发给外部函数 GetOneBitstreamFrame。 | 外部符号 | — |
| [0x102a30](0x102a30.c) | \`awvideoencoder::AWVideoEncoder::\~AWVideoEncoder\` | 析构 AWVideoEncoder 对象。 | 已注释 | — |
| [0x102a40](0x102a40.c) | \`&lt;EXTERNAL&gt;::VideoEncDestroy\` | 将调用转发给外部函数 VideoEncDestroy。 | 外部符号 | — |
| [0x102a50](0x102a50.c) | \`awvideoencoder::AWVideoEncoderImpl::initIntraRefresh\` | AWVideoEncoderImpl：初始化 IntraRefresh。 | 已注释 | — |
| [0x102a60](0x102a60.c) | \`&lt;EXTERNAL&gt;::time\` | 将调用转发给外部函数 time。 | 外部符号 | 调用约定未知 |
| [0x102a70](0x102a70.c) | \`&lt;EXTERNAL&gt;::VideoEncInit\` | 将调用转发给外部函数 VideoEncInit。 | 外部符号 | — |
| [0x102a80](0x102a80.c) | \`awvideoencoder::AWVideoEncoderImpl::initJpegExif\` | AWVideoEncoderImpl：初始化 JpegExif。 | 已注释 | — |
| [0x102a90](0x102a90.c) | \`&lt;EXTERNAL&gt;::ReturnOneAllocInputBuffer\` | 将调用转发给外部函数 ReturnOneAllocInputBuffer。 | 外部符号 | — |
| [0x102aa0](0x102aa0.c) | \`&lt;EXTERNAL&gt;::AddOneInputBuffer\` | 将调用转发给外部函数 AddOneInputBuffer。 | 外部符号 | — |
| [0x102ab0](0x102ab0.c) | \`&lt;EXTERNAL&gt;::allocClose\` | 将调用转发给外部函数 allocClose。 | 外部符号 | — |
| [0x102ac0](0x102ac0.c) | \`&lt;EXTERNAL&gt;::ReleaseAllocInputBuffer\` | 将调用转发给外部函数 ReleaseAllocInputBuffer。 | 外部符号 | — |
| [0x102ad0](0x102ad0.c) | \`&lt;EXTERNAL&gt;::AlreadyUsedInputBuffer\` | 将调用转发给外部函数 AlreadyUsedInputBuffer。 | 外部符号 | — |
| [0x102ae0](0x102ae0.c) | \`&lt;EXTERNAL&gt;::VideoEncGetParameter\` | 将调用转发给外部函数 VideoEncGetParameter。 | 外部符号 | — |
| [0x102af0](0x102af0.c) | \`awvideoencoder::AWVideoEncoderImpl::initVideoSignal\` | AWVideoEncoderImpl：初始化 VideoSignal。 | 已注释 | — |
| [0x102b00](0x102b00.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 将调用转发给外部函数 pthread\_mutex\_destroy。 | 外部符号 | 调用约定未知 |
| [0x102b10](0x102b10.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x102b20](0x102b20.c) | \`awvideoencoder::AWVideoEncoderImpl::initJpegRateCtrl\` | AWVideoEncoderImpl：初始化 JpegRateCtrl。 | 已注释 | — |
| [0x102b30](0x102b30.c) | \`awvideoencoder::AWVideoEncoderImpl::AWVideoEncoderImpl\` | 构造 AWVideoEncoderImpl 对象。 | 已注释 | — |
| [0x102b40](0x102b40.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x102b50](0x102b50.c) | \`awvideoencoder::AWVideoEncoderImpl::initSuperFrameCfg\` | AWVideoEncoderImpl：初始化 SuperFrameCfg。 | 已注释 | — |
| [0x102b60](0x102b60.c) | \`&lt;EXTERNAL&gt;::FlushCacheAllocInputBuffer\` | 将调用转发给外部函数 FlushCacheAllocInputBuffer。 | 外部符号 | — |
| [0x102b70](0x102b70.c) | \`awvideoencoder::AWVideoEncoderImpl::initAspectRatio\` | AWVideoEncoderImpl：初始化 AspectRatio。 | 已注释 | — |
| [0x102b80](0x102b80.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x102b90](0x102b90.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 将调用转发给外部函数 \_\_cxa\_pure\_virtual。 | 外部符号 | — |
| [0x102ba0](0x102ba0.c) | \`&lt;EXTERNAL&gt;::VideoEncSetParameter\` | 将调用转发给外部函数 VideoEncSetParameter。 | 外部符号 | — |
| [0x102bb0](0x102bb0.c) | \`awvideoencoder::AWVideoEncoderImpl::setEncParam\` | AWVideoEncoderImpl：设置 EncParam。 | 已注释 | — |
| [0x102bc0](0x102bc0.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x102bd0](0x102bd0.c) | \`awvideoencoder::AWVideoEncoderImpl::initSvcSkip\` | AWVideoEncoderImpl：初始化 SvcSkip。 | 已注释 | — |
| [0x102be0](0x102be0.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x102bf8](0x102bf8.c) | \`FUN\_00102bf8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102c28](0x102c28.c) | \`FUN\_00102c28\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102c60](0x102c60.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00102bf8。 | 未确认 | — |
| [0x102ca8](0x102ca8.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102cac](0x102cac.c) | \`awvideoencoder::AWVideoEncoder::create\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x102d04](0x102d04.c) | \`awvideoencoder::AWVideoEncoder::create\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x102d54](0x102d54.c) | \`awvideoencoder::AWVideoEncoder::destroy\` | 功能未能确认。 | 未确认 | — |
| [0x102d90](0x102d90.c) | \`awvideoencoder::AWVideoEncoderImpl::AWVideoEncoderImpl\` | 构造 AWVideoEncoderImpl 对象。 | 已注释 | — |
| [0x102e38](0x102e38.c) | \`awvideoencoder::AWVideoEncoderImpl::AWVideoEncoderImpl\` | 构造 AWVideoEncoderImpl 对象。 | 已注释 | — |
| [0x102f10](0x102f10.c) | \`awvideoencoder::AWVideoEncoderImpl::\~AWVideoEncoderImpl\` | 析构 AWVideoEncoderImpl 对象。 | 已注释 | — |
| [0x102f4c](0x102f4c.c) | \`awvideoencoder::AWVideoEncoderImpl::\~AWVideoEncoderImpl\` | 析构 AWVideoEncoderImpl 对象。 | 已注释 | — |
| [0x102f74](0x102f74.c) | \`awvideoencoder::AWVideoEncoderImpl::init\` | 功能未能确认；可见对 pthread\_mutex\_init、allocOpen 的调用。 | 未确认 | — |
| [0x1033e8](0x1033e8.c) | \`awvideoencoder::AWVideoEncoderImpl::finish\` | 功能未能确认；可见对 ReleaseAllocInputBuffer、VideoEncDestroy 的调用。 | 未确认 | — |
| [0x103470](0x103470.c) | \`awvideoencoder::AWVideoEncoderImpl::writeOutputBuf\` | AWVideoEncoderImpl：写入 OutputBuf。 | 已注释 | — |
| [0x10352c](0x10352c.c) | \`awvideoencoder::AWVideoEncoderImpl::readInputBuf\` | AWVideoEncoderImpl：读取 InputBuf。 | 已注释 | — |
| [0x1035ec](0x1035ec.c) | \`awvideoencoder::AWVideoEncoderImpl::SeekPrefixNAL\` | 功能未能确认。 | 未确认 | — |
| [0x10372c](0x10372c.c) | \`awvideoencoder::AWVideoEncoderImpl::initJpegExif\` | AWVideoEncoderImpl：初始化 JpegExif。 | 已注释 | — |
| [0x10398c](0x10398c.c) | \`awvideoencoder::AWVideoEncoderImpl::initH265Gop\` | AWVideoEncoderImpl：初始化 H265Gop。 | 已注释 | — |
| [0x103e68](0x103e68.c) | \`awvideoencoder::AWVideoEncoderImpl::initFixQp\` | AWVideoEncoderImpl：初始化 FixQp。 | 已注释 | — |
| [0x103ea4](0x103ea4.c) | \`awvideoencoder::AWVideoEncoderImpl::initSuperFrameCfg\` | AWVideoEncoderImpl：初始化 SuperFrameCfg。 | 已注释 | — |
| [0x103ee4](0x103ee4.c) | \`awvideoencoder::AWVideoEncoderImpl::initSvcSkip\` | AWVideoEncoderImpl：初始化 SvcSkip。 | 已注释 | — |
| [0x103f68](0x103f68.c) | \`awvideoencoder::AWVideoEncoderImpl::initAspectRatio\` | AWVideoEncoderImpl：初始化 AspectRatio。 | 已注释 | — |
| [0x103fa4](0x103fa4.c) | \`awvideoencoder::AWVideoEncoderImpl::initVideoSignal\` | AWVideoEncoderImpl：初始化 VideoSignal。 | 已注释 | — |
| [0x103fdc](0x103fdc.c) | \`awvideoencoder::AWVideoEncoderImpl::initIntraRefresh\` | AWVideoEncoderImpl：初始化 IntraRefresh。 | 已注释 | — |
| [0x10400c](0x10400c.c) | \`awvideoencoder::AWVideoEncoderImpl::initRoi\` | AWVideoEncoderImpl：初始化 Roi。 | 已注释 | — |
| [0x1041bc](0x1041bc.c) | \`awvideoencoder::AWVideoEncoderImpl::initAlterFrameRateInfo\` | AWVideoEncoderImpl：初始化 AlterFrameRateInfo。 | 已注释 | — |
| [0x1042c8](0x1042c8.c) | \`awvideoencoder::AWVideoEncoderImpl::initEncProcInfo\` | AWVideoEncoderImpl：初始化 EncProcInfo。 | 已注释 | — |
| [0x1042f8](0x1042f8.c) | \`awvideoencoder::AWVideoEncoderImpl::initOverlayInfo\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x104310](0x104310.c) | \`awvideoencoder::AWVideoEncoderImpl::unInitOverlayInfo\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x104324](0x104324.c) | \`awvideoencoder::AWVideoEncoderImpl::initJpegRateCtrl\` | AWVideoEncoderImpl：初始化 JpegRateCtrl。 | 已注释 | — |
| [0x1043b0](0x1043b0.c) | \`awvideoencoder::AWVideoEncoderImpl::initH264Func\` | AWVideoEncoderImpl：初始化 H264Func。 | 已注释 | — |
| [0x104540](0x104540.c) | \`awvideoencoder::AWVideoEncoderImpl::initH265Func\` | AWVideoEncoderImpl：初始化 H265Func。 | 已注释 | — |
| [0x104798](0x104798.c) | \`awvideoencoder::AWVideoEncoderImpl::initJpegFunc\` | AWVideoEncoderImpl：初始化 JpegFunc。 | 已注释 | — |
| [0x10487c](0x10487c.c) | \`awvideoencoder::AWVideoEncoderImpl::setEncParam\` | AWVideoEncoderImpl：设置 EncParam。 | 已注释 | — |
| [0x104b6c](0x104b6c.c) | \`awvideoencoder::AWVideoEncoderImpl::getHeader\` | AWVideoEncoderImpl：读取 Header。 | 已注释 | — |
| [0x104c90](0x104c90.c) | \`awvideoencoder::AWVideoEncoderImpl::setVBR\` | AWVideoEncoderImpl：设置 VBR。 | 已注释 | — |
| [0x104d20](0x104d20.c) | \`awvideoencoder::AWVideoEncoderImpl::setJpgQuality\` | AWVideoEncoderImpl：设置 JpgQuality。 | 已注释 | — |
| [0x104db0](0x104db0.c) | \`awvideoencoder::AWVideoEncoderImpl::setRoi\` | AWVideoEncoderImpl：设置 Roi。 | 已注释 | — |
| [0x10504c](0x10504c.c) | \`awvideoencoder::AWVideoEncoderImpl::encode\` | 功能未能确认；可见对 GetOneAllocInputBuffer、memcpy 的调用。 | 未确认 | — |
| [0x105574](0x105574.c) | \`awvideoencoder::AWVideoEncoderImpl::encodePhy\` | 功能未能确认；可见对 AddOneInputBuffer、VideoEncodeOneFrame 的调用。 | 未确认 | — |
| [0x10582c](0x10582c.c) | \`awvideoencoder::AWVideoEncoderImpl::encode\` | 功能未能确认；可见对 GetOneAllocInputBuffer、readInputBuf 的调用。 | 未确认 | — |
| [0x105c5c](0x105c5c.c) | \`awvideoencoder::AWVideoEncoder::\~AWVideoEncoder\` | 析构 AWVideoEncoder 对象。 | 已注释 | — |
| [0x105c84](0x105c84.c) | \`awvideoencoder::AWVideoEncoder::\~AWVideoEncoder\` | 析构 AWVideoEncoder 对象。 | 已注释 | — |
| [0x105cac](0x105cac.c) | \`awvideoencoder::AWVideoEncoder::AWVideoEncoder\` | 构造 AWVideoEncoder 对象。 | 已注释 | — |
| [0x105cd4](0x105cd4.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x118000](0x118000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118008](0x118008.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118010](0x118010.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118018](0x118018.c) | \`&lt;EXTERNAL&gt;::VideoEncodeOneFrame\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118020](0x118020.c) | \`&lt;EXTERNAL&gt;::allocOpen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118028](0x118028.c) | \`&lt;EXTERNAL&gt;::VideoEncCreate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118030](0x118030.c) | \`&lt;EXTERNAL&gt;::FreeOneBitStreamFrame\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118038](0x118038.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118040](0x118040.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118048](0x118048.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118050](0x118050.c) | \`&lt;EXTERNAL&gt;::ValidBitstreamFrameNum\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118058](0x118058.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118068](0x118068.c) | \`&lt;EXTERNAL&gt;::AllocInputBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118070](0x118070.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118078](0x118078.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118080](0x118080.c) | \`&lt;EXTERNAL&gt;::GetOneAllocInputBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118088](0x118088.c) | \`&lt;EXTERNAL&gt;::GetOneBitstreamFrame\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118090](0x118090.c) | \`&lt;EXTERNAL&gt;::VideoEncDestroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118098](0x118098.c) | \`&lt;EXTERNAL&gt;::time\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1180a8](0x1180a8.c) | \`&lt;EXTERNAL&gt;::VideoEncInit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180b0](0x1180b0.c) | \`&lt;EXTERNAL&gt;::ReturnOneAllocInputBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180b8](0x1180b8.c) | \`&lt;EXTERNAL&gt;::AddOneInputBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180c0](0x1180c0.c) | \`&lt;EXTERNAL&gt;::allocClose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180c8](0x1180c8.c) | \`&lt;EXTERNAL&gt;::ReleaseAllocInputBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180d0](0x1180d0.c) | \`&lt;EXTERNAL&gt;::AlreadyUsedInputBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180d8](0x1180d8.c) | \`&lt;EXTERNAL&gt;::VideoEncGetParameter\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180e0](0x1180e0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1180e8](0x1180e8.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180f0](0x1180f0.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180f8](0x1180f8.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118100](0x118100.c) | \`&lt;EXTERNAL&gt;::FlushCacheAllocInputBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118108](0x118108.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118110](0x118110.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118118](0x118118.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118120](0x118120.c) | \`&lt;EXTERNAL&gt;::VideoEncSetParameter\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118128](0x118128.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
