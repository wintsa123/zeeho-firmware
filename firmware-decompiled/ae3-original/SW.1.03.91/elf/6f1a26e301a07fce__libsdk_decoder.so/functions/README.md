<!-- index_readmes.py -->

# libsdk_decoder.so · AArch64 · 6f1a26e301a0 函数索引

[上级组件](../README.md)

正文 40 · 未确认 45 · 截断正文 34 · 无正文 1 · 外部符号 66 · 控制流预警 49

地址分段：[0x101e60–0x116118](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x101e60](0x101e60.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x101e80](0x101e80.c) | \`FUN\_00101e80\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x101ea0](0x101ea0.c) | \`awvideodecoder::AWVideoDecoderImpl::readInputBuf\` | AWVideoDecoderImpl：读取 InputBuf。 | 已注释 | — |
| [0x101eb0](0x101eb0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x101ec0](0x101ec0.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x101ed0](0x101ed0.c) | \`&lt;EXTERNAL&gt;::DestroyVideoDecoder\` | 将调用转发给外部函数 DestroyVideoDecoder。 | 外部符号 | — |
| [0x101ee0](0x101ee0.c) | \`awvideodecoder::AWVideoDecoder::AWVideoDecoder\` | 构造 AWVideoDecoder 对象。 | 已注释 | — |
| [0x101ef0](0x101ef0.c) | \`&lt;EXTERNAL&gt;::VideoStreamDataSize\` | 将调用转发给外部函数 VideoStreamDataSize。 | 外部符号 | — |
| [0x101f00](0x101f00.c) | \`&lt;EXTERNAL&gt;::allocOpen\` | 将调用转发给外部函数 allocOpen。 | 外部符号 | — |
| [0x101f10](0x101f10.c) | \`&lt;EXTERNAL&gt;::ReturnPicture\` | 将调用转发给外部函数 ReturnPicture。 | 外部符号 | — |
| [0x101f20](0x101f20.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x101f30](0x101f30.c) | \`&lt;EXTERNAL&gt;::RequestPicture\` | 将调用转发给外部函数 RequestPicture。 | 外部符号 | — |
| [0x101f40](0x101f40.c) | \`awvideodecoder::AWVideoDecoderImpl::writeOutputBuf\` | AWVideoDecoderImpl：写入 OutputBuf。 | 已注释 | — |
| [0x101f50](0x101f50.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x101f60](0x101f60.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x101f70](0x101f70.c) | \`awvideodecoder::AWVideoDecoderImpl::finish\` | 将调用转交给 finish。 | 已注释 | — |
| [0x101f80](0x101f80.c) | \`awvideodecoder::AWVideoDecoderImpl::init\` | 将调用转交给 init。 | 已注释 | — |
| [0x101f90](0x101f90.c) | \`&lt;EXTERNAL&gt;::DecodeVideoStream\` | 将调用转发给外部函数 DecodeVideoStream。 | 外部符号 | — |
| [0x101fa0](0x101fa0.c) | \`awvideodecoder::AWVideoDecoder::\~AWVideoDecoder\` | 析构 AWVideoDecoder 对象。 | 已注释 | — |
| [0x101fb0](0x101fb0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_abort\` | 将调用转发给外部函数 \_\_cxa\_guard\_abort。 | 外部符号 | — |
| [0x101fc0](0x101fc0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_release\` | 将调用转发给外部函数 \_\_cxa\_guard\_release，用于标记局部静态对象初始化完成。 | 外部符号 | — |
| [0x101fd0](0x101fd0.c) | \`&lt;EXTERNAL&gt;::InitializeVideoDecoder\` | 将调用转发给外部函数 InitializeVideoDecoder。 | 外部符号 | — |
| [0x101fe0](0x101fe0.c) | \`awvideodecoder::AWVideoDecoder::\~AWVideoDecoder\` | 析构 AWVideoDecoder 对象。 | 已注释 | — |
| [0x101ff0](0x101ff0.c) | \`awvideodecoder::AWVideoDecoderImpl::AWVideoDecoderImpl\` | 构造 AWVideoDecoderImpl 对象。 | 已注释 | — |
| [0x102000](0x102000.c) | \`awvideodecoder::AWVideoDecoderImpl::\~AWVideoDecoderImpl\` | 析构 AWVideoDecoderImpl 对象。 | 已注释 | — |
| [0x102010](0x102010.c) | \`&lt;EXTERNAL&gt;::CreateVideoDecoder\` | 将调用转发给外部函数 CreateVideoDecoder。 | 外部符号 | — |
| [0x102020](0x102020.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；本地入口关联外部符号 operator.new。 | 外部符号 | 调用约定未知 |
| [0x102030](0x102030.c) | \`&lt;EXTERNAL&gt;::VideoStreamBufferSize\` | 将调用转发给外部函数 VideoStreamBufferSize。 | 外部符号 | — |
| [0x102040](0x102040.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x102050](0x102050.c) | \`awvideodecoder::AWVideoDecoderImpl::getFrameBitSize\` | 将调用转交给 getFrameBitSize，不传入参数。 | 已注释 | — |
| [0x102060](0x102060.c) | \`awvideodecoder::AWVideoDecoderImpl::AWVideoDecoderImpl\` | 构造 AWVideoDecoderImpl 对象。 | 已注释 | — |
| [0x102070](0x102070.c) | \`&lt;EXTERNAL&gt;::RequestVideoStreamBuffer\` | 将调用转发给外部函数 RequestVideoStreamBuffer。 | 外部符号 | — |
| [0x102080](0x102080.c) | \`&lt;EXTERNAL&gt;::usleep\` | 将调用转发给外部函数 usleep。 | 外部符号 | 调用约定未知 |
| [0x102090](0x102090.c) | \`&lt;EXTERNAL&gt;::fopen\` | 将调用转发给外部函数 fopen，用于打开文件流。 | 外部符号 | 调用约定未知 |
| [0x1020a0](0x1020a0.c) | \`&lt;EXTERNAL&gt;::allocClose\` | 将调用转发给外部函数 allocClose。 | 外部符号 | — |
| [0x1020b0](0x1020b0.c) | \`&lt;EXTERNAL&gt;::ValidPictureNum\` | 将调用转发给外部函数 ValidPictureNum。 | 外部符号 | — |
| [0x1020c0](0x1020c0.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x1020d0](0x1020d0.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x1020e0](0x1020e0.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x1020f0](0x1020f0.c) | \`&lt;EXTERNAL&gt;::SubmitVideoStreamData\` | 将调用转发给外部函数 SubmitVideoStreamData。 | 外部符号 | — |
| [0x102100](0x102100.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_acquire\` | 将调用转发给外部函数 \_\_cxa\_guard\_acquire，用于检查局部静态对象是否需要初始化。 | 外部符号 | — |
| [0x102110](0x102110.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x102120](0x102120.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 将调用转发给外部函数 \_\_cxa\_pure\_virtual。 | 外部符号 | — |
| [0x102130](0x102130.c) | \`&lt;EXTERNAL&gt;::VideoStreamFrameNum\` | 将调用转发给外部函数 VideoStreamFrameNum。 | 外部符号 | — |
| [0x102140](0x102140.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x102150](0x102150.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x102168](0x102168.c) | \`FUN\_00102168\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102198](0x102198.c) | \`FUN\_00102198\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1021d0](0x1021d0.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00102168。 | 未确认 | — |
| [0x102218](0x102218.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10221c](0x10221c.c) | \`awvideodecoder::AWVideoDecoder::create\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x102274](0x102274.c) | \`awvideodecoder::AWVideoDecoder::create\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x1022c4](0x1022c4.c) | \`awvideodecoder::AWVideoDecoder::destroy\` | 功能未能确认。 | 未确认 | — |
| [0x102300](0x102300.c) | \`awvideodecoder::AWVideoDecoderImpl::getFrameBitSize\` | AWVideoDecoderImpl：读取 FrameBitSize。 | 已注释 | — |
| [0x1023fc](0x1023fc.c) | \`awvideodecoder::AWVideoDecoderImpl::AWVideoDecoderImpl\` | 构造 AWVideoDecoderImpl 对象。 | 已注释 | — |
| [0x102438](0x102438.c) | \`awvideodecoder::AWVideoDecoderImpl::init\` | 功能未能确认；可见对 allocOpen、CreateVideoDecoder 的调用。 | 未确认 | — |
| [0x1026c0](0x1026c0.c) | \`awvideodecoder::AWVideoDecoderImpl::AWVideoDecoderImpl\` | 构造 AWVideoDecoderImpl 对象。 | 已注释 | — |
| [0x10272c](0x10272c.c) | \`awvideodecoder::AWVideoDecoderImpl::\~AWVideoDecoderImpl\` | 析构 AWVideoDecoderImpl 对象。 | 已注释 | — |
| [0x102768](0x102768.c) | \`awvideodecoder::AWVideoDecoderImpl::\~AWVideoDecoderImpl\` | 析构 AWVideoDecoderImpl 对象。 | 已注释 | — |
| [0x102790](0x102790.c) | \`awvideodecoder::AWVideoDecoderImpl::finish\` | 功能未能确认；可见对 DestroyVideoDecoder、allocClose 的调用。 | 未确认 | — |
| [0x1027fc](0x1027fc.c) | \`awvideodecoder::AWVideoDecoderImpl::writeOutputBuf\` | AWVideoDecoderImpl：写入 OutputBuf。 | 已注释 | — |
| [0x1028d0](0x1028d0.c) | \`awvideodecoder::AWVideoDecoderImpl::readInputBuf\` | AWVideoDecoderImpl：读取 InputBuf。 | 已注释 | — |
| [0x102988](0x102988.c) | \`awvideodecoder::AWVideoDecoderImpl::saveNV21Picture\` | AWVideoDecoderImpl：保存 NV21Picture。 | 已注释 | — |
| [0x102b40](0x102b40.c) | \`awvideodecoder::AWVideoDecoderImpl::decodeAsync\` | 功能未能确认；可见对 VideoStreamBufferSize、VideoStreamDataSize 的调用。 | 未确认 | — |
| [0x102e9c](0x102e9c.c) | \`awvideodecoder::AWVideoDecoderImpl::requestPicture\` | 功能未能确认；可见对 RequestPicture、getFrameBitSize 的调用。 | 未确认 | — |
| [0x102f6c](0x102f6c.c) | \`awvideodecoder::AWVideoDecoderImpl::releasePicture\` | 调用 ReturnPicture 并返回其结果。 | 已注释 | — |
| [0x102fac](0x102fac.c) | \`awvideodecoder::AWVideoDecoderImpl::decode\` | 功能未能确认；可见对 VideoStreamBufferSize、VideoStreamDataSize 的调用。 | 未确认 | — |
| [0x103614](0x103614.c) | \`awvideodecoder::AWVideoDecoderImpl::decode\` | 功能未能确认；可见对 VideoStreamBufferSize、VideoStreamDataSize 的调用。 | 未确认 | — |
| [0x103b2c](0x103b2c.c) | \`awvideodecoder::AWVideoDecoderImpl::stopAndGetLeftFream\` | AWVideoDecoderImpl：停止 AndGetLeftFream。 | 已注释 | — |
| [0x103eac](0x103eac.c) | \`awvideodecoder::AWVideoDecoder::\~AWVideoDecoder\` | 析构 AWVideoDecoder 对象。 | 已注释 | — |
| [0x103ed4](0x103ed4.c) | \`awvideodecoder::AWVideoDecoder::\~AWVideoDecoder\` | 析构 AWVideoDecoder 对象。 | 已注释 | — |
| [0x103efc](0x103efc.c) | \`awvideodecoder::AWVideoDecoder::AWVideoDecoder\` | 构造 AWVideoDecoder 对象。 | 已注释 | — |
| [0x103f24](0x103f24.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x116000](0x116000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116008](0x116008.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116010](0x116010.c) | \`&lt;EXTERNAL&gt;::DestroyVideoDecoder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116018](0x116018.c) | \`&lt;EXTERNAL&gt;::VideoStreamDataSize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116020](0x116020.c) | \`&lt;EXTERNAL&gt;::allocOpen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116028](0x116028.c) | \`&lt;EXTERNAL&gt;::ReturnPicture\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116030](0x116030.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116038](0x116038.c) | \`&lt;EXTERNAL&gt;::RequestPicture\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116040](0x116040.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116048](0x116048.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116050](0x116050.c) | \`&lt;EXTERNAL&gt;::DecodeVideoStream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116058](0x116058.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116060](0x116060.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_release\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116068](0x116068.c) | \`&lt;EXTERNAL&gt;::InitializeVideoDecoder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116078](0x116078.c) | \`&lt;EXTERNAL&gt;::CreateVideoDecoder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116080](0x116080.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116088](0x116088.c) | \`&lt;EXTERNAL&gt;::VideoStreamBufferSize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116090](0x116090.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116098](0x116098.c) | \`&lt;EXTERNAL&gt;::RequestVideoStreamBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1160a0](0x1160a0.c) | \`&lt;EXTERNAL&gt;::usleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1160b0](0x1160b0.c) | \`&lt;EXTERNAL&gt;::fopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1160b8](0x1160b8.c) | \`&lt;EXTERNAL&gt;::allocClose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1160c0](0x1160c0.c) | \`&lt;EXTERNAL&gt;::ValidPictureNum\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1160c8](0x1160c8.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1160d0](0x1160d0.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1160d8](0x1160d8.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1160e0](0x1160e0.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1160e8](0x1160e8.c) | \`&lt;EXTERNAL&gt;::SubmitVideoStreamData\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1160f0](0x1160f0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_acquire\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1160f8](0x1160f8.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116100](0x116100.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116108](0x116108.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116110](0x116110.c) | \`&lt;EXTERNAL&gt;::VideoStreamFrameNum\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116118](0x116118.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
