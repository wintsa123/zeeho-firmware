<!-- index_readmes.py -->

# libsdk_camera.so · AArch64 · 8c2e28cdc407 函数索引

[上级组件](../README.md)

正文 1234 · 未确认 586 · 截断正文 223 · 无正文 1 · 外部符号 420 · 控制流预警 392

地址分段：[0x11d598–0x137248](#range-0) · [0x137298–0x381740](#range-1)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x11d598](0x11d598.c) | \`\_init\` | 将调用转交给 call\_weak\_fn，不传入参数。 | 已注释 | — |
| [0x11d5b0](0x11d5b0.c) | \`FUN\_0011d5b0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x11d5d0](0x11d5d0.c) | \`&lt;EXTERNAL&gt;::android::SortedVectorImpl::indexOf\` | 将调用转发给外部函数 android::SortedVectorImpl::indexOf。 | 外部符号 | 调用约定未知 |
| [0x11d5e0](0x11d5e0.c) | \`android::V4L2CameraDevice::DoCaptureThread::startThread\` | DoCaptureThread：启动 Thread。 | 已注释 | — |
| [0x11d5f0](0x11d5f0.c) | \`&lt;EXTERNAL&gt;::operator.new\[\]\` | 功能未能确认；本地入口关联外部符号 operator.new\[\]。 | 外部符号 | 调用约定未知 |
| [0x11d600](0x11d600.c) | \`android::V4L2CameraDevice::setFlashMode\` | V4L2CameraDevice：设置 FlashMode。 | 已注释 | — |
| [0x11d610](0x11d610.c) | \`android::KeyedVector&lt;android::String8,\_android::String8&gt;::valueAt\` | 调用 valueAt 并返回其结果。 | 已注释 | — |
| [0x11d620](0x11d620.c) | \`&lt;EXTERNAL&gt;::RecordCamera::stop\_rtsp\` | 将调用转发给外部函数 RecordCamera::stop\_rtsp。 | 外部符号 | 调用约定未知 |
| [0x11d630](0x11d630.c) | \`dvr\_factory::setAudioOps\` | dvr\_factory：设置 AudioOps。 | 已注释 | — |
| [0x11d640](0x11d640.c) | \`RecordCamera::scan\_picture\` | 调用 scan\_picture 并返回其结果。 | 已注释 | — |
| [0x11d650](0x11d650.c) | \`watermark\_blending\` | 调用 watermark\_blending 并返回其结果。 | 已注释 | — |
| [0x11d660](0x11d660.c) | \`android::CameraHardware::DoAutoFocusThread::DoAutoFocusThread\` | 构造 DoAutoFocusThread 对象。 | 已注释 | — |
| [0x11d670](0x11d670.c) | \`android::V4L2CameraDevice::continuousPictureThread\` | 调用 continuousPictureThread 并返回其结果。 | 已注释 | — |
| [0x11d680](0x11d680.c) | \`AutoMountDev\` | 将调用转交给 AutoMountDev，不传入参数。 | 已注释 | 调用约定未知 |
| [0x11d690](0x11d690.c) | \`&lt;EXTERNAL&gt;::g2dRotate\` | 将调用转发给外部函数 g2dRotate。 | 外部符号 | — |
| [0x11d6a0](0x11d6a0.c) | \`android::compare\_type\` | 调用 compare\_type 并返回其结果。 | 已注释 | — |
| [0x11d6b0](0x11d6b0.c) | \`&lt;EXTERNAL&gt;::RecordCamera::setVideoEncParm\` | 将调用转发给外部函数 RecordCamera::setVideoEncParm。 | 外部符号 | 调用约定未知 |
| [0x11d6c0](0x11d6c0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x11d6d0](0x11d6d0.c) | \`android::splat\_type&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11d6e0](0x11d6e0.c) | \`NetlinkEvent::getAction\` | NetlinkEvent：读取 Action。 | 已注释 | — |
| [0x11d6f0](0x11d6f0.c) | \`android::sp&lt;AudioCapThread&gt;::operator!=\` | sp：比较两个值是否不同。 | 已注释 | — |
| [0x11d700](0x11d700.c) | \`OSAL\_QueueTerminate\` | 调用 OSAL\_QueueTerminate 并返回其结果。 | 已注释 | — |
| [0x11d710](0x11d710.c) | \`CCameraConfig::initParameters\` | CCameraConfig：初始化 Parameters。 | 已注释 | — |
| [0x11d720](0x11d720.c) | \`&lt;EXTERNAL&gt;::select\` | 将调用转发给外部函数 select。 | 外部符号 | 调用约定未知 |
| [0x11d730](0x11d730.c) | \`android::CameraParameters::CameraParameters\` | 构造 CameraParameters 对象。 | 已注释 | — |
| [0x11d740](0x11d740.c) | \`android::V4L2CameraDevice::stopDevice\` | V4L2CameraDevice：停止 Device。 | 已注释 | — |
| [0x11d750](0x11d750.c) | \`&lt;EXTERNAL&gt;::fread\` | 将调用转发给外部函数 fread，用于从文件流读取数据。 | 外部符号 | 调用约定未知 |
| [0x11d760](0x11d760.c) | \`android::SortedVector&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;::remove\` | 调用 remove 并返回其结果。 | 已注释 | — |
| [0x11d770](0x11d770.c) | \`&lt;EXTERNAL&gt;::strstr\` | 将调用转发给外部函数 strstr，用于查找子串。 | 外部符号 | 调用约定未知 |
| [0x11d780](0x11d780.c) | \`android::V4L2CameraDevice::setExposureMode\` | V4L2CameraDevice：设置 ExposureMode。 | 已注释 | — |
| [0x11d790](0x11d790.c) | \`CCameraConfig::defaultPictureSizeValue\` | 调用 defaultPictureSizeValue 并返回其结果。 | 已注释 | — |
| [0x11d7a0](0x11d7a0.c) | \`android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;::key\_value\_pair\_t\` | 构造 key\_value\_pair\_t 对象。 | 已注释 | — |
| [0x11d7b0](0x11d7b0.c) | \`android::CallbackNotifier::setGPSLongitude\` | CallbackNotifier：设置 GPSLongitude。 | 已注释 | — |
| [0x11d7c0](0x11d7c0.c) | \`android::V4L2CameraDevice::isContinuousPictureTime\` | V4L2CameraDevice：判断是否为 ContinuousPictureTime。 | 已注释 | — |
| [0x11d7d0](0x11d7d0.c) | \`android::PreviewWindow::PreviewWindow\` | 构造 PreviewWindow 对象。 | 已注释 | — |
| [0x11d7e0](0x11d7e0.c) | \`android::sp&lt;android::V4L2CameraDevice::DoContinuousPictureThread&gt;::clear\` | 将调用转交给 clear。 | 已注释 | — |
| [0x11d7f0](0x11d7f0.c) | \`&lt;EXTERNAL&gt;::readlink\` | 将调用转发给外部函数 readlink。 | 外部符号 | 调用约定未知 |
| [0x11d800](0x11d800.c) | \`android::sp&lt;android::CameraHardware::DoAutoFocusThread&gt;::sp\` | 构造 sp 对象。 | 已注释 | — |
| [0x11d810](0x11d810.c) | \`&lt;EXTERNAL&gt;::android::CameraManager::queueCameraBuf\` | 将调用转发给外部函数 android::CameraManager::queueCameraBuf。 | 外部符号 | 调用约定未知 |
| [0x11d820](0x11d820.c) | \`CCameraConfig::defaultColorEffectValue\` | 调用 defaultColorEffectValue 并返回其结果。 | 已注释 | — |
| [0x11d830](0x11d830.c) | \`CCameraConfig::supportPictureSizeValue\` | 调用 supportPictureSizeValue 并返回其结果。 | 已注释 | — |
| [0x11d840](0x11d840.c) | \`RecordCamera::RecordFileThread::\~RecordFileThread\` | 析构 RecordFileThread 对象。 | 已注释 | — |
| [0x11d850](0x11d850.c) | \`android::V4L2CameraDevice::openCameraDev\` | V4L2CameraDevice：打开 CameraDev。 | 已注释 | — |
| [0x11d860](0x11d860.c) | \`initialwaterMark\` | 调用 initialwaterMark 并返回其结果。 | 已注释 | — |
| [0x11d870](0x11d870.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x11d880](0x11d880.c) | \`android::CameraHardware::DoCommandThread::DoCommandThread\` | 构造 DoCommandThread 对象。 | 已注释 | — |
| [0x11d890](0x11d890.c) | \`android::sp&lt;android::V4L2CameraDevice::DoCaptureThread&gt;::\~sp\` | 析构 sp 对象。 | 已注释 | — |
| [0x11d8a0](0x11d8a0.c) | \`android::V4L2CameraDevice::v4l2ReqBufs\` | 调用 v4l2ReqBufs 并返回其结果。 | 已注释 | — |
| [0x11d8b0](0x11d8b0.c) | \`android::V4L2CameraDevice::previewThread\` | 调用 previewThread 并返回其结果。 | 已注释 | — |
| [0x11d8c0](0x11d8c0.c) | \`android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;::key\_value\_pair\_t\` | 构造 key\_value\_pair\_t 对象。 | 已注释 | — |
| [0x11d8d0](0x11d8d0.c) | \`android::CameraParameters::setPictureFormat\` | CameraParameters：设置 PictureFormat。 | 已注释 | — |
| [0x11d8e0](0x11d8e0.c) | \`&lt;EXTERNAL&gt;::DestroyVideoDecoder\` | 将调用转发给外部函数 DestroyVideoDecoder。 | 外部符号 | — |
| [0x11d8f0](0x11d8f0.c) | \`RecordCamera::start\` | 调用 start 并返回其结果。 | 已注释 | — |
| [0x11d900](0x11d900.c) | \`android::V4L2CameraDevice::disconnectDevice\` | 调用 disconnectDevice 并返回其结果。 | 已注释 | — |
| [0x11d910](0x11d910.c) | \`android::V4L2CameraDevice::\~V4L2CameraDevice\` | 析构 V4L2CameraDevice 对象。 | 已注释 | — |
| [0x11d920](0x11d920.c) | \`&lt;EXTERNAL&gt;::info\_aframe\` | 将调用转发给外部函数 info\_aframe。 | 外部符号 | — |
| [0x11d930](0x11d930.c) | \`android::BufferListManager::push\` | 将调用转交给 push。 | 已注释 | — |
| [0x11d940](0x11d940.c) | \`android::V4L2CameraDevice::stopContinuousPicture\` | V4L2CameraDevice：停止 ContinuousPicture。 | 已注释 | — |
| [0x11d950](0x11d950.c) | \`android::CallbackNotifier::setWaterMarkMultiple\` | CallbackNotifier：设置 WaterMarkMultiple。 | 已注释 | — |
| [0x11d960](0x11d960.c) | \`&lt;EXTERNAL&gt;::list\_remove\` | 将调用转发给外部函数 list\_remove。 | 外部符号 | — |
| [0x11d970](0x11d970.c) | \`&lt;EXTERNAL&gt;::RecordCamera::encode\` | 将调用转发给外部函数 RecordCamera::encode。 | 外部符号 | 调用约定未知 |
| [0x11d980](0x11d980.c) | \`OSAL\_MutexLock\` | 调用 OSAL\_MutexLock 并返回其结果。 | 已注释 | — |
| [0x11d990](0x11d990.c) | \`&lt;EXTERNAL&gt;::NetlinkManager::start\` | 将调用转发给外部函数 NetlinkManager::start。 | 外部符号 | 调用约定未知 |
| [0x11d9a0](0x11d9a0.c) | \`DiProcess::\~DiProcess\` | 析构 DiProcess 对象。 | 已注释 | — |
| [0x11d9b0](0x11d9b0.c) | \`android::CallbackNotifier::getCurrentDateTime\` | 将调用转交给 getCurrentDateTime。 | 已注释 | — |
| [0x11d9c0](0x11d9c0.c) | \`android::V4L2CameraDevice::getFrameHeight\` | V4L2CameraDevice：读取 FrameHeight。 | 已注释 | — |
| [0x11d9d0](0x11d9d0.c) | \`&lt;EXTERNAL&gt;::sdk\_log\_tag\_print\` | 将调用转发给外部函数 sdk\_log\_tag\_print。 | 外部符号 | — |
| [0x11d9e0](0x11d9e0.c) | \`android::V4L2CameraDevice::waterMarkinit\` | 将调用转交给 waterMarkinit。 | 已注释 | — |
| [0x11d9f0](0x11d9f0.c) | \`&lt;EXTERNAL&gt;::AudioCapThread::stopCapture\` | 将调用转发给外部函数 AudioCapThread::stopCapture。 | 外部符号 | 调用约定未知 |
| [0x11da00](0x11da00.c) | \`android::CallbackNotifier::setExifModel\` | CallbackNotifier：设置 ExifModel。 | 已注释 | — |
| [0x11da10](0x11da10.c) | \`android::SortedVectorImpl::SortedVectorImpl\` | 构造 SortedVectorImpl 对象。 | 已注释 | — |
| [0x11da20](0x11da20.c) | \`&lt;EXTERNAL&gt;::android::RefBase::RefBase\` | 将调用转发给外部函数 android::RefBase::RefBase。 | 外部符号 | — |
| [0x11da30](0x11da30.c) | \`&lt;EXTERNAL&gt;::AutAudioEnc::\_\_audioenc\_data\_src\` | 将调用转发给外部函数 AutAudioEnc::\_\_audioenc\_data\_src。 | 外部符号 | 调用约定未知 |
| [0x11da40](0x11da40.c) | \`android::CallbackNotifier::setJpegQuality\` | CallbackNotifier：设置 JpegQuality。 | 已注释 | — |
| [0x11da50](0x11da50.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x11da60](0x11da60.c) | \`android::KeyedVector&lt;android::String8,\_android::String8&gt;::replaceValueFor\` | 调用 replaceValueFor 并返回其结果。 | 已注释 | — |
| [0x11da70](0x11da70.c) | \`&lt;EXTERNAL&gt;::createTimer\` | 将调用转发给外部函数 createTimer。 | 外部符号 | — |
| [0x11da80](0x11da80.c) | \`&lt;EXTERNAL&gt;::AudioCapThread::AudioCapThread\` | 将调用转发给外部函数 AudioCapThread::AudioCapThread。 | 外部符号 | — |
| [0x11da90](0x11da90.c) | \`CCameraConfig::defaultWhiteBalanceValue\` | 调用 defaultWhiteBalanceValue 并返回其结果。 | 已注释 | — |
| [0x11daa0](0x11daa0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x11dab0](0x11dab0.c) | \`&lt;EXTERNAL&gt;::android::SortedVectorImpl::operator=\` | 将调用转发给外部函数 android::SortedVectorImpl::operator=。 | 外部符号 | — |
| [0x11dac0](0x11dac0.c) | \`&lt;EXTERNAL&gt;::AutAudioEnc::\~AutAudioEnc\` | 功能未能确认；本地入口关联外部符号 AutAudioEnc::\~AutAudioEnc。 | 外部符号 | — |
| [0x11dad0](0x11dad0.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x11dae0](0x11dae0.c) | \`&lt;EXTERNAL&gt;::android::Thread::join\` | 将调用转发给外部函数 android::Thread::join。 | 外部符号 | 调用约定未知 |
| [0x11daf0](0x11daf0.c) | \`android::sp&lt;android::V4L2CameraDevice::DoSmartPictureThread&gt;::operator=\` | sp：执行赋值操作。 | 已注释 | — |
| [0x11db00](0x11db00.c) | \`android::BufferListManager::pop\` | 调用 pop 并返回其结果。 | 已注释 | — |
| [0x11db10](0x11db10.c) | \`android::V4L2CameraDevice::DoCaptureThread::DoCaptureThread\` | 构造 DoCaptureThread 对象。 | 已注释 | — |
| [0x11db20](0x11db20.c) | \`android::V4L2CameraDevice::DoCaptureThread::\~DoCaptureThread\` | 析构 DoCaptureThread 对象。 | 已注释 | — |
| [0x11db30](0x11db30.c) | \`android::V4L2CameraDevice::enumSize\` | 调用 enumSize 并返回其结果。 | 已注释 | — |
| [0x11db40](0x11db40.c) | \`android::CameraParameters::CameraParameters\` | 构造 CameraParameters 对象。 | 已注释 | — |
| [0x11db50](0x11db50.c) | \`DiHandle::DiHandle\` | 构造 DiHandle 对象。 | 已注释 | — |
| [0x11db60](0x11db60.c) | \`android::sp&lt;AudioCapThread&gt;::sp\` | 构造 sp 对象。 | 已注释 | — |
| [0x11db70](0x11db70.c) | \`region\_bright\_or\_dark\` | 调用 region\_bright\_or\_dark 并返回其结果。 | 已注释 | — |
| [0x11db80](0x11db80.c) | \`android::PreviewWindow::isPreviewEnabled\` | PreviewWindow：判断是否为 PreviewEnabled。 | 已注释 | — |
| [0x11db90](0x11db90.c) | \`android::PreviewWindow::\~PreviewWindow\` | 析构 PreviewWindow 对象。 | 已注释 | — |
| [0x11dba0](0x11dba0.c) | \`android::CallbackNotifier::setExifMake\` | CallbackNotifier：设置 ExifMake。 | 已注释 | — |
| [0x11dbb0](0x11dbb0.c) | \`android::sp&lt;android::V4L2CameraDevice::DoContinuousPictureThread&gt;::operator=\` | sp：执行赋值操作。 | 已注释 | — |
| [0x11dbc0](0x11dbc0.c) | \`android::CameraParameters::getVideoSize\` | 将调用转交给 getVideoSize。 | 已注释 | — |
| [0x11dbd0](0x11dbd0.c) | \`android::String8::size\` | 调用 size 并返回其结果。 | 已注释 | — |
| [0x11dbe0](0x11dbe0.c) | \`android::V4L2CameraDevice::setGpsData\` | V4L2CameraDevice：设置 GpsData。 | 已注释 | — |
| [0x11dbf0](0x11dbf0.c) | \`RecordCamera::dvrsetvideoname\` | 调用 dvrsetvideoname 并返回其结果。 | 已注释 | — |
| [0x11dc00](0x11dc00.c) | \`releaseWaterMark\` | 调用 releaseWaterMark 并返回其结果。 | 已注释 | — |
| [0x11dc10](0x11dc10.c) | \`OSAL\_MutexUnlock\` | 调用 OSAL\_MutexUnlock 并返回其结果。 | 已注释 | — |
| [0x11dc20](0x11dc20.c) | \`&lt;EXTERNAL&gt;::ftell\` | 将调用转发给外部函数 ftell。 | 外部符号 | 调用约定未知 |
| [0x11dc30](0x11dc30.c) | \`initWaterMarkMultiple\` | 初始化 WaterMarkMultiple。 | 已注释 | 调用约定未知 |
| [0x11dc40](0x11dc40.c) | \`RecordCamera::generatepicFile\` | 调用 generatepicFile 并返回其结果。 | 已注释 | — |
| [0x11dc50](0x11dc50.c) | \`&lt;EXTERNAL&gt;::perror\` | 将调用转发给外部函数 perror。 | 外部符号 | 调用约定未知 |
| [0x11dc60](0x11dc60.c) | \`&lt;EXTERNAL&gt;::AutAudioEnc::AudioRecStop\` | 将调用转发给外部函数 AutAudioEnc::AudioRecStop。 | 外部符号 | 调用约定未知 |
| [0x11dc70](0x11dc70.c) | \`android::CallbackNotifier::enableMessage\` | CallbackNotifier：启用 Message。 | 已注释 | — |
| [0x11dc80](0x11dc80.c) | \`&lt;EXTERNAL&gt;::systemTime\` | 将调用转发给外部函数 systemTime。 | 外部符号 | — |
| [0x11dc90](0x11dc90.c) | \`android::KeyedVector&lt;android::String8,\_android::String8&gt;::\~KeyedVector\` | 析构 KeyedVector 对象。 | 已注释 | — |
| [0x11dca0](0x11dca0.c) | \`CCameraConfig::supportExposureCompensation\` | 调用 supportExposureCompensation 并返回其结果。 | 已注释 | — |
| [0x11dcb0](0x11dcb0.c) | \`android::Mutex::Mutex\` | 构造 Mutex 对象。 | 已注释 | — |
| [0x11dcc0](0x11dcc0.c) | \`&lt;EXTERNAL&gt;::allocOpen\` | 将调用转发给外部函数 allocOpen。 | 外部符号 | — |
| [0x11dcd0](0x11dcd0.c) | \`android::CameraHardware::\~CameraHardware\` | 析构 CameraHardware 对象。 | 已注释 | — |
| [0x11dce0](0x11dce0.c) | \`android::CallbackNotifier::setCallbacks\` | CallbackNotifier：设置 Callbacks。 | 已注释 | — |
| [0x11dcf0](0x11dcf0.c) | \`android::CameraParameters::getPreviewFrameRate\` | CameraParameters：读取 PreviewFrameRate。 | 已注释 | — |
| [0x11dd00](0x11dd00.c) | \`&lt;EXTERNAL&gt;::g2dScale\` | 将调用转发给外部函数 g2dScale。 | 外部符号 | — |
| [0x11dd10](0x11dd10.c) | \`CCameraConfig::readKey\` | CCameraConfig：读取 Key。 | 已注释 | — |
| [0x11dd20](0x11dd20.c) | \`&lt;EXTERNAL&gt;::open\` | 将调用转发给外部函数 open。 | 外部符号 | 调用约定未知 |
| [0x11dd30](0x11dd30.c) | \`&lt;EXTERNAL&gt;::isMounted\` | 将调用转发给外部函数 isMounted。 | 外部符号 | 调用约定未知 |
| [0x11dd40](0x11dd40.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_init\` | 将调用转发给外部函数 pthread\_cond\_init。 | 外部符号 | 调用约定未知 |
| [0x11dd50](0x11dd50.c) | \`&lt;EXTERNAL&gt;::android::Thread::\~Thread\` | 功能未能确认；本地入口关联外部符号 android::Thread::\~Thread。 | 外部符号 | — |
| [0x11dd60](0x11dd60.c) | \`&lt;EXTERNAL&gt;::android::CameraManager::setComposeOrder\` | 将调用转发给外部函数 android::CameraManager::setComposeOrder。 | 外部符号 | 调用约定未知 |
| [0x11dd70](0x11dd70.c) | \`android::V4L2CameraDevice::smartPictureThread\` | 调用 smartPictureThread 并返回其结果。 | 已注释 | — |
| [0x11dd80](0x11dd80.c) | \`xxCreateMyFile\` | 调用 xxCreateMyFile 并返回其结果。 | 已注释 | — |
| [0x11dd90](0x11dd90.c) | \`android::V4L2CameraDevice::startSmartPicture\` | V4L2CameraDevice：启动 SmartPicture。 | 已注释 | — |
| [0x11dda0](0x11dda0.c) | \`android::DefaultKeyedVector&lt;android::String8,\_android::String8&gt;::\~DefaultKeyedVector\` | 析构 DefaultKeyedVector 对象。 | 已注释 | — |
| [0x11ddb0](0x11ddb0.c) | \`android::sp&lt;android::CallbackNotifier::DoSavePictureThread&gt;::sp\` | 构造 sp 对象。 | 已注释 | — |
| [0x11ddc0](0x11ddc0.c) | \`CCameraConfig::dumpParameters\` | 将调用转交给 dumpParameters。 | 已注释 | — |
| [0x11ddd0](0x11ddd0.c) | \`android::sp&lt;android::V4L2CameraDevice::DoPreviewThread&gt;::operator-&gt;\` | sp：提供指针式成员访问。 | 已注释 | — |
| [0x11dde0](0x11dde0.c) | \`android::sp&lt;RecordCamera::RecordFileThread&gt;::operator!=\` | sp：比较两个值是否不同。 | 已注释 | — |
| [0x11ddf0](0x11ddf0.c) | \`&lt;EXTERNAL&gt;::totalSize\` | 将调用转发给外部函数 totalSize。 | 外部符号 | 调用约定未知 |
| [0x11de00](0x11de00.c) | \`&lt;EXTERNAL&gt;::ReturnPicture\` | 将调用转发给外部函数 ReturnPicture。 | 外部符号 | — |
| [0x11de10](0x11de10.c) | \`android::V4L2CameraDevice::DoPictureThread::stopThread\` | DoPictureThread：停止 Thread。 | 已注释 | — |
| [0x11de20](0x11de20.c) | \`android::V4L2CameraDevice::tryFmtSize\` | 调用 tryFmtSize 并返回其结果。 | 已注释 | — |
| [0x11de30](0x11de30.c) | \`android::DefaultKeyedVector&lt;android::String8,\_android::String8&gt;::DefaultKeyedVector\` | 构造 DefaultKeyedVector 对象。 | 已注释 | — |
| [0x11de40](0x11de40.c) | \`&lt;EXTERNAL&gt;::JpegEnc\` | 将调用转发给外部函数 JpegEnc。 | 外部符号 | 调用约定未知 |
| [0x11de50](0x11de50.c) | \`CCameraConfig::defaultExposureCompensationValue\` | 调用 defaultExposureCompensationValue 并返回其结果。 | 已注释 | — |
| [0x11de60](0x11de60.c) | \`&lt;EXTERNAL&gt;::AudioCapThread::reqAudioSource\` | 将调用转发给外部函数 AudioCapThread::reqAudioSource。 | 外部符号 | 调用约定未知 |
| [0x11de70](0x11de70.c) | \`dvr\_factory::initializeDev\` | dvr\_factory：初始化 Dev。 | 已注释 | — |
| [0x11de80](0x11de80.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x11de90](0x11de90.c) | \`&lt;EXTERNAL&gt;::android::Thread::Thread\` | 将调用转发给外部函数 android::Thread::Thread。 | 外部符号 | — |
| [0x11dea0](0x11dea0.c) | \`&lt;EXTERNAL&gt;::RequestPicture\` | 将调用转发给外部函数 RequestPicture。 | 外部符号 | — |
| [0x11deb0](0x11deb0.c) | \`&lt;EXTERNAL&gt;::sleep\` | 将调用转发给外部函数 sleep。 | 外部符号 | 调用约定未知 |
| [0x11dec0](0x11dec0.c) | \`&lt;EXTERNAL&gt;::sync\` | 将调用转发给外部函数 sync。 | 外部符号 | 调用约定未知 |
| [0x11ded0](0x11ded0.c) | \`android::V4L2CameraDevice::releasePreviewFrame\` | 将调用转交给 releasePreviewFrame。 | 已注释 | — |
| [0x11dee0](0x11dee0.c) | \`android::CameraParameters::getPreviewFormat\` | CameraParameters：读取 PreviewFormat。 | 已注释 | — |
| [0x11def0](0x11def0.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x11df00](0x11df00.c) | \`android::sp&lt;android::V4L2CameraDevice::DoSmartPictureThread&gt;::\~sp\` | 析构 sp 对象。 | 已注释 | — |
| [0x11df10](0x11df10.c) | \`CCameraConfig::numberOfCamera\` | 调用 numberOfCamera 并返回其结果。 | 已注释 | — |
| [0x11df20](0x11df20.c) | \`android::CallbackNotifier::CallbackNotifier\` | 构造 CallbackNotifier 对象。 | 已注释 | — |
| [0x11df30](0x11df30.c) | \`android::CameraParameters::setPictureSize\` | CameraParameters：设置 PictureSize。 | 已注释 | — |
| [0x11df40](0x11df40.c) | \`android::V4L2CameraDevice::startDeliveringFrames\` | V4L2CameraDevice：启动 DeliveringFrames。 | 已注释 | — |
| [0x11df50](0x11df50.c) | \`config\_get\_cyctime\` | 调用 config\_get\_cyctime 并返回其结果。 | 已注释 | — |
| [0x11df60](0x11df60.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::getInstance\` | 将调用转发给外部函数 android::HwDisplay::getInstance。 | 外部符号 | 调用约定未知 |
| [0x11df70](0x11df70.c) | \`android::V4L2CameraDevice::setCrop\` | V4L2CameraDevice：设置 Crop。 | 已注释 | — |
| [0x11df80](0x11df80.c) | \`android::PreviewWindow::setPreviewDisplayOff\` | PreviewWindow：设置 PreviewDisplayOff。 | 已注释 | — |
| [0x11df90](0x11df90.c) | \`&lt;EXTERNAL&gt;::strtol\` | 将调用转发给外部函数 strtol。 | 外部符号 | 调用约定未知 |
| [0x11dfa0](0x11dfa0.c) | \`&lt;EXTERNAL&gt;::android::RefBase::incStrong\` | 将调用转发给外部函数 android::RefBase::incStrong。 | 外部符号 | 调用约定未知 |
| [0x11dfb0](0x11dfb0.c) | \`android::V4L2CameraDevice::connectDevice\` | 调用 connectDevice 并返回其结果。 | 已注释 | — |
| [0x11dfc0](0x11dfc0.c) | \`android::sp&lt;android::V4L2CameraDevice::DoContinuousPictureThread&gt;::sp\` | 构造 sp 对象。 | 已注释 | — |
| [0x11dfd0](0x11dfd0.c) | \`android::V4L2CameraDevice::setWhiteBalance\` | V4L2CameraDevice：设置 WhiteBalance。 | 已注释 | — |
| [0x11dfe0](0x11dfe0.c) | \`android::V4L2CameraDevice::waterMarkDestroy\` | 将调用转交给 waterMarkDestroy。 | 已注释 | — |
| [0x11dff0](0x11dff0.c) | \`&lt;EXTERNAL&gt;::\_\_android\_log\_print\` | 将调用转发给外部函数 \_\_android\_log\_print。 | 外部符号 | — |
| [0x11e000](0x11e000.c) | \`CCameraConfig::getValue\` | 将调用转交给 getValue。 | 已注释 | — |
| [0x11e010](0x11e010.c) | \`&lt;EXTERNAL&gt;::NetlinkManager::Instance\` | 将调用转发给外部函数 NetlinkManager::Instance。 | 外部符号 | 调用约定未知 |
| [0x11e020](0x11e020.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x11e030](0x11e030.c) | \`android::sp&lt;android::V4L2CameraDevice::DoCaptureThread&gt;::operator=\` | sp：执行赋值操作。 | 已注释 | — |
| [0x11e040](0x11e040.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x11e050](0x11e050.c) | \`android::SortedVector&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;::itemAt\` | 功能未能确认；可见对 itemAt 的调用。 | 未确认 | — |
| [0x11e060](0x11e060.c) | \`android::sp&lt;android::V4L2CameraDevice::DoPreviewThread&gt;::operator=\` | sp：执行赋值操作。 | 已注释 | — |
| [0x11e070](0x11e070.c) | \`android::sp&lt;android::V4L2CameraDevice::DoPreviewThread&gt;::sp\` | 构造 sp 对象。 | 已注释 | — |
| [0x11e080](0x11e080.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x11e090](0x11e090.c) | \`&lt;EXTERNAL&gt;::allocAlloc\` | 将调用转发给外部函数 allocAlloc。 | 外部符号 | — |
| [0x11e0a0](0x11e0a0.c) | \`&lt;EXTERNAL&gt;::android::String8::String8\` | 将调用转发给外部函数 android::String8::String8。 | 外部符号 | — |
| [0x11e0b0](0x11e0b0.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x11e0c0](0x11e0c0.c) | \`android::V4L2CameraDevice::v4l2setCaptureParams\` | 调用 v4l2setCaptureParams 并返回其结果。 | 已注释 | — |
| [0x11e0d0](0x11e0d0.c) | \`DiProcess::init\` | 调用 init 并返回其结果。 | 已注释 | — |
| [0x11e0e0](0x11e0e0.c) | \`android::CameraManager::setOviewEnable\` | CameraManager：设置 OviewEnable。 | 已注释 | — |
| [0x11e0f0](0x11e0f0.c) | \`android::sp&lt;android::CameraHardware::DoAutoFocusThread&gt;::\~sp\` | 析构 sp 对象。 | 已注释 | — |
| [0x11e100](0x11e100.c) | \`android::V4L2CameraDevice::DoPreviewThread::DoPreviewThread\` | 构造 DoPreviewThread 对象。 | 已注释 | — |
| [0x11e110](0x11e110.c) | \`OSAL\_Dequeue\` | 调用 OSAL\_Dequeue 并返回其结果。 | 已注释 | — |
| [0x11e120](0x11e120.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x11e130](0x11e130.c) | \`DiProcess::release\` | 调用 release 并返回其结果。 | 已注释 | — |
| [0x11e140](0x11e140.c) | \`&lt;EXTERNAL&gt;::android::String8::setTo\` | 将调用转发给外部函数 android::String8::setTo。 | 外部符号 | 调用约定未知 |
| [0x11e150](0x11e150.c) | \`android::V4L2CameraDevice::setHwEncoder\` | V4L2CameraDevice：设置 HwEncoder。 | 已注释 | — |
| [0x11e160](0x11e160.c) | \`android::V4L2CameraDevice::getFullSize\` | V4L2CameraDevice：读取 FullSize。 | 已注释 | — |
| [0x11e170](0x11e170.c) | \`&lt;EXTERNAL&gt;::MemAdapterGetOpsS\` | 将调用转发给外部函数 MemAdapterGetOpsS。 | 外部符号 | — |
| [0x11e180](0x11e180.c) | \`android::CameraHardware::DoAutoFocusThread::isThreadStarted\` | DoAutoFocusThread：判断是否为 ThreadStarted。 | 已注释 | — |
| [0x11e190](0x11e190.c) | \`&lt;EXTERNAL&gt;::android::String8::append\` | 将调用转发给外部函数 android::String8::append。 | 外部符号 | 调用约定未知 |
| [0x11e1a0](0x11e1a0.c) | \`android::PreviewWindow::setPreviewDisplayOn\` | PreviewWindow：设置 PreviewDisplayOn。 | 已注释 | — |
| [0x11e1b0](0x11e1b0.c) | \`android::CameraHardware::setCameraManager\` | CameraHardware：设置 CameraManager。 | 已注释 | — |
| [0x11e1c0](0x11e1c0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x11e1d0](0x11e1d0.c) | \`android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;::\~key\_value\_pair\_t\` | 析构 key\_value\_pair\_t 对象。 | 已注释 | — |
| [0x11e1e0](0x11e1e0.c) | \`android::V4L2CameraDevice::getCurrentFaceFrame\` | V4L2CameraDevice：读取 CurrentFaceFrame。 | 已注释 | — |
| [0x11e1f0](0x11e1f0.c) | \`android::V4L2CameraDevice::DoContinuousPictureThread::startThread\` | DoContinuousPictureThread：启动 Thread。 | 已注释 | — |
| [0x11e200](0x11e200.c) | \`&lt;EXTERNAL&gt;::DecodeVideoStream\` | 将调用转发给外部函数 DecodeVideoStream。 | 外部符号 | — |
| [0x11e210](0x11e210.c) | \`android::sp&lt;RecordCamera::RecordFileThread&gt;::clear\` | 将调用转交给 clear。 | 已注释 | — |
| [0x11e220](0x11e220.c) | \`android::sp&lt;RecordCamera::RecordFileThread&gt;::operator-&gt;\` | sp：提供指针式成员访问。 | 已注释 | — |
| [0x11e230](0x11e230.c) | \`dvr\_factory::startRecord\` | dvr\_factory：启动 Record。 | 已注释 | — |
| [0x11e240](0x11e240.c) | \`android::V4L2CameraDevice::v4l2UnmapBuf\` | 调用 v4l2UnmapBuf 并返回其结果。 | 已注释 | — |
| [0x11e250](0x11e250.c) | \`android::CallbackNotifier::setGPSLatitude\` | CallbackNotifier：设置 GPSLatitude。 | 已注释 | — |
| [0x11e260](0x11e260.c) | \`android::DefaultKeyedVector&lt;android::String8,\_android::String8&gt;::DefaultKeyedVector\` | 构造 DefaultKeyedVector 对象。 | 已注释 | — |
| [0x11e270](0x11e270.c) | \`android::move\_backward\_type&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11e280](0x11e280.c) | \`android::CallbackNotifier::disableMessage\` | CallbackNotifier：禁用 Message。 | 已注释 | — |
| [0x11e290](0x11e290.c) | \`android::sp&lt;android::V4L2CameraDevice::DoSmartPictureThread&gt;::operator-&gt;\` | sp：提供指针式成员访问。 | 已注释 | — |
| [0x11e2a0](0x11e2a0.c) | \`RecordCamera::RecordCamera\` | 构造 RecordCamera 对象。 | 已注释 | — |
| [0x11e2b0](0x11e2b0.c) | \`&lt;EXTERNAL&gt;::android::SortedVectorImpl::SortedVectorImpl\` | 将调用转发给外部函数 android::SortedVectorImpl::SortedVectorImpl。 | 外部符号 | — |
| [0x11e2c0](0x11e2c0.c) | \`OSAL\_GetElemNum\` | 调用 OSAL\_GetElemNum 并返回其结果。 | 已注释 | — |
| [0x11e2d0](0x11e2d0.c) | \`android::construct\_type&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11e2e0](0x11e2e0.c) | \`&lt;EXTERNAL&gt;::android::CameraManager::composeBufInit\` | 将调用转发给外部函数 android::CameraManager::composeBufInit。 | 外部符号 | 调用约定未知 |
| [0x11e2f0](0x11e2f0.c) | \`CCameraConfig::supportPreviewSizeValue\` | 调用 supportPreviewSizeValue 并返回其结果。 | 已注释 | — |
| [0x11e300](0x11e300.c) | \`android::SortedVector&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;::SortedVector\` | 构造 SortedVector 对象。 | 已注释 | — |
| [0x11e310](0x11e310.c) | \`&lt;EXTERNAL&gt;::access\` | 将调用转发给外部函数 access。 | 外部符号 | 调用约定未知 |
| [0x11e320](0x11e320.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 将调用转发给外部函数 pthread\_mutex\_init。 | 外部符号 | 调用约定未知 |
| [0x11e330](0x11e330.c) | \`RecordCamera::setCallbacks\` | RecordCamera：设置 Callbacks。 | 已注释 | — |
| [0x11e340](0x11e340.c) | \`android::sp&lt;android::V4L2CameraDevice::DoPictureThread&gt;::\~sp\` | 析构 sp 对象。 | 已注释 | — |
| [0x11e350](0x11e350.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::aut\_hwd\_vsync\_enable\` | 将调用转发给外部函数 android::HwDisplay::aut\_hwd\_vsync\_enable。 | 外部符号 | 调用约定未知 |
| [0x11e360](0x11e360.c) | \`android::sp&lt;android::V4L2CameraDevice::DoSmartPictureThread&gt;::clear\` | 将调用转交给 clear。 | 已注释 | — |
| [0x11e370](0x11e370.c) | \`android::V4L2CameraDevice::setFrameRate\` | V4L2CameraDevice：设置 FrameRate。 | 已注释 | — |
| [0x11e380](0x11e380.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x11e390](0x11e390.c) | \`android::CameraHardware::DoAutoFocusThread::startThread\` | DoAutoFocusThread：启动 Thread。 | 已注释 | — |
| [0x11e3a0](0x11e3a0.c) | \`&lt;EXTERNAL&gt;::RecordCamera::encode\_rtsp\` | 将调用转发给外部函数 RecordCamera::encode\_rtsp。 | 外部符号 | 调用约定未知 |
| [0x11e3b0](0x11e3b0.c) | \`android::CallbackNotifier::setGPSMethod\` | CallbackNotifier：设置 GPSMethod。 | 已注释 | — |
| [0x11e3c0](0x11e3c0.c) | \`&lt;EXTERNAL&gt;::setPeriodTimer\` | 将调用转发给外部函数 setPeriodTimer。 | 外部符号 | — |
| [0x11e3d0](0x11e3d0.c) | \`android::CallbackNotifier::setPictureSize\` | CallbackNotifier：设置 PictureSize。 | 已注释 | — |
| [0x11e3e0](0x11e3e0.c) | \`RecordCamera::AutAudioMuxInit\` | 调用 AutAudioMuxInit 并返回其结果。 | 已注释 | — |
| [0x11e3f0](0x11e3f0.c) | \`&lt;EXTERNAL&gt;::InitializeVideoDecoder\` | 将调用转发给外部函数 InitializeVideoDecoder。 | 外部符号 | — |
| [0x11e400](0x11e400.c) | \`&lt;EXTERNAL&gt;::RecordCamera::dropQueue\` | 将调用转发给外部函数 RecordCamera::dropQueue。 | 外部符号 | 调用约定未知 |
| [0x11e410](0x11e410.c) | \`android::String8::operator=\` | String8：执行赋值操作。 | 已注释 | — |
| [0x11e420](0x11e420.c) | \`android::SortedVector&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;::operator=\` | SortedVector：执行赋值操作。 | 已注释 | — |
| [0x11e430](0x11e430.c) | \`android::sp&lt;AudioCapThread&gt;::\~sp\` | 析构 sp 对象。 | 已注释 | — |
| [0x11e440](0x11e440.c) | \`&lt;EXTERNAL&gt;::android::SortedVectorImpl::add\` | 将调用转发给外部函数 android::SortedVectorImpl::add。 | 外部符号 | 调用约定未知 |
| [0x11e450](0x11e450.c) | \`android::strictly\_order\_type&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11e460](0x11e460.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x11e470](0x11e470.c) | \`android::CallbackNotifier::setJpegRotate\` | CallbackNotifier：设置 JpegRotate。 | 已注释 | — |
| [0x11e480](0x11e480.c) | \`CCameraConfig::supportWhiteBalanceValue\` | 调用 supportWhiteBalanceValue 并返回其结果。 | 已注释 | — |
| [0x11e490](0x11e490.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x11e4a0](0x11e4a0.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::hwd\_tvout\` | 将调用转发给外部函数 android::HwDisplay::hwd\_tvout。 | 外部符号 | 调用约定未知 |
| [0x11e4b0](0x11e4b0.c) | \`android::V4L2CameraDevice::DoPictureThread::\~DoPictureThread\` | 析构 DoPictureThread 对象。 | 已注释 | — |
| [0x11e4c0](0x11e4c0.c) | \`&lt;EXTERNAL&gt;::AutAudioEnc::AutAudioEncDeinit\` | 将调用转发给外部函数 AutAudioEnc::AutAudioEncDeinit。 | 外部符号 | — |
| [0x11e4d0](0x11e4d0.c) | \`android::sp&lt;android::CameraHardware::DoCommandThread&gt;::clear\` | 将调用转交给 clear。 | 已注释 | — |
| [0x11e4e0](0x11e4e0.c) | \`&lt;EXTERNAL&gt;::android::String8::setTo\` | 将调用转发给外部函数 android::String8::setTo。 | 外部符号 | 调用约定未知 |
| [0x11e4f0](0x11e4f0.c) | \`android::BufferListManager::\~BufferListManager\` | 析构 BufferListManager 对象。 | 已注释 | — |
| [0x11e500](0x11e500.c) | \`android::sp&lt;android::V4L2CameraDevice::DoCaptureThread&gt;::operator!=\` | sp：比较两个值是否不同。 | 已注释 | — |
| [0x11e510](0x11e510.c) | \`android::sp&lt;android::CameraHardware::DoCommandThread&gt;::operator=\` | sp：执行赋值操作。 | 已注释 | — |
| [0x11e520](0x11e520.c) | \`&lt;EXTERNAL&gt;::strtok\` | 将调用转发给外部函数 strtok。 | 外部符号 | 调用约定未知 |
| [0x11e530](0x11e530.c) | \`&lt;EXTERNAL&gt;::closedir\` | 将调用转发给外部函数 closedir。 | 外部符号 | 调用约定未知 |
| [0x11e540](0x11e540.c) | \`android::CallbackNotifier::savePictureThread\` | CallbackNotifier：保存 PictureThread。 | 已注释 | — |
| [0x11e550](0x11e550.c) | \`RecordCamera::\~RecordCamera\` | 析构 RecordCamera 对象。 | 已注释 | — |
| [0x11e560](0x11e560.c) | \`CCameraConfig::supportColorEffectValue\` | 调用 supportColorEffectValue 并返回其结果。 | 已注释 | — |
| [0x11e570](0x11e570.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 将调用转发给外部函数 gettimeofday。 | 外部符号 | 调用约定未知 |
| [0x11e580](0x11e580.c) | \`&lt;EXTERNAL&gt;::set\_ini\_value\` | 将调用转发给外部函数 set\_ini\_value。 | 外部符号 | — |
| [0x11e590](0x11e590.c) | \`android::CameraParameters::\~CameraParameters\` | 析构 CameraParameters 对象。 | 已注释 | — |
| [0x11e5a0](0x11e5a0.c) | \`android::CameraHardware::checkFocusArea\` | CameraHardware：检查 FocusArea。 | 已注释 | — |
| [0x11e5b0](0x11e5b0.c) | \`dvr\_factory::updateHardwareInfo\` | dvr\_factory：更新 HardwareInfo。 | 已注释 | — |
| [0x11e5c0](0x11e5c0.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x11e5d0](0x11e5d0.c) | \`android::CallbackNotifier::setFocalLenght\` | CallbackNotifier：设置 FocalLenght。 | 已注释 | — |
| [0x11e5e0](0x11e5e0.c) | \`android::CallbackNotifier::onNextFrameHW\` | CallbackNotifier：处理 NextFrameHW 事件。 | 已注释 | — |
| [0x11e5f0](0x11e5f0.c) | \`android::CallbackNotifier::cleanupCBNotifier\` | 将调用转交给 cleanupCBNotifier。 | 已注释 | — |
| [0x11e600](0x11e600.c) | \`android::CameraHardware::setPreviewParam\` | CameraHardware：设置 PreviewParam。 | 已注释 | — |
| [0x11e610](0x11e610.c) | \`android::SortedVector&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;::array\` | 功能未能确认；可见对 array 的调用。 | 未确认 | — |
| [0x11e620](0x11e620.c) | \`android::CallbackNotifier::setFd\` | CallbackNotifier：设置 Fd。 | 已注释 | — |
| [0x11e630](0x11e630.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 将调用转发给外部函数 ioctl。 | 外部符号 | 调用约定未知 |
| [0x11e640](0x11e640.c) | \`doWaterMark\` | 调用 doWaterMark 并返回其结果。 | 已注释 | — |
| [0x11e650](0x11e650.c) | \`android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;::operator&lt;\` | key\_value\_pair\_t：比较两个值的先后次序。 | 已注释 | — |
| [0x11e660](0x11e660.c) | \`android::V4L2CameraDevice::getPreviewFrame\` | V4L2CameraDevice：读取 PreviewFrame。 | 已注释 | — |
| [0x11e670](0x11e670.c) | \`&lt;EXTERNAL&gt;::getDateTime\` | 将调用转发给外部函数 getDateTime。 | 外部符号 | 调用约定未知 |
| [0x11e680](0x11e680.c) | \`&lt;EXTERNAL&gt;::remove\` | 将调用转发给外部函数 remove。 | 外部符号 | 调用约定未知 |
| [0x11e690](0x11e690.c) | \`android::CallbackNotifier::setWhiteBalance\` | CallbackNotifier：设置 WhiteBalance。 | 已注释 | — |
| [0x11e6a0](0x11e6a0.c) | \`android::CameraParameters::setVideoSize\` | CameraParameters：设置 VideoSize。 | 已注释 | — |
| [0x11e6b0](0x11e6b0.c) | \`config\_set\_heigth\` | 调用 config\_set\_heigth 并返回其结果。 | 已注释 | — |
| [0x11e6c0](0x11e6c0.c) | \`android::String8::operator=\` | String8：执行赋值操作。 | 已注释 | — |
| [0x11e6d0](0x11e6d0.c) | \`android::V4L2CameraDevice::DoPictureThread::DoPictureThread\` | 构造 DoPictureThread 对象。 | 已注释 | — |
| [0x11e6e0](0x11e6e0.c) | \`RecordCamera::RecordFileThread::stopThread\` | RecordFileThread：停止 Thread。 | 已注释 | — |
| [0x11e6f0](0x11e6f0.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::aut\_hwd\_layer\_render\` | 将调用转发给外部函数 android::HwDisplay::aut\_hwd\_layer\_render。 | 外部符号 | 调用约定未知 |
| [0x11e700](0x11e700.c) | \`&lt;EXTERNAL&gt;::localtime\` | 将调用转发给外部函数 localtime。 | 外部符号 | 调用约定未知 |
| [0x11e710](0x11e710.c) | \`android::CameraHardware::DoAutoFocusThread::getThreadStatus\` | DoAutoFocusThread：读取 ThreadStatus。 | 已注释 | — |
| [0x11e720](0x11e720.c) | \`android::Mutex::\~Mutex\` | 析构 Mutex 对象。 | 已注释 | — |
| [0x11e730](0x11e730.c) | \`android::sp&lt;RecordCamera::RecordFileThread&gt;::\~sp\` | 析构 sp 对象。 | 已注释 | — |
| [0x11e740](0x11e740.c) | \`&lt;EXTERNAL&gt;::atof\` | 将调用转发给外部函数 atof。 | 外部符号 | 调用约定未知 |
| [0x11e750](0x11e750.c) | \`android::strictly\_order\_type\` | 调用 strictly\_order\_type 并返回其结果。 | 已注释 | — |
| [0x11e760](0x11e760.c) | \`&lt;EXTERNAL&gt;::atoi\` | 将调用转发给外部函数 atoi。 | 外部符号 | 调用约定未知 |
| [0x11e770](0x11e770.c) | \`android::SortedVector&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;::add\` | 调用 add 并返回其结果。 | 已注释 | — |
| [0x11e780](0x11e780.c) | \`&lt;EXTERNAL&gt;::NetlinkEvent::findParam\` | 将调用转发给外部函数 NetlinkEvent::findParam。 | 外部符号 | 调用约定未知 |
| [0x11e790](0x11e790.c) | \`&lt;EXTERNAL&gt;::g2dInit\` | 将调用转发给外部函数 g2dInit。 | 外部符号 | — |
| [0x11e7a0](0x11e7a0.c) | \`android::sp&lt;RecordCamera::RecordFileThread&gt;::operator=\` | sp：执行赋值操作。 | 已注释 | — |
| [0x11e7b0](0x11e7b0.c) | \`&lt;EXTERNAL&gt;::syscall\` | 将调用转发给外部函数 syscall。 | 外部符号 | 调用约定未知 |
| [0x11e7c0](0x11e7c0.c) | \`android::CameraHardware::parse\_focus\_areas\` | CameraHardware：解析 focus\_areas。 | 已注释 | — |
| [0x11e7d0](0x11e7d0.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::aut\_hwd\_layer\_request\` | 将调用转发给外部函数 android::HwDisplay::aut\_hwd\_layer\_request。 | 外部符号 | 调用约定未知 |
| [0x11e7e0](0x11e7e0.c) | \`RecordCamera::genfilename\` | 调用 genfilename 并返回其结果。 | 已注释 | — |
| [0x11e7f0](0x11e7f0.c) | \`android::CameraManager::isOviewEnable\` | CameraManager：判断是否为 OviewEnable。 | 已注释 | — |
| [0x11e800](0x11e800.c) | \`android::V4L2CameraDevice::v4l2StartStreaming\` | 调用 v4l2StartStreaming 并返回其结果。 | 已注释 | — |
| [0x11e810](0x11e810.c) | \`android::CallbackNotifier::getWaterMarkMultiple\` | 将调用转交给 getWaterMarkMultiple。 | 已注释 | — |
| [0x11e820](0x11e820.c) | \`CCameraConfig::supportFlashModeValue\` | 调用 supportFlashModeValue 并返回其结果。 | 已注释 | — |
| [0x11e830](0x11e830.c) | \`OSAL\_QueueSetElem\` | 调用 OSAL\_QueueSetElem 并返回其结果。 | 已注释 | — |
| [0x11e840](0x11e840.c) | \`android::BufferListManager::releaseBuffer\` | 将调用转交给 releaseBuffer。 | 已注释 | — |
| [0x11e850](0x11e850.c) | \`OSAL\_MutexCreate\` | 调用 OSAL\_MutexCreate 并返回其结果。 | 已注释 | — |
| [0x11e860](0x11e860.c) | \`android::sp&lt;android::V4L2CameraDevice::DoPictureThread&gt;::operator=\` | sp：执行赋值操作。 | 已注释 | — |
| [0x11e870](0x11e870.c) | \`android::sp&lt;android::V4L2CameraDevice::DoPreviewThread&gt;::clear\` | 将调用转交给 clear。 | 已注释 | — |
| [0x11e880](0x11e880.c) | \`&lt;EXTERNAL&gt;::android::CameraManager::releaseCamera\` | 将调用转发给外部函数 android::CameraManager::releaseCamera。 | 外部符号 | 调用约定未知 |
| [0x11e890](0x11e890.c) | \`android::SortedVector&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;::SortedVector\` | 构造 SortedVector 对象。 | 已注释 | — |
| [0x11e8a0](0x11e8a0.c) | \`&lt;EXTERNAL&gt;::CreateVideoDecoder\` | 将调用转发给外部函数 CreateVideoDecoder。 | 外部符号 | — |
| [0x11e8b0](0x11e8b0.c) | \`android::CallbackNotifier::faceDetectionMsg\` | 调用 faceDetectionMsg 并返回其结果。 | 已注释 | — |
| [0x11e8c0](0x11e8c0.c) | \`android::String8::compare\` | 调用 compare 并返回其结果。 | 已注释 | — |
| [0x11e8d0](0x11e8d0.c) | \`&lt;EXTERNAL&gt;::android::VectorImpl::VectorImpl\` | 将调用转发给外部函数 android::VectorImpl::VectorImpl。 | 外部符号 | — |
| [0x11e8e0](0x11e8e0.c) | \`android::sp&lt;android::CameraHardware::DoCommandThread&gt;::operator-&gt;\` | sp：提供指针式成员访问。 | 已注释 | — |
| [0x11e8f0](0x11e8f0.c) | \`RecordCamera::setDuration\` | RecordCamera：设置 时长。 | 已注释 | — |
| [0x11e900](0x11e900.c) | \`android::CallbackNotifier::setSaveFolderPath\` | CallbackNotifier：设置 SaveFolderPath。 | 已注释 | — |
| [0x11e910](0x11e910.c) | \`android::CallbackNotifier::autoFocusMsg\` | 调用 autoFocusMsg 并返回其结果。 | 已注释 | — |
| [0x11e920](0x11e920.c) | \`android::V4L2CameraDevice::setImageEffect\` | V4L2CameraDevice：设置 ImageEffect。 | 已注释 | — |
| [0x11e930](0x11e930.c) | \`android::V4L2CameraDevice::DoContinuousPictureThread::DoContinuousPictureThread\` | 构造 DoContinuousPictureThread 对象。 | 已注释 | — |
| [0x11e940](0x11e940.c) | \`android::CameraHardware::setNewCrop\` | CameraHardware：设置 NewCrop。 | 已注释 | — |
| [0x11e950](0x11e950.c) | \`android::sp&lt;android::CameraHardware::DoAutoFocusThread&gt;::operator=\` | sp：执行赋值操作。 | 已注释 | — |
| [0x11e960](0x11e960.c) | \`android::V4L2CameraDevice::tryFmt\` | 调用 tryFmt 并返回其结果。 | 已注释 | — |
| [0x11e970](0x11e970.c) | \`android::V4L2CameraDevice::DoPreviewThread::startThread\` | DoPreviewThread：启动 Thread。 | 已注释 | — |
| [0x11e980](0x11e980.c) | \`RecordCamera::videoEncParmInit\` | 调用 videoEncParmInit 并返回其结果。 | 已注释 | — |
| [0x11e990](0x11e990.c) | \`android::String8::operator+=\` | 功能未能确认。 | 未确认 | — |
| [0x11e9a0](0x11e9a0.c) | \`android::V4L2CameraDevice::setTakePictureCtrl\` | V4L2CameraDevice：设置 TakePictureCtrl。 | 已注释 | — |
| [0x11e9b0](0x11e9b0.c) | \`CCameraConfig::supportFocusModeValue\` | 调用 supportFocusModeValue 并返回其结果。 | 已注释 | — |
| [0x11e9c0](0x11e9c0.c) | \`&lt;EXTERNAL&gt;::android::CameraManager::setFrameSize\` | 将调用转发给外部函数 android::CameraManager::setFrameSize。 | 外部符号 | 调用约定未知 |
| [0x11e9d0](0x11e9d0.c) | \`android::V4L2CameraDevice::v4l2WaitCameraReady\` | 调用 v4l2WaitCameraReady 并返回其结果。 | 已注释 | — |
| [0x11e9e0](0x11e9e0.c) | \`CdxWriterCreat\` | 调用 CdxWriterCreat 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x11e9f0](0x11e9f0.c) | \`android::destroy\_type&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;\` | android：销毁 type。 | 已注释 | — |
| [0x11ea00](0x11ea00.c) | \`android::CallbackNotifier::notifyPictureMsg\` | CallbackNotifier：通知 PictureMsg。 | 已注释 | — |
| [0x11ea10](0x11ea10.c) | \`Libve\_init2\` | 调用 Libve\_init2 并返回其结果。 | 已注释 | — |
| [0x11ea20](0x11ea20.c) | \`android::CameraHardware::commandThread\` | 调用 commandThread 并返回其结果。 | 已注释 | — |
| [0x11ea30](0x11ea30.c) | \`android::V4L2CameraDevice::v4l2StopStreaming\` | 调用 v4l2StopStreaming 并返回其结果。 | 已注释 | — |
| [0x11ea40](0x11ea40.c) | \`&lt;EXTERNAL&gt;::atol\` | 将调用转发给外部函数 atol。 | 外部符号 | 调用约定未知 |
| [0x11ea50](0x11ea50.c) | \`&lt;EXTERNAL&gt;::list\_init\` | 将调用转发给外部函数 list\_init。 | 外部符号 | — |
| [0x11ea60](0x11ea60.c) | \`android::V4L2CameraDevice::startContinuousPicture\` | V4L2CameraDevice：启动 ContinuousPicture。 | 已注释 | — |
| [0x11ea70](0x11ea70.c) | \`&lt;EXTERNAL&gt;::mmap\` | 将调用转发给外部函数 mmap。 | 外部符号 | 调用约定未知 |
| [0x11ea80](0x11ea80.c) | \`android::V4L2CameraDevice::addWaterMark\` | V4L2CameraDevice：添加 WaterMark。 | 已注释 | — |
| [0x11ea90](0x11ea90.c) | \`CCameraConfig::defaultSceneModeValue\` | 调用 defaultSceneModeValue 并返回其结果。 | 已注释 | — |
| [0x11eaa0](0x11eaa0.c) | \`&lt;EXTERNAL&gt;::strtof\` | 将调用转发给外部函数 strtof。 | 外部符号 | 调用约定未知 |
| [0x11eab0](0x11eab0.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；本地入口关联外部符号 operator.new。 | 外部符号 | 调用约定未知 |
| [0x11eac0](0x11eac0.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x11ead0](0x11ead0.c) | \`&lt;EXTERNAL&gt;::fallocate\` | 将调用转发给外部函数 fallocate。 | 外部符号 | 调用约定未知 |
| [0x11eae0](0x11eae0.c) | \`android::CameraHardware::isCameraIdle\` | CameraHardware：判断是否为 CameraIdle。 | 已注释 | — |
| [0x11eaf0](0x11eaf0.c) | \`android::CallbackNotifier::takePicture\` | 调用 takePicture 并返回其结果。 | 已注释 | — |
| [0x11eb00](0x11eb00.c) | \`&lt;EXTERNAL&gt;::truncate\` | 将调用转发给外部函数 truncate。 | 外部符号 | 调用约定未知 |
| [0x11eb10](0x11eb10.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x11eb20](0x11eb20.c) | \`&lt;EXTERNAL&gt;::readdir\` | 将调用转发给外部函数 readdir。 | 外部符号 | 调用约定未知 |
| [0x11eb30](0x11eb30.c) | \`android::SortedVector&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;::size\` | 调用 size 并返回其结果。 | 已注释 | — |
| [0x11eb40](0x11eb40.c) | \`android::SortedVector&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;::indexOf\` | 调用 indexOf 并返回其结果。 | 已注释 | — |
| [0x11eb50](0x11eb50.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x11eb60](0x11eb60.c) | \`android::SortedVector&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;::\~SortedVector\` | 析构 SortedVector 对象。 | 已注释 | — |
| [0x11eb70](0x11eb70.c) | \`android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;::key\_value\_pair\_t\` | 构造 key\_value\_pair\_t 对象。 | 已注释 | — |
| [0x11eb80](0x11eb80.c) | \`&lt;EXTERNAL&gt;::android::CameraManager::\~CameraManager\` | 功能未能确认；本地入口关联外部符号 android::CameraManager::\~CameraManager。 | 外部符号 | — |
| [0x11eb90](0x11eb90.c) | \`&lt;EXTERNAL&gt;::rename\` | 将调用转发给外部函数 rename。 | 外部符号 | 调用约定未知 |
| [0x11eba0](0x11eba0.c) | \`&lt;EXTERNAL&gt;::android::String8::String8\` | 将调用转发给外部函数 android::String8::String8。 | 外部符号 | — |
| [0x11ebb0](0x11ebb0.c) | \`&lt;EXTERNAL&gt;::g2dUnit\` | 将调用转发给外部函数 g2dUnit。 | 外部符号 | — |
| [0x11ebc0](0x11ebc0.c) | \`android::V4L2CameraDevice::DoSmartPictureThread::DoSmartPictureThread\` | 构造 DoSmartPictureThread 对象。 | 已注释 | — |
| [0x11ebd0](0x11ebd0.c) | \`android::sp&lt;android::V4L2CameraDevice::DoSmartPictureThread&gt;::operator!=\` | sp：比较两个值是否不同。 | 已注释 | — |
| [0x11ebe0](0x11ebe0.c) | \`android::CallbackNotifier::enableVideoRecording\` | CallbackNotifier：启用 VideoRecording。 | 已注释 | — |
| [0x11ebf0](0x11ebf0.c) | \`&lt;EXTERNAL&gt;::AutAudioEnc::AutAudioEncInit\` | 将调用转发给外部函数 AutAudioEnc::AutAudioEncInit。 | 外部符号 | — |
| [0x11ec00](0x11ec00.c) | \`android::V4L2CameraDevice::getTVINSystemType\` | V4L2CameraDevice：读取 TVINSystemType。 | 已注释 | — |
| [0x11ec10](0x11ec10.c) | \`&lt;EXTERNAL&gt;::flushCache\` | 将调用转发给外部函数 flushCache。 | 外部符号 | — |
| [0x11ec20](0x11ec20.c) | \`android::V4L2CameraDevice::singalDisconnect\` | 将调用转交给 singalDisconnect。 | 已注释 | — |
| [0x11ec30](0x11ec30.c) | \`&lt;EXTERNAL&gt;::munmap\` | 将调用转发给外部函数 munmap。 | 外部符号 | 调用约定未知 |
| [0x11ec40](0x11ec40.c) | \`android::CallbackNotifier::isVideoRecordingEnabled\` | CallbackNotifier：判断是否为 VideoRecordingEnabled。 | 已注释 | — |
| [0x11ec50](0x11ec50.c) | \`android::V4L2CameraDevice::setCameraFlipStatus\` | V4L2CameraDevice：设置 CameraFlipStatus。 | 已注释 | — |
| [0x11ec60](0x11ec60.c) | \`DiHandle::DiHandleUnInit\` | 调用 DiHandleUnInit 并返回其结果。 | 已注释 | — |
| [0x11ec70](0x11ec70.c) | \`android::CameraHardware::checkFocusMode\` | CameraHardware：检查 FocusMode。 | 已注释 | — |
| [0x11ec80](0x11ec80.c) | \`CCameraConfig::defaultFocusModeValue\` | 调用 defaultFocusModeValue 并返回其结果。 | 已注释 | — |
| [0x11ec90](0x11ec90.c) | \`&lt;EXTERNAL&gt;::fsync\` | 将调用转发给外部函数 fsync。 | 外部符号 | 调用约定未知 |
| [0x11eca0](0x11eca0.c) | \`android::sp&lt;android::CallbackNotifier::DoSavePictureThread&gt;::\~sp\` | 析构 sp 对象。 | 已注释 | — |
| [0x11ecb0](0x11ecb0.c) | \`doWaterMarkMultiple\` | 调用 doWaterMarkMultiple 并返回其结果。 | 已注释 | — |
| [0x11ecc0](0x11ecc0.c) | \`&lt;EXTERNAL&gt;::opendir\` | 将调用转发给外部函数 opendir。 | 外部符号 | 调用约定未知 |
| [0x11ecd0](0x11ecd0.c) | \`android::CallbackNotifier::setGPSTimestamp\` | CallbackNotifier：设置 GPSTimestamp。 | 已注释 | — |
| [0x11ece0](0x11ece0.c) | \`android::sp&lt;android::V4L2CameraDevice::DoCaptureThread&gt;::operator-&gt;\` | sp：提供指针式成员访问。 | 已注释 | — |
| [0x11ecf0](0x11ecf0.c) | \`OSAL\_MutexTerminate\` | 调用 OSAL\_MutexTerminate 并返回其结果。 | 已注释 | — |
| [0x11ed00](0x11ed00.c) | \`config\_get\_heigth\` | 调用 config\_get\_heigth 并返回其结果。 | 已注释 | — |
| [0x11ed10](0x11ed10.c) | \`android::CameraParameters::getInt\` | CameraParameters：读取 Int。 | 已注释 | — |
| [0x11ed20](0x11ed20.c) | \`RecordCamera::startRecord\` | RecordCamera：启动 Record。 | 已注释 | — |
| [0x11ed30](0x11ed30.c) | \`android::CameraParameters::getPictureSize\` | 将调用转交给 getPictureSize。 | 已注释 | — |
| [0x11ed40](0x11ed40.c) | \`config\_get\_curfiledir\` | 调用 config\_get\_curfiledir 并返回其结果。 | 已注释 | — |
| [0x11ed50](0x11ed50.c) | \`&lt;EXTERNAL&gt;::allocVir2phy\` | 将调用转发给外部函数 allocVir2phy。 | 外部符号 | — |
| [0x11ed60](0x11ed60.c) | \`android::KeyedVector&lt;android::String8,\_android::String8&gt;::removeItem\` | KeyedVector：移除 Item。 | 已注释 | — |
| [0x11ed70](0x11ed70.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::aut\_hwd\_layer\_set\_zorder\` | 将调用转发给外部函数 android::HwDisplay::aut\_hwd\_layer\_set\_zorder。 | 外部符号 | 调用约定未知 |
| [0x11ed80](0x11ed80.c) | \`&lt;EXTERNAL&gt;::android::SortedVectorImpl::remove\` | 将调用转发给外部函数 android::SortedVectorImpl::remove。 | 外部符号 | 调用约定未知 |
| [0x11ed90](0x11ed90.c) | \`&lt;EXTERNAL&gt;::createdir\` | 将调用转发给外部函数 createdir。 | 外部符号 | 调用约定未知 |
| [0x11eda0](0x11eda0.c) | \`Libve\_dec2\` | 将调用转交给 Libve\_dec2。 | 已注释 | — |
| [0x11edb0](0x11edb0.c) | \`AutEvent::setEventCb\` | AutEvent：设置 EventCb。 | 已注释 | — |
| [0x11edc0](0x11edc0.c) | \`android::V4L2CameraDevice::getCaptureFormat\` | V4L2CameraDevice：读取 CaptureFormat。 | 已注释 | — |
| [0x11edd0](0x11edd0.c) | \`android::V4L2CameraDevice::getSuitableThumbScale\` | V4L2CameraDevice：读取 SuitableThumbScale。 | 已注释 | — |
| [0x11ede0](0x11ede0.c) | \`android::CallbackNotifier::onNextFrameSW\` | CallbackNotifier：处理 NextFrameSW 事件。 | 已注释 | — |
| [0x11edf0](0x11edf0.c) | \`RecordCamera::initFileListDir\` | RecordCamera：初始化 FileListDir。 | 已注释 | — |
| [0x11ee00](0x11ee00.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 将调用转发给外部函数 \_\_cxa\_atexit，用于登记退出时的清理函数。 | 外部符号 | — |
| [0x11ee10](0x11ee10.c) | \`&lt;EXTERNAL&gt;::VideoEncDestroy\` | 将调用转发给外部函数 VideoEncDestroy。 | 外部符号 | — |
| [0x11ee20](0x11ee20.c) | \`CCameraConfig::supportWhiteBalance\` | 调用 supportWhiteBalance 并返回其结果。 | 已注释 | — |
| [0x11ee30](0x11ee30.c) | \`&lt;EXTERNAL&gt;::android::RefBase::\~RefBase\` | 功能未能确认；本地入口关联外部符号 android::RefBase::\~RefBase。 | 外部符号 | — |
| [0x11ee40](0x11ee40.c) | \`android::V4L2CameraDevice::stopDeliveringFrames\` | V4L2CameraDevice：停止 DeliveringFrames。 | 已注释 | — |
| [0x11ee50](0x11ee50.c) | \`dvr\_factory::add360Hardware\` | 调用 add360Hardware 并返回其结果。 | 已注释 | — |
| [0x11ee60](0x11ee60.c) | \`android::V4L2CameraDevice::setTakePictureState\` | V4L2CameraDevice：设置 TakePictureState。 | 已注释 | — |
| [0x11ee70](0x11ee70.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x11ee80](0x11ee80.c) | \`&lt;EXTERNAL&gt;::RequestVideoStreamBuffer\` | 将调用转发给外部函数 RequestVideoStreamBuffer。 | 外部符号 | — |
| [0x11ee90](0x11ee90.c) | \`yuv420sp\_blending\` | 将调用转交给 yuv420sp\_blending。 | 已注释 | — |
| [0x11eea0](0x11eea0.c) | \`android::CameraParameters::setPreviewSize\` | CameraParameters：设置 PreviewSize。 | 已注释 | — |
| [0x11eeb0](0x11eeb0.c) | \`&lt;EXTERNAL&gt;::android::RefBase::decStrong\` | 将调用转发给外部函数 android::RefBase::decStrong。 | 外部符号 | 调用约定未知 |
| [0x11eec0](0x11eec0.c) | \`android::sp&lt;android::V4L2CameraDevice::DoPreviewThread&gt;::\~sp\` | 析构 sp 对象。 | 已注释 | — |
| [0x11eed0](0x11eed0.c) | \`android::PreviewWindow::stopPreview\` | PreviewWindow：停止 Preview。 | 已注释 | — |
| [0x11eee0](0x11eee0.c) | \`android::sp&lt;android::CallbackNotifier::DoSavePictureThread&gt;::operator-&gt;\` | sp：提供指针式成员访问。 | 已注释 | — |
| [0x11eef0](0x11eef0.c) | \`RecordCamera::stopRecord\` | RecordCamera：停止 Record。 | 已注释 | — |
| [0x11ef00](0x11ef00.c) | \`&lt;EXTERNAL&gt;::fflush\` | 将调用转发给外部函数 fflush，用于刷新流缓冲区。 | 外部符号 | 调用约定未知 |
| [0x11ef10](0x11ef10.c) | \`android::sp&lt;android::CallbackNotifier::DoSavePictureThread&gt;::operator=\` | sp：执行赋值操作。 | 已注释 | — |
| [0x11ef20](0x11ef20.c) | \`DiProcess::DiProcess\` | 构造 DiProcess 对象。 | 已注释 | — |
| [0x11ef30](0x11ef30.c) | \`android::V4L2CameraDevice::getTVINSystemType\` | V4L2CameraDevice：读取 TVINSystemType。 | 已注释 | — |
| [0x11ef40](0x11ef40.c) | \`config\_get\_tvout\` | 调用 config\_get\_tvout 并返回其结果。 | 已注释 | — |
| [0x11ef50](0x11ef50.c) | \`DiHandle::DiProcessLoop\` | 调用 DiProcessLoop 并返回其结果。 | 已注释 | — |
| [0x11ef60](0x11ef60.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::aut\_hwd\_layer\_set\_src\` | 将调用转发给外部函数 android::HwDisplay::aut\_hwd\_layer\_set\_src。 | 外部符号 | 调用约定未知 |
| [0x11ef70](0x11ef70.c) | \`android::CallbackNotifier::setContinuousPictureCnt\` | CallbackNotifier：设置 ContinuousPictureCnt。 | 已注释 | — |
| [0x11ef80](0x11ef80.c) | \`android::sp&lt;android::CameraHardware::DoCommandThread&gt;::operator!=\` | sp：比较两个值是否不同。 | 已注释 | — |
| [0x11ef90](0x11ef90.c) | \`android::CallbackNotifier::onNextFrameAvailable\` | CallbackNotifier：处理 NextFrameAvailable 事件。 | 已注释 | — |
| [0x11efa0](0x11efa0.c) | \`config\_set\_normalpicidx\` | 调用 config\_set\_normalpicidx 并返回其结果。 | 已注释 | — |
| [0x11efb0](0x11efb0.c) | \`DiHandle::DiHandleInit\` | 调用 DiHandleInit 并返回其结果。 | 已注释 | — |
| [0x11efc0](0x11efc0.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::aut\_hwd\_layer\_sufaceview\` | 将调用转发给外部函数 android::HwDisplay::aut\_hwd\_layer\_sufaceview。 | 外部符号 | 调用约定未知 |
| [0x11efd0](0x11efd0.c) | \`android::KeyedVector&lt;android::String8,\_android::String8&gt;::add\` | 调用 add 并返回其结果。 | 已注释 | — |
| [0x11efe0](0x11efe0.c) | \`CCameraConfig::supportFocusMode\` | 调用 supportFocusMode 并返回其结果。 | 已注释 | — |
| [0x11eff0](0x11eff0.c) | \`android::sp&lt;android::V4L2CameraDevice::DoPictureThread&gt;::sp\` | 构造 sp 对象。 | 已注释 | — |
| [0x11f000](0x11f000.c) | \`&lt;EXTERNAL&gt;::usleep\` | 将调用转发给外部函数 usleep。 | 外部符号 | 调用约定未知 |
| [0x11f010](0x11f010.c) | \`android::CallbackNotifier::startContinuousPicture\` | CallbackNotifier：启动 ContinuousPicture。 | 已注释 | — |
| [0x11f020](0x11f020.c) | \`android::Mutex::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x11f030](0x11f030.c) | \`android::BufferListManager::BufferListManager\` | 构造 BufferListManager 对象。 | 已注释 | — |
| [0x11f040](0x11f040.c) | \`android::sp&lt;android::V4L2CameraDevice::DoCaptureThread&gt;::sp\` | 构造 sp 对象。 | 已注释 | — |
| [0x11f050](0x11f050.c) | \`SC\_hor\_filter\` | 将调用转交给 SC\_hor\_filter。 | 已注释 | — |
| [0x11f060](0x11f060.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x11f070](0x11f070.c) | \`MWOpen\` | 调用 MWOpen 并返回其结果。 | 已注释 | — |
| [0x11f080](0x11f080.c) | \`CCameraConfig::stepExposureCompensationValue\` | 调用 stepExposureCompensationValue 并返回其结果。 | 已注释 | — |
| [0x11f090](0x11f090.c) | \`NetlinkEvent::getSubsystem\` | NetlinkEvent：读取 Subsystem。 | 已注释 | — |
| [0x11f0a0](0x11f0a0.c) | \`android::SharedBuffer::sizeFromData\` | 调用 sizeFromData 并返回其结果。 | 已注释 | — |
| [0x11f0b0](0x11f0b0.c) | \`&lt;EXTERNAL&gt;::time\` | 将调用转发给外部函数 time。 | 外部符号 | 调用约定未知 |
| [0x11f0c0](0x11f0c0.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::hwd\_other\_screen\` | 将调用转发给外部函数 android::HwDisplay::hwd\_other\_screen。 | 外部符号 | 调用约定未知 |
| [0x11f0d0](0x11f0d0.c) | \`RdyRecord\` | 将调用转交给 RdyRecord。 | 已注释 | — |
| [0x11f0e0](0x11f0e0.c) | \`&lt;EXTERNAL&gt;::allocFree\` | 将调用转发给外部函数 allocFree。 | 外部符号 | — |
| [0x11f0f0](0x11f0f0.c) | \`&lt;EXTERNAL&gt;::android::String8::\~String8\` | 功能未能确认；本地入口关联外部符号 android::String8::\~String8。 | 外部符号 | — |
| [0x11f100](0x11f100.c) | \`android::V4L2CameraDevice::DoPreviewThread::stopThread\` | DoPreviewThread：停止 Thread。 | 已注释 | — |
| [0x11f110](0x11f110.c) | \`&lt;EXTERNAL&gt;::android::CameraManager::startPreview\` | 将调用转发给外部函数 android::CameraManager::startPreview。 | 外部符号 | 调用约定未知 |
| [0x11f120](0x11f120.c) | \`&lt;EXTERNAL&gt;::android::String8::String8\` | 将调用转发给外部函数 android::String8::String8。 | 外部符号 | — |
| [0x11f130](0x11f130.c) | \`android::sp&lt;android::CallbackNotifier::DoSavePictureThread&gt;::clear\` | 将调用转交给 clear。 | 已注释 | — |
| [0x11f140](0x11f140.c) | \`CameraList::readKey\` | CameraList：读取 Key。 | 已注释 | — |
| [0x11f150](0x11f150.c) | \`android::V4L2CameraDevice::getCameraType\` | V4L2CameraDevice：读取 CameraType。 | 已注释 | — |
| [0x11f160](0x11f160.c) | \`android::CallbackNotifier::autoFocusContinuousMsg\` | 调用 autoFocusContinuousMsg 并返回其结果。 | 已注释 | — |
| [0x11f170](0x11f170.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x11f180](0x11f180.c) | \`CCameraConfig::supportSceneMode\` | 调用 supportSceneMode 并返回其结果。 | 已注释 | — |
| [0x11f190](0x11f190.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_destroy\` | 将调用转发给外部函数 pthread\_cond\_destroy。 | 外部符号 | 调用约定未知 |
| [0x11f1a0](0x11f1a0.c) | \`android::CallbackNotifier::setSnapPath\` | CallbackNotifier：设置 SnapPath。 | 已注释 | — |
| [0x11f1b0](0x11f1b0.c) | \`android::Size::Size\` | 构造 Size 对象。 | 已注释 | — |
| [0x11f1c0](0x11f1c0.c) | \`android::VectorImpl::arrayImpl\` | 调用 arrayImpl 并返回其结果。 | 已注释 | — |
| [0x11f1d0](0x11f1d0.c) | \`getFileSize\` | 读取 FileSize。 | 已注释 | — |
| [0x11f1e0](0x11f1e0.c) | \`CCameraConfig::supportFlashMode\` | 调用 supportFlashMode 并返回其结果。 | 已注释 | — |
| [0x11f1f0](0x11f1f0.c) | \`OSAL\_QueueCreate\` | 调用 OSAL\_QueueCreate 并返回其结果。 | 已注释 | — |
| [0x11f200](0x11f200.c) | \`android::move\_forward\_type&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11f210](0x11f210.c) | \`android::V4L2CameraDevice::DoSmartPictureThread::startThread\` | DoSmartPictureThread：启动 Thread。 | 已注释 | — |
| [0x11f220](0x11f220.c) | \`android::V4L2CameraDevice::DoSmartPictureThread::\~DoSmartPictureThread\` | 析构 DoSmartPictureThread 对象。 | 已注释 | — |
| [0x11f230](0x11f230.c) | \`config\_get\_startup\` | 调用 config\_get\_startup 并返回其结果。 | 已注释 | — |
| [0x11f240](0x11f240.c) | \`android::CallbackNotifier::setCallingProcess\` | CallbackNotifier：设置 CallingProcess。 | 已注释 | — |
| [0x11f250](0x11f250.c) | \`CCameraConfig::supportFrameRateValue\` | 调用 supportFrameRateValue 并返回其结果。 | 已注释 | — |
| [0x11f260](0x11f260.c) | \`android::V4L2CameraDevice::setAutoFocusInit\` | V4L2CameraDevice：设置 AutoFocusInit。 | 已注释 | — |
| [0x11f270](0x11f270.c) | \`&lt;EXTERNAL&gt;::android::String8::String8\` | 将调用转发给外部函数 android::String8::String8。 | 外部符号 | — |
| [0x11f280](0x11f280.c) | \`&lt;EXTERNAL&gt;::AutAudioEnc::AudioRecStart\` | 将调用转发给外部函数 AutAudioEnc::AudioRecStart。 | 外部符号 | 调用约定未知 |
| [0x11f290](0x11f290.c) | \`android::CameraHardware::CameraHardware\` | 构造 CameraHardware 对象。 | 已注释 | — |
| [0x11f2a0](0x11f2a0.c) | \`android::copy\_type&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;\` | android：复制 type。 | 已注释 | — |
| [0x11f2b0](0x11f2b0.c) | \`RecordCamera::camera\_video\_file\_save\` | 调用 camera\_video\_file\_save 并返回其结果。 | 已注释 | — |
| [0x11f2c0](0x11f2c0.c) | \`getFileOccupySizeMb\` | 读取 FileOccupySizeMb。 | 已注释 | — |
| [0x11f2d0](0x11f2d0.c) | \`android::KeyedVector&lt;android::String8,\_android::String8&gt;::size\` | 调用 size 并返回其结果。 | 已注释 | — |
| [0x11f2e0](0x11f2e0.c) | \`android::sp&lt;AudioCapThread&gt;::operator=\` | sp：执行赋值操作。 | 已注释 | — |
| [0x11f2f0](0x11f2f0.c) | \`RecordCamera::dataCallbackTimestamp\` | 调用 dataCallbackTimestamp 并返回其结果。 | 已注释 | — |
| [0x11f300](0x11f300.c) | \`android::V4L2CameraDevice::DoContinuousPictureThread::\~DoContinuousPictureThread\` | 析构 DoContinuousPictureThread 对象。 | 已注释 | — |
| [0x11f310](0x11f310.c) | \`&lt;EXTERNAL&gt;::system\` | 将调用转发给外部函数 system。 | 外部符号 | 调用约定未知 |
| [0x11f320](0x11f320.c) | \`CameraList::getValue\` | 将调用转交给 getValue。 | 已注释 | — |
| [0x11f330](0x11f330.c) | \`android::getCallingProcessName\` | 将调用转交给 getCallingProcessName。 | 已注释 | — |
| [0x11f340](0x11f340.c) | \`&lt;EXTERNAL&gt;::AutEvent::Instance\` | 将调用转发给外部函数 AutEvent::Instance。 | 外部符号 | 调用约定未知 |
| [0x11f350](0x11f350.c) | \`android::V4L2CameraDevice::setVideoSize\` | V4L2CameraDevice：设置 VideoSize。 | 已注释 | — |
| [0x11f360](0x11f360.c) | \`&lt;EXTERNAL&gt;::list\_add\_tail\` | 将调用转发给外部函数 list\_add\_tail。 | 外部符号 | — |
| [0x11f370](0x11f370.c) | \`android::SortedVector&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;::operator\[\]\` | SortedVector：按下标访问元素。 | 已注释 | — |
| [0x11f380](0x11f380.c) | \`config\_set\_camfileidx\` | 调用 config\_set\_camfileidx 并返回其结果。 | 已注释 | — |
| [0x11f390](0x11f390.c) | \`android::VectorImpl::size\` | 调用 size 并返回其结果。 | 已注释 | — |
| [0x11f3a0](0x11f3a0.c) | \`RecordCamera::dataCallback\` | 将调用转交给 dataCallback。 | 已注释 | — |
| [0x11f3b0](0x11f3b0.c) | \`config\_get\_camfileidx\` | 调用 config\_get\_camfileidx 并返回其结果。 | 已注释 | — |
| [0x11f3c0](0x11f3c0.c) | \`android::CallbackNotifier::\~CallbackNotifier\` | 析构 CallbackNotifier 对象。 | 已注释 | — |
| [0x11f3d0](0x11f3d0.c) | \`android::V4L2CameraDevice::setCameraManager\` | V4L2CameraDevice：设置 CameraManager。 | 已注释 | — |
| [0x11f3e0](0x11f3e0.c) | \`android::V4L2CameraDevice::isConnected\` | V4L2CameraDevice：判断是否为 Connected。 | 已注释 | — |
| [0x11f3f0](0x11f3f0.c) | \`&lt;EXTERNAL&gt;::fopen\` | 将调用转发给外部函数 fopen，用于打开文件流。 | 外部符号 | 调用约定未知 |
| [0x11f400](0x11f400.c) | \`android::Vector&lt;android::Size&gt;::push\` | 将调用转交给 push。 | 已注释 | — |
| [0x11f410](0x11f410.c) | \`setBufAddr\` | 设置 BufAddr。 | 已注释 | — |
| [0x11f420](0x11f420.c) | \`&lt;EXTERNAL&gt;::stopTimer\` | 将调用转发给外部函数 stopTimer。 | 外部符号 | — |
| [0x11f430](0x11f430.c) | \`android::Mutex::Autolock::Autolock\` | 构造 Autolock 对象。 | 已注释 | — |
| [0x11f440](0x11f440.c) | \`android::CallbackNotifier::onCameraDeviceError\` | CallbackNotifier：处理 CameraDeviceError 事件。 | 已注释 | — |
| [0x11f450](0x11f450.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x11f460](0x11f460.c) | \`CCameraConfig::\~CCameraConfig\` | 析构 CCameraConfig 对象。 | 已注释 | — |
| [0x11f470](0x11f470.c) | \`android::sp&lt;RecordCamera::RecordFileThread&gt;::sp\` | 构造 sp 对象。 | 已注释 | — |
| [0x11f480](0x11f480.c) | \`RecordCamera::RecordFileThread::startThread\` | RecordFileThread：启动 Thread。 | 已注释 | — |
| [0x11f490](0x11f490.c) | \`RecordCamera::RecordFileThread::RecordFileThread\` | 构造 RecordFileThread 对象。 | 已注释 | — |
| [0x11f4a0](0x11f4a0.c) | \`android::sp&lt;android::CameraHardware::DoAutoFocusThread&gt;::clear\` | 将调用转交给 clear。 | 已注释 | — |
| [0x11f4b0](0x11f4b0.c) | \`android::V4L2CameraDevice::setVolatileCtrl\` | V4L2CameraDevice：设置 VolatileCtrl。 | 已注释 | — |
| [0x11f4c0](0x11f4c0.c) | \`android::sp&lt;android::V4L2CameraDevice::DoPictureThread&gt;::operator!=\` | sp：比较两个值是否不同。 | 已注释 | — |
| [0x11f4d0](0x11f4d0.c) | \`android::KeyedVector&lt;android::String8,\_android::String8&gt;::KeyedVector\` | 构造 KeyedVector 对象。 | 已注释 | — |
| [0x11f4e0](0x11f4e0.c) | \`&lt;EXTERNAL&gt;::create\_textture\` | 将调用转发给外部函数 create\_textture。 | 外部符号 | — |
| [0x11f4f0](0x11f4f0.c) | \`android::KeyedVector&lt;android::String8,\_android::String8&gt;::indexOfKey\` | 调用 indexOfKey 并返回其结果。 | 已注释 | — |
| [0x11f500](0x11f500.c) | \`android::sp&lt;android::CameraHardware::DoAutoFocusThread&gt;::operator!=\` | sp：比较两个值是否不同。 | 已注释 | — |
| [0x11f510](0x11f510.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x11f520](0x11f520.c) | \`android::sp&lt;android::V4L2CameraDevice::DoSmartPictureThread&gt;::sp\` | 构造 sp 对象。 | 已注释 | — |
| [0x11f530](0x11f530.c) | \`android::CameraHardware::releaseCamera\` | 将调用转交给 releaseCamera。 | 已注释 | — |
| [0x11f540](0x11f540.c) | \`setBufFd\` | 设置 BufFd。 | 已注释 | — |
| [0x11f550](0x11f550.c) | \`&lt;EXTERNAL&gt;::fgets\` | 将调用转发给外部函数 fgets。 | 外部符号 | 调用约定未知 |
| [0x11f560](0x11f560.c) | \`OSAL\_Queue\` | 调用 OSAL\_Queue 并返回其结果。 | 已注释 | — |
| [0x11f570](0x11f570.c) | \`&lt;EXTERNAL&gt;::allocClose\` | 将调用转发给外部函数 allocClose。 | 外部符号 | — |
| [0x11f580](0x11f580.c) | \`android::V4L2CameraDevice::DoPreviewThread::\~DoPreviewThread\` | 析构 DoPreviewThread 对象。 | 已注释 | — |
| [0x11f590](0x11f590.c) | \`RecordCamera::savePicture\` | RecordCamera：保存 Picture。 | 已注释 | — |
| [0x11f5a0](0x11f5a0.c) | \`android::V4L2CameraDevice::V4L2CameraDevice\` | 构造 V4L2CameraDevice 对象。 | 已注释 | — |
| [0x11f5b0](0x11f5b0.c) | \`android::CallbackNotifier::DoSavePictureThread::startThread\` | DoSavePictureThread：启动 Thread。 | 已注释 | — |
| [0x11f5c0](0x11f5c0.c) | \`RecordCamera::videoEncDeinit\` | 调用 videoEncDeinit 并返回其结果。 | 已注释 | — |
| [0x11f5d0](0x11f5d0.c) | \`CCameraConfig::minExposureCompensationValue\` | 调用 minExposureCompensationValue 并返回其结果。 | 已注释 | — |
| [0x11f5e0](0x11f5e0.c) | \`android::CameraHardware::DoCommandThread::stopThread\` | DoCommandThread：停止 Thread。 | 已注释 | — |
| [0x11f5f0](0x11f5f0.c) | \`dvr\_factory::stopRecord\` | dvr\_factory：停止 Record。 | 已注释 | — |
| [0x11f600](0x11f600.c) | \`android::CameraHardware::DoCommandThread::startThread\` | DoCommandThread：启动 Thread。 | 已注释 | — |
| [0x11f610](0x11f610.c) | \`android::compare\_type&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11f620](0x11f620.c) | \`&lt;EXTERNAL&gt;::\_\_xstat\` | 将调用转发给外部函数 \_\_xstat。 | 外部符号 | 调用约定未知 |
| [0x11f630](0x11f630.c) | \`android::CallbackNotifier::DoSavePictureThread::DoSavePictureThread\` | 构造 DoSavePictureThread 对象。 | 已注释 | — |
| [0x11f640](0x11f640.c) | \`android::KeyedVector&lt;android::String8,\_android::String8&gt;::clear\` | 将调用转交给 clear。 | 已注释 | — |
| [0x11f650](0x11f650.c) | \`android::V4L2CameraDevice::setThumbUsedForVideo\` | V4L2CameraDevice：设置 ThumbUsedForVideo。 | 已注释 | — |
| [0x11f660](0x11f660.c) | \`android::CallbackNotifier::DoSavePictureThread::\~DoSavePictureThread\` | 析构 DoSavePictureThread 对象。 | 已注释 | — |
| [0x11f670](0x11f670.c) | \`android::CameraParameters::flatten\` | 功能未能确认；可见对 flatten 的调用。 | 未确认 | — |
| [0x11f680](0x11f680.c) | \`android::CameraHardware::doTakePictureEnd\` | 调用 doTakePictureEnd 并返回其结果。 | 已注释 | — |
| [0x11f690](0x11f690.c) | \`&lt;EXTERNAL&gt;::write\` | 将调用转发给外部函数 write。 | 外部符号 | 调用约定未知 |
| [0x11f6a0](0x11f6a0.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 将调用转发给外部函数 std::ios\_base::Init::Init。 | 外部符号 | — |
| [0x11f6b0](0x11f6b0.c) | \`android::Rect::Rect\` | 构造 Rect 对象。 | 已注释 | — |
| [0x11f6c0](0x11f6c0.c) | \`android::BufferListManager::isListEmpty\` | BufferListManager：判断是否为 ListEmpty。 | 已注释 | — |
| [0x11f6d0](0x11f6d0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x11f6e0](0x11f6e0.c) | \`&lt;EXTERNAL&gt;::VideoEncGetParameter\` | 将调用转发给外部函数 VideoEncGetParameter。 | 外部符号 | — |
| [0x11f6f0](0x11f6f0.c) | \`android::V4L2CameraDevice::closeCameraDev\` | V4L2CameraDevice：关闭 CameraDev。 | 已注释 | — |
| [0x11f700](0x11f700.c) | \`android::sp&lt;android::V4L2CameraDevice::DoPictureThread&gt;::operator-&gt;\` | sp：提供指针式成员访问。 | 已注释 | — |
| [0x11f710](0x11f710.c) | \`android::CallbackNotifier::isMessageEnabled\` | CallbackNotifier：判断是否为 MessageEnabled。 | 已注释 | — |
| [0x11f720](0x11f720.c) | \`android::V4L2CameraDevice::DoSmartPictureThread::stopThread\` | DoSmartPictureThread：停止 Thread。 | 已注释 | — |
| [0x11f730](0x11f730.c) | \`OSAL\_QueueUrgent\` | 调用 OSAL\_QueueUrgent 并返回其结果。 | 已注释 | — |
| [0x11f740](0x11f740.c) | \`android::KeyedVector&lt;android::String8,\_android::String8&gt;::KeyedVector\` | 构造 KeyedVector 对象。 | 已注释 | — |
| [0x11f750](0x11f750.c) | \`config\_set\` | 调用 config\_set 并返回其结果。 | 已注释 | — |
| [0x11f760](0x11f760.c) | \`android::CameraParameters::setPreviewFormat\` | CameraParameters：设置 PreviewFormat。 | 已注释 | — |
| [0x11f770](0x11f770.c) | \`CCameraConfig::defaultFlashModeValue\` | 调用 defaultFlashModeValue 并返回其结果。 | 已注释 | — |
| [0x11f780](0x11f780.c) | \`android::V4L2CameraDevice::DoContinuousPictureThread::stopThread\` | DoContinuousPictureThread：停止 Thread。 | 已注释 | — |
| [0x11f790](0x11f790.c) | \`CCameraConfig::maxExposureCompensationValue\` | 调用 maxExposureCompensationValue 并返回其结果。 | 已注释 | — |
| [0x11f7a0](0x11f7a0.c) | \`android::CameraHardware::doTakePicture\` | 调用 doTakePicture 并返回其结果。 | 已注释 | — |
| [0x11f7b0](0x11f7b0.c) | \`android::SortedVector&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;::clear\` | 将调用转交给 clear。 | 已注释 | — |
| [0x11f7c0](0x11f7c0.c) | \`android::CallbackNotifier::disableVideoRecording\` | CallbackNotifier：禁用 VideoRecording。 | 已注释 | — |
| [0x11f7d0](0x11f7d0.c) | \`operator\_new\` | 分配对象存储空间。 | 已注释 | — |
| [0x11f7e0](0x11f7e0.c) | \`android::V4L2CameraDevice::v4l2SetVideoParams\` | 调用 v4l2SetVideoParams 并返回其结果。 | 已注释 | — |
| [0x11f7f0](0x11f7f0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_signal\` | 将调用转发给外部函数 pthread\_cond\_signal，用于通知条件变量的等待者。 | 外部符号 | 调用约定未知 |
| [0x11f800](0x11f800.c) | \`android::CameraHardware::DoCommandThread::getThreadStatus\` | DoCommandThread：读取 ThreadStatus。 | 已注释 | — |
| [0x11f810](0x11f810.c) | \`android::V4L2CameraDevice::DoCaptureThread::stopThread\` | DoCaptureThread：停止 Thread。 | 已注释 | — |
| [0x11f820](0x11f820.c) | \`config\_set\_normalpicmax\` | 调用 config\_set\_normalpicmax 并返回其结果。 | 已注释 | — |
| [0x11f830](0x11f830.c) | \`&lt;EXTERNAL&gt;::VideoEncUnInit\` | 将调用转发给外部函数 VideoEncUnInit。 | 外部符号 | — |
| [0x11f840](0x11f840.c) | \`android::V4L2CameraDevice::v4l2QueryBuf\` | 调用 v4l2QueryBuf 并返回其结果。 | 已注释 | — |
| [0x11f850](0x11f850.c) | \`&lt;EXTERNAL&gt;::android::VectorImpl::clear\` | 将调用转发给外部函数 android::VectorImpl::clear。 | 外部符号 | 调用约定未知 |
| [0x11f860](0x11f860.c) | \`config\_set\_weith\` | 调用 config\_set\_weith 并返回其结果。 | 已注释 | — |
| [0x11f870](0x11f870.c) | \`android::sp&lt;android::CameraHardware::DoCommandThread&gt;::\~sp\` | 析构 sp 对象。 | 已注释 | — |
| [0x11f880](0x11f880.c) | \`yuv420sp\_blending\_adjust\_brightness\` | 功能未能确认；可见对 yuv420sp\_blending\_adjust\_brightness 的调用。 | 未确认 | — |
| [0x11f890](0x11f890.c) | \`android::String8::length\` | 调用 length 并返回其结果。 | 已注释 | — |
| [0x11f8a0](0x11f8a0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 将调用转发给外部函数 pthread\_mutex\_destroy。 | 外部符号 | 调用约定未知 |
| [0x11f8b0](0x11f8b0.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::aut\_hwd\_layer\_set\_alpha\` | 将调用转发给外部函数 android::HwDisplay::aut\_hwd\_layer\_set\_alpha。 | 外部符号 | 调用约定未知 |
| [0x11f8c0](0x11f8c0.c) | \`&lt;EXTERNAL&gt;::RecordCamera::recordThread\` | 将调用转发给外部函数 RecordCamera::recordThread。 | 外部符号 | 调用约定未知 |
| [0x11f8d0](0x11f8d0.c) | \`android::V4L2CameraDevice::setAutoFocusStart\` | V4L2CameraDevice：设置 AutoFocusStart。 | 已注释 | — |
| [0x11f8e0](0x11f8e0.c) | \`&lt;EXTERNAL&gt;::android::CameraManager::CameraManager\` | 将调用转发给外部函数 android::CameraManager::CameraManager。 | 外部符号 | — |
| [0x11f8f0](0x11f8f0.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x11f900](0x11f900.c) | \`android::V4L2CameraDevice::setExposureCompensation\` | V4L2CameraDevice：设置 ExposureCompensation。 | 已注释 | — |
| [0x11f910](0x11f910.c) | \`android::CallbackNotifier::DoSavePictureThread::getThreadStatus\` | DoSavePictureThread：读取 ThreadStatus。 | 已注释 | — |
| [0x11f920](0x11f920.c) | \`RecordCamera::enc\_parm\_destory\` | 调用 enc\_parm\_destory 并返回其结果。 | 已注释 | — |
| [0x11f930](0x11f930.c) | \`android::CameraParameters::getPreviewSize\` | 将调用转交给 getPreviewSize。 | 已注释 | — |
| [0x11f940](0x11f940.c) | \`android::CameraHardware::setVideoCaptureSize\` | CameraHardware：设置 VideoCaptureSize。 | 已注释 | — |
| [0x11f950](0x11f950.c) | \`config\_get\_normalpicidx\` | 调用 config\_get\_normalpicidx 并返回其结果。 | 已注释 | — |
| [0x11f960](0x11f960.c) | \`android::CameraParameters::operator=\` | CameraParameters：执行赋值操作。 | 已注释 | — |
| [0x11f970](0x11f970.c) | \`&lt;EXTERNAL&gt;::android::VectorImpl::push\` | 将调用转发给外部函数 android::VectorImpl::push。 | 外部符号 | 调用约定未知 |
| [0x11f980](0x11f980.c) | \`android::PreviewWindow::onNextFrameAvailable\` | PreviewWindow：处理 NextFrameAvailable 事件。 | 已注释 | — |
| [0x11f990](0x11f990.c) | \`android::CameraHardware::setAutoFocusRange\` | CameraHardware：设置 AutoFocusRange。 | 已注释 | — |
| [0x11f9a0](0x11f9a0.c) | \`android::CallbackNotifier::setJpegThumbnailSize\` | CallbackNotifier：设置 JpegThumbnailSize。 | 已注释 | — |
| [0x11f9b0](0x11f9b0.c) | \`dvr\_factory::notifyCallback\` | dvr\_factory：通知 Callback。 | 已注释 | — |
| [0x11f9c0](0x11f9c0.c) | \`android::Mutex::Autolock::\~Autolock\` | 析构 Autolock 对象。 | 已注释 | — |
| [0x11f9d0](0x11f9d0.c) | \`android::CameraHardware::DoAutoFocusThread::stopThread\` | DoAutoFocusThread：停止 Thread。 | 已注释 | — |
| [0x11f9e0](0x11f9e0.c) | \`CCameraConfig::usedKey\` | 调用 usedKey 并返回其结果。 | 已注释 | — |
| [0x11f9f0](0x11f9f0.c) | \`&lt;EXTERNAL&gt;::AutAudioEnc::setAudioEncDataCb\` | 将调用转发给外部函数 AutAudioEnc::setAudioEncDataCb。 | 外部符号 | 调用约定未知 |
| [0x11fa00](0x11fa00.c) | \`android::V4L2CameraDevice::pictureThread\` | 调用 pictureThread 并返回其结果。 | 已注释 | — |
| [0x11fa10](0x11fa10.c) | \`android::sp&lt;android::V4L2CameraDevice::DoContinuousPictureThread&gt;::operator!=\` | sp：比较两个值是否不同。 | 已注释 | — |
| [0x11fa20](0x11fa20.c) | \`android::V4L2CameraDevice::getFrameWidth\` | V4L2CameraDevice：读取 FrameWidth。 | 已注释 | — |
| [0x11fa30](0x11fa30.c) | \`android::CameraParameters::getPictureFormat\` | CameraParameters：读取 PictureFormat。 | 已注释 | — |
| [0x11fa40](0x11fa40.c) | \`android::CameraHardware::initDefaultParameters\` | CameraHardware：初始化 DefaultParameters。 | 已注释 | — |
| [0x11fa50](0x11fa50.c) | \`&lt;EXTERNAL&gt;::AudioCapThread::startCapture\` | 将调用转发给外部函数 AudioCapThread::startCapture。 | 外部符号 | 调用约定未知 |
| [0x11fa60](0x11fa60.c) | \`android::V4L2CameraDevice::testFrameRate\` | 调用 testFrameRate 并返回其结果。 | 已注释 | — |
| [0x11fa70](0x11fa70.c) | \`config\_get\_weith\` | 调用 config\_get\_weith 并返回其结果。 | 已注释 | — |
| [0x11fa80](0x11fa80.c) | \`android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;::key\_value\_pair\_t\` | 构造 key\_value\_pair\_t 对象。 | 已注释 | — |
| [0x11fa90](0x11fa90.c) | \`do\_scaler\` | 将调用转交给 do\_scaler。 | 已注释 | — |
| [0x11faa0](0x11faa0.c) | \`android::CameraParameters::setPreviewFrameRate\` | CameraParameters：设置 PreviewFrameRate。 | 已注释 | — |
| [0x11fab0](0x11fab0.c) | \`android::sp&lt;android::CallbackNotifier::DoSavePictureThread&gt;::operator!=\` | sp：比较两个值是否不同。 | 已注释 | — |
| [0x11fac0](0x11fac0.c) | \`android::String8::operator+=\` | 功能未能确认。 | 未确认 | — |
| [0x11fad0](0x11fad0.c) | \`android::sp&lt;android::V4L2CameraDevice::DoCaptureThread&gt;::clear\` | 将调用转交给 clear。 | 已注释 | — |
| [0x11fae0](0x11fae0.c) | \`android::V4L2CameraDevice::setAutoFocusRange\` | V4L2CameraDevice：设置 AutoFocusRange。 | 已注释 | — |
| [0x11faf0](0x11faf0.c) | \`android::DefaultKeyedVector&lt;android::String8,\_android::String8&gt;::operator=\` | DefaultKeyedVector：执行赋值操作。 | 已注释 | — |
| [0x11fb00](0x11fb00.c) | \`android::V4L2CameraDevice::setContinuousPictureCnt\` | V4L2CameraDevice：设置 ContinuousPictureCnt。 | 已注释 | — |
| [0x11fb10](0x11fb10.c) | \`RecordCamera::stop\` | 调用 stop 并返回其结果。 | 已注释 | — |
| [0x11fb20](0x11fb20.c) | \`android::CallbackNotifier::setCBSize\` | CallbackNotifier：设置 CBSize。 | 已注释 | — |
| [0x11fb30](0x11fb30.c) | \`android::V4L2CameraDevice::startDevice\` | V4L2CameraDevice：启动 Device。 | 已注释 | — |
| [0x11fb40](0x11fb40.c) | \`DiProcess::diProcess3ByAddr\` | 调用 diProcess3ByAddr 并返回其结果。 | 已注释 | — |
| [0x11fb50](0x11fb50.c) | \`config\_set\_normalvideomax\` | 调用 config\_set\_normalvideomax 并返回其结果。 | 已注释 | — |
| [0x11fb60](0x11fb60.c) | \`releaseWaterMarkMultiple\` | 调用 releaseWaterMarkMultiple 并返回其结果。 | 已注释 | — |
| [0x11fb70](0x11fb70.c) | \`&lt;EXTERNAL&gt;::android::CameraManager::setCameraHardware\` | 将调用转发给外部函数 android::CameraManager::setCameraHardware。 | 外部符号 | 调用约定未知 |
| [0x11fb80](0x11fb80.c) | \`android::sp&lt;android::V4L2CameraDevice::DoContinuousPictureThread&gt;::operator-&gt;\` | sp：提供指针式成员访问。 | 已注释 | — |
| [0x11fb90](0x11fb90.c) | \`android::sp&lt;android::V4L2CameraDevice::DoContinuousPictureThread&gt;::\~sp\` | 析构 sp 对象。 | 已注释 | — |
| [0x11fba0](0x11fba0.c) | \`android::CameraHardware::DoCommandThread::\~DoCommandThread\` | 析构 DoCommandThread 对象。 | 已注释 | — |
| [0x11fbb0](0x11fbb0.c) | \`android::V4L2CameraDevice::set3ALock\` | 调用 set3ALock 并返回其结果。 | 已注释 | — |
| [0x11fbc0](0x11fbc0.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x11fbd0](0x11fbd0.c) | \`DiHandle::\~DiHandle\` | 析构 DiHandle 对象。 | 已注释 | — |
| [0x11fbe0](0x11fbe0.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x11fbf0](0x11fbf0.c) | \`android::DefaultKeyedVector&lt;android::String8,\_android::String8&gt;::valueFor\` | 调用 valueFor 并返回其结果。 | 已注释 | — |
| [0x11fc00](0x11fc00.c) | \`CCameraConfig::supportColorEffect\` | 调用 supportColorEffect 并返回其结果。 | 已注释 | — |
| [0x11fc10](0x11fc10.c) | \`android::CameraParameters::unflatten\` | 将调用转交给 unflatten。 | 已注释 | — |
| [0x11fc20](0x11fc20.c) | \`MWClose\` | 调用 MWClose 并返回其结果。 | 已注释 | — |
| [0x11fc30](0x11fc30.c) | \`&lt;EXTERNAL&gt;::VideoEncoderReset\` | 将调用转发给外部函数 VideoEncoderReset。 | 外部符号 | — |
| [0x11fc40](0x11fc40.c) | \`&lt;EXTERNAL&gt;::SubmitVideoStreamData\` | 将调用转发给外部函数 SubmitVideoStreamData。 | 外部符号 | — |
| [0x11fc50](0x11fc50.c) | \`android::sp&lt;AudioCapThread&gt;::operator-&gt;\` | sp：提供指针式成员访问。 | 已注释 | — |
| [0x11fc60](0x11fc60.c) | \`&lt;EXTERNAL&gt;::get\_ini\_value\` | 将调用转发给外部函数 get\_ini\_value。 | 外部符号 | — |
| [0x11fc70](0x11fc70.c) | \`DisplayShowPic\` | 将调用转交给 DisplayShowPic。 | 已注释 | — |
| [0x11fc80](0x11fc80.c) | \`android::String8::string\` | 调用 string 并返回其结果。 | 已注释 | — |
| [0x11fc90](0x11fc90.c) | \`android::V4L2CameraDevice::captureThread\` | 调用 captureThread 并返回其结果。 | 已注释 | — |
| [0x11fca0](0x11fca0.c) | \`CCameraConfig::defaultPreviewSizeValue\` | 调用 defaultPreviewSizeValue 并返回其结果。 | 已注释 | — |
| [0x11fcb0](0x11fcb0.c) | \`android::V4L2CameraDevice::setWaterMarkDispMode\` | V4L2CameraDevice：设置 WaterMarkDispMode。 | 已注释 | — |
| [0x11fcc0](0x11fcc0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_wait\` | 将调用转发给外部函数 pthread\_cond\_wait，用于等待条件变量。 | 外部符号 | 调用约定未知 |
| [0x11fcd0](0x11fcd0.c) | \`android::CameraParameters::get\` | 调用 get 并返回其结果。 | 已注释 | — |
| [0x11fce0](0x11fce0.c) | \`RecordCamera::\_\_notify\_cb\` | 将调用转交给 \_\_notify\_cb。 | 已注释 | — |
| [0x11fcf0](0x11fcf0.c) | \`android::CameraParameters::set\` | 将调用转交给 set。 | 已注释 | — |
| [0x11fd00](0x11fd00.c) | \`&lt;EXTERNAL&gt;::android::String8::append\` | 将调用转发给外部函数 android::String8::append。 | 外部符号 | 调用约定未知 |
| [0x11fd10](0x11fd10.c) | \`android::sp&lt;android::V4L2CameraDevice::DoPreviewThread&gt;::operator!=\` | sp：比较两个值是否不同。 | 已注释 | — |
| [0x11fd20](0x11fd20.c) | \`android::sp&lt;AudioCapThread&gt;::sp\` | 构造 sp 对象。 | 已注释 | — |
| [0x11fd30](0x11fd30.c) | \`&lt;EXTERNAL&gt;::android::CameraManager::stopPreview\` | 将调用转发给外部函数 android::CameraManager::stopPreview。 | 外部符号 | 调用约定未知 |
| [0x11fd40](0x11fd40.c) | \`dvr\_factory::uninitializeDev\` | 调用 uninitializeDev 并返回其结果。 | 已注释 | — |
| [0x11fd50](0x11fd50.c) | \`CdxWriterDestroy\` | 将调用转交给 CdxWriterDestroy。 | 已注释 | — |
| [0x11fd60](0x11fd60.c) | \`&lt;EXTERNAL&gt;::lseek\` | 将调用转发给外部函数 lseek。 | 外部符号 | 调用约定未知 |
| [0x11fd70](0x11fd70.c) | \`android::CallbackNotifier::DoSavePictureThread::stopThread\` | DoSavePictureThread：停止 Thread。 | 已注释 | — |
| [0x11fd80](0x11fd80.c) | \`android::KeyedVector&lt;android::String8,\_android::String8&gt;::operator=\` | KeyedVector：执行赋值操作。 | 已注释 | — |
| [0x11fd90](0x11fd90.c) | \`android::V4L2CameraDevice::getAutoFocusStatus\` | V4L2CameraDevice：读取 AutoFocusStatus。 | 已注释 | — |
| [0x11fda0](0x11fda0.c) | \`android::sp&lt;android::V4L2CameraDevice::DoPictureThread&gt;::clear\` | 将调用转交给 clear。 | 已注释 | — |
| [0x11fdb0](0x11fdb0.c) | \`CCameraConfig::CCameraConfig\` | 构造 CCameraConfig 对象。 | 已注释 | — |
| [0x11fdc0](0x11fdc0.c) | \`android::CallbackNotifier::setPictureMode\` | CallbackNotifier：设置 PictureMode。 | 已注释 | — |
| [0x11fdd0](0x11fdd0.c) | \`android::Mutex::lock\` | 调用 lock 并返回其结果。 | 已注释 | — |
| [0x11fde0](0x11fde0.c) | \`android::BufferListManager::allocBuffer\` | 调用 allocBuffer 并返回其结果。 | 已注释 | — |
| [0x11fdf0](0x11fdf0.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::aut\_hwd\_layer\_open\` | 将调用转发给外部函数 android::HwDisplay::aut\_hwd\_layer\_open。 | 外部符号 | 调用约定未知 |
| [0x11fe00](0x11fe00.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x11fe10](0x11fe10.c) | \`xxGetCameraId\` | 调用 xxGetCameraId 并返回其结果。 | 已注释 | — |
| [0x11fe20](0x11fe20.c) | \`&lt;EXTERNAL&gt;::android::VectorImpl::finish\_vector\` | 将调用转发给外部函数 android::VectorImpl::finish\_vector。 | 外部符号 | 调用约定未知 |
| [0x11fe30](0x11fe30.c) | \`android::SharedBuffer::bufferFromData\` | 调用 bufferFromData 并返回其结果。 | 已注释 | — |
| [0x11fe40](0x11fe40.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::hwd\_screen1\_mode\` | 将调用转发给外部函数 android::HwDisplay::hwd\_screen1\_mode。 | 外部符号 | 调用约定未知 |
| [0x11fe50](0x11fe50.c) | \`android::V4L2CameraDevice::showformat\` | 将调用转交给 showformat。 | 已注释 | — |
| [0x11fe60](0x11fe60.c) | \`android::PreviewWindow::setPreviewParam\` | PreviewWindow：设置 PreviewParam。 | 已注释 | — |
| [0x11fe70](0x11fe70.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 将调用转发给外部函数 \_\_cxa\_pure\_virtual。 | 外部符号 | — |
| [0x11fe80](0x11fe80.c) | \`operator\_delete\` | 释放对象存储空间。 | 已注释 | — |
| [0x11fe90](0x11fe90.c) | \`android::CameraParameters::set\` | 将调用转交给 set。 | 已注释 | — |
| [0x11fea0](0x11fea0.c) | \`android::PreviewWindow::startPreview\` | PreviewWindow：启动 Preview。 | 已注释 | — |
| [0x11feb0](0x11feb0.c) | \`CCameraConfig::supportSceneModeValue\` | 调用 supportSceneModeValue 并返回其结果。 | 已注释 | — |
| [0x11fec0](0x11fec0.c) | \`android::sp&lt;android::CameraHardware::DoAutoFocusThread&gt;::operator-&gt;\` | sp：提供指针式成员访问。 | 已注释 | — |
| [0x11fed0](0x11fed0.c) | \`android::CameraParameters::getPreviewFpsRange\` | 将调用转交给 getPreviewFpsRange。 | 已注释 | — |
| [0x11fee0](0x11fee0.c) | \`android::V4L2CameraDevice::isStarted\` | V4L2CameraDevice：判断是否为 Started。 | 已注释 | — |
| [0x11fef0](0x11fef0.c) | \`&lt;EXTERNAL&gt;::VideoEncSetParameter\` | 将调用转发给外部函数 VideoEncSetParameter。 | 外部符号 | — |
| [0x11ff00](0x11ff00.c) | \`android::CallbackNotifier::setGPSAltitude\` | CallbackNotifier：设置 GPSAltitude。 | 已注释 | — |
| [0x11ff10](0x11ff10.c) | \`&lt;EXTERNAL&gt;::strcat\` | 将调用转发给外部函数 strcat。 | 外部符号 | 调用约定未知 |
| [0x11ff20](0x11ff20.c) | \`&lt;EXTERNAL&gt;::fseek\` | 将调用转发给外部函数 fseek。 | 外部符号 | 调用约定未知 |
| [0x11ff30](0x11ff30.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x11ff40](0x11ff40.c) | \`&lt;EXTERNAL&gt;::android::SortedVectorImpl::\~SortedVectorImpl\` | 功能未能确认；本地入口关联外部符号 android::SortedVectorImpl::\~SortedVectorImpl。 | 外部符号 | — |
| [0x11ff50](0x11ff50.c) | \`&lt;EXTERNAL&gt;::availSize\` | 将调用转发给外部函数 availSize。 | 外部符号 | 调用约定未知 |
| [0x11ff60](0x11ff60.c) | \`&lt;EXTERNAL&gt;::AutAudioEnc::AutAudioEnc\` | 将调用转发给外部函数 AutAudioEnc::AutAudioEnc。 | 外部符号 | — |
| [0x11ff70](0x11ff70.c) | \`android::CameraHardware::DoAutoFocusThread::\~DoAutoFocusThread\` | 析构 DoAutoFocusThread 对象。 | 已注释 | — |
| [0x11ff80](0x11ff80.c) | \`android::CameraHardware::autoFocusThread\` | 调用 autoFocusThread 并返回其结果。 | 已注释 | — |
| [0x11ff90](0x11ff90.c) | \`android::sp&lt;android::CameraHardware::DoCommandThread&gt;::sp\` | 构造 sp 对象。 | 已注释 | — |
| [0x11ffa0](0x11ffa0.c) | \`android::CameraParameters::remove\` | 将调用转交给 remove。 | 已注释 | — |
| [0x11ffb0](0x11ffb0.c) | \`&lt;EXTERNAL&gt;::CdxMuxerCreate\` | 将调用转发给外部函数 CdxMuxerCreate。 | 外部符号 | — |
| [0x11ffc0](0x11ffc0.c) | \`android::KeyedVector&lt;android::String8,\_android::String8&gt;::keyAt\` | 调用 keyAt 并返回其结果。 | 已注释 | — |
| [0x11ffd0](0x11ffd0.c) | \`CCameraConfig::defaultFrameRateValue\` | 调用 defaultFrameRateValue 并返回其结果。 | 已注释 | — |
| [0x11ffe0](0x11ffe0.c) | \`android::BufferListManager::getItemCnt\` | BufferListManager：读取 ItemCnt。 | 已注释 | — |
| [0x11fff0](0x11fff0.c) | \`android::CameraHardware::notifyPictureMsg\` | CameraHardware：通知 PictureMsg。 | 已注释 | — |
| [0x120000](0x120000.c) | \`android::V4L2CameraDevice::DoPictureThread::startThread\` | DoPictureThread：启动 Thread。 | 已注释 | — |
| [0x120010](0x120010.c) | \`call\_weak\_fn\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x120028](0x120028.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x120058](0x120058.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x120090](0x120090.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x1200d8](0x1200d8.c) | \`frame\_dummy\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1200dc](0x1200dc.c) | \`OSAL\_MutexCreate\` | 功能未能确认；可见对 pthread\_mutex\_init 的调用。 | 未确认 | — |
| [0x120144](0x120144.c) | \`OSAL\_MutexTerminate\` | 功能未能确认；可见对 pthread\_mutex\_destroy 的调用。 | 未确认 | — |
| [0x1201ac](0x1201ac.c) | \`OSAL\_MutexLock\` | 功能未能确认；可见对 pthread\_mutex\_lock 的调用。 | 未确认 | — |
| [0x120200](0x120200.c) | \`OSAL\_MutexUnlock\` | 功能未能确认；可见对 pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x120254](0x120254.c) | \`SC\_hor\_filter\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x120618](0x120618.c) | \`do\_scaler\` | 功能未能确认；可见对 SC\_hor\_filter、memcpy 的调用。 | 未确认 | — |
| [0x121174](0x121174.c) | \`scaler\` | 功能未能确认；可见对 do\_scaler 的调用。 | 未确认 | — |
| [0x121400](0x121400.c) | \`OSAL\_QueueCreate\` | 功能未能确认；可见对 OSAL\_MutexCreate 的调用。 | 未确认 | — |
| [0x1215a4](0x1215a4.c) | \`OSAL\_QueueTerminate\` | 功能未能确认；可见对 OSAL\_MutexTerminate 的调用。 | 未确认 | — |
| [0x121670](0x121670.c) | \`OSAL\_Queue\` | 功能未能确认；可见对 OSAL\_MutexLock、OSAL\_MutexUnlock 的调用。 | 未确认 | — |
| [0x121738](0x121738.c) | \`OSAL\_QueueUrgent\` | 功能未能确认；可见对 OSAL\_MutexLock、OSAL\_MutexUnlock 的调用。 | 未确认 | — |
| [0x121898](0x121898.c) | \`OSAL\_Dequeue\` | 功能未能确认；可见对 OSAL\_MutexLock、OSAL\_MutexUnlock 的调用。 | 未确认 | — |
| [0x121964](0x121964.c) | \`OSAL\_GetElemNum\` | 功能未能确认；可见对 OSAL\_MutexLock、OSAL\_MutexUnlock 的调用。 | 未确认 | — |
| [0x1219c0](0x1219c0.c) | \`OSAL\_SetElemNum\` | 功能未能确认；可见对 OSAL\_MutexLock、OSAL\_MutexUnlock 的调用。 | 未确认 | — |
| [0x121a1c](0x121a1c.c) | \`OSAL\_QueueSetElem\` | 功能未能确认；可见对 OSAL\_MutexLock、OSAL\_MutexUnlock 的调用。 | 未确认 | — |
| [0x121b54](0x121b54.c) | \`saveframe\` | 功能未能确认；可见打开文件流、向文件流写入数据的操作。 | 未确认 | — |
| [0x121c04](0x121c04.c) | \`GetStreamData\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x121d0c](0x121d0c.c) | \`Libve\_dec2\` | 功能未能确认；可见对 RequestVideoStreamBuffer、GetStreamData 的调用。 | 未确认 | — |
| [0x121fc8](0x121fc8.c) | \`Libve\_init2\` | 功能未能确认；可见对 CreateVideoDecoder、InitializeVideoDecoder 的调用。 | 未确认 | — |
| [0x122048](0x122048.c) | \`Libve\_exit2\` | 功能未能确认；可见对 DestroyVideoDecoder 的调用。 | 未确认 | — |
| [0x12208c](0x12208c.c) | \`argb2yuv420sp\` | 功能未能确认。 | 未确认 | — |
| [0x122344](0x122344.c) | \`getWordCharNum\` | 读取 WordCharNum。 | 已注释 | — |
| [0x1223c0](0x1223c0.c) | \`getWordIndex\` | 读取 WordIndex。 | 已注释 | — |
| [0x122658](0x122658.c) | \`initialwaterMark\` | 功能未能确认；可见对 \_\_android\_log\_print、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x122c04](0x122c04.c) | \`initWaterMarkMultiple\` | 初始化 WaterMarkMultiple。 | 已注释 | 调用约定未知 |
| [0x122c6c](0x122c6c.c) | \`releaseWaterMark\` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 未确认 | — |
| [0x122d30](0x122d30.c) | \`releaseWaterMarkMultiple\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x122d78](0x122d78.c) | \`doWaterMark\` | 功能未能确认；可见对 \_\_android\_log\_print、strlen 的调用。 | 未确认 | — |
| [0x122f38](0x122f38.c) | \`doWaterMarkMultiple\` | 功能未能确认；可见对 strtok、strtol 的调用。 | 未确认 | — |
| [0x123310](0x123310.c) | \`yuv420sp\_blending\` | 功能未能确认。 | 未确认 | — |
| [0x123584](0x123584.c) | \`region\_bright\_or\_dark\` | 功能未能确认。 | 未确认 | — |
| [0x1236bc](0x1236bc.c) | \`yuv420sp\_blending\_adjust\_brightness\` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 未确认 | — |
| [0x123b98](0x123b98.c) | \`watermark\_blending\` | 功能未能确认；可见对 \_\_android\_log\_print、yuv420sp\_blending 的调用。 | 未确认 | — |
| [0x123dac](0x123dac.c) | \`watermark\_blending\_ajust\_brightness\` | 功能未能确认；可见对 \_\_android\_log\_print、region\_bright\_or\_dark 的调用。 | 未确认 | — |
| [0x1241e0](0x1241e0.c) | \`android::calculateCrop\` | 功能未能确认。 | 未确认 | — |
| [0x124320](0x124320.c) | \`android::YUYVToNV21\` | 功能未能确认。 | 未确认 | — |
| [0x124550](0x124550.c) | \`android::V4L2CameraDevice::showformat\` | 功能未能确认；可见对 sdk\_log\_tag\_print 的调用。 | 未确认 | — |
| [0x124754](0x124754.c) | \`android::V4L2CameraDevice::V4L2CameraDevice\` | 构造 V4L2CameraDevice 对象。 | 已注释 | — |
| [0x124e30](0x124e30.c) | \`android::V4L2CameraDevice::\~V4L2CameraDevice\` | 析构 V4L2CameraDevice 对象。 | 已注释 | — |
| [0x125388](0x125388.c) | \`android::V4L2CameraDevice::setCameraFlipStatus\` | V4L2CameraDevice：设置 CameraFlipStatus。 | 已注释 | — |
| [0x1253f4](0x1253f4.c) | \`android::V4L2CameraDevice::connectDevice\` | 功能未能确认；可见对 Mutex::Autolock::Autolock、isConnected 的调用。 | 未确认 | — |
| [0x125708](0x125708.c) | \`android::V4L2CameraDevice::disconnectDevice\` | 功能未能确认；可见对 Mutex::Autolock::Autolock、isConnected 的调用。 | 未确认 | — |
| [0x12587c](0x12587c.c) | \`android::V4L2CameraDevice::startDevice\` | V4L2CameraDevice：启动 Device。 | 已注释 | — |
| [0x125c18](0x125c18.c) | \`android::V4L2CameraDevice::stopDevice\` | V4L2CameraDevice：停止 Device。 | 已注释 | — |
| [0x125de4](0x125de4.c) | \`android::V4L2CameraDevice::startDeliveringFrames\` | V4L2CameraDevice：启动 DeliveringFrames。 | 已注释 | — |
| [0x125ed8](0x125ed8.c) | \`android::V4L2CameraDevice::stopDeliveringFrames\` | V4L2CameraDevice：停止 DeliveringFrames。 | 已注释 | — |
| [0x125fc0](0x125fc0.c) | \`android::V4L2CameraDevice::v4l2WaitCameraReady\` | 功能未能确认；可见对 select、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1261e0](0x1261e0.c) | \`android::V4L2CameraDevice::singalDisconnect\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x126228](0x126228.c) | \`android::V4L2CameraDevice::testFrameRate\` | 功能未能确认；可见对 gettimeofday、sdk\_log\_tag\_print 的调用。 | 未确认 | — |
| [0x1263f4](0x1263f4.c) | \`android::getTimeString\` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x1264ac](0x1264ac.c) | \`android::V4L2CameraDevice::waterMarkinit\` | 功能未能确认；可见对 sdk\_log\_tag\_print、initialwaterMark 的调用。 | 未确认 | — |
| [0x126620](0x126620.c) | \`android::V4L2CameraDevice::waterMarkDestroy\` | 功能未能确认；可见对 sdk\_log\_tag\_print、releaseWaterMark 的调用。 | 未确认 | — |
| [0x126738](0x126738.c) | \`android::V4L2CameraDevice::setWaterMarkDispMode\` | V4L2CameraDevice：设置 WaterMarkDispMode。 | 已注释 | — |
| [0x1267a0](0x1267a0.c) | \`android::V4L2CameraDevice::addWaterMark\` | V4L2CameraDevice：添加 WaterMark。 | 已注释 | — |
| [0x12692c](0x12692c.c) | \`android::V4L2CameraDevice::captureThread\` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x127a4c](0x127a4c.c) | \`android::V4L2CameraDevice::previewThread\` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x1283ac](0x1283ac.c) | \`android::V4L2CameraDevice::pictureThread\` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x1284f4](0x1284f4.c) | \`android::V4L2CameraDevice::smartPictureThread\` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x128628](0x128628.c) | \`android::V4L2CameraDevice::startSmartPicture\` | V4L2CameraDevice：启动 SmartPicture。 | 已注释 | — |
| [0x128644](0x128644.c) | \`android::V4L2CameraDevice::stopSmartPicture\` | V4L2CameraDevice：停止 SmartPicture。 | 已注释 | — |
| [0x1286a4](0x1286a4.c) | \`android::V4L2CameraDevice::continuousPictureThread\` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x1288b8](0x1288b8.c) | \`android::V4L2CameraDevice::startContinuousPicture\` | V4L2CameraDevice：启动 ContinuousPicture。 | 已注释 | — |
| [0x1288f8](0x1288f8.c) | \`android::V4L2CameraDevice::stopContinuousPicture\` | V4L2CameraDevice：停止 ContinuousPicture。 | 已注释 | — |
| [0x128a34](0x128a34.c) | \`android::V4L2CameraDevice::setContinuousPictureCnt\` | V4L2CameraDevice：设置 ContinuousPictureCnt。 | 已注释 | — |
| [0x128a58](0x128a58.c) | \`android::V4L2CameraDevice::isContinuousPictureTime\` | V4L2CameraDevice：判断是否为 ContinuousPictureTime。 | 已注释 | — |
| [0x128ae8](0x128ae8.c) | \`android::V4L2CameraDevice::isPreviewTime\` | V4L2CameraDevice：判断是否为 PreviewTime。 | 已注释 | — |
| [0x128b80](0x128b80.c) | \`android::V4L2CameraDevice::waitFaceDectectTime\` | 功能未能确认；可见对 gettimeofday、usleep 的调用。 | 未确认 | — |
| [0x128c48](0x128c48.c) | \`android::V4L2CameraDevice::getCurrentFaceFrame\` | V4L2CameraDevice：读取 CurrentFaceFrame。 | 已注释 | — |
| [0x128f0c](0x128f0c.c) | \`android::V4L2CameraDevice::openCameraDev\` | V4L2CameraDevice：打开 CameraDev。 | 已注释 | — |
| [0x129920](0x129920.c) | \`android::V4L2CameraDevice::closeCameraDev\` | V4L2CameraDevice：关闭 CameraDev。 | 已注释 | — |
| [0x12995c](0x12995c.c) | \`android::V4L2CameraDevice::v4l2SetVideoParams\` | 功能未能确认；可见对 sdk\_log\_tag\_print、ioctl 的调用。 | 未确认 | — |
| [0x129d08](0x129d08.c) | \`android::V4L2CameraDevice::v4l2ReqBufs\` | 功能未能确认；可见对 sdk\_log\_tag\_print、ioctl 的调用。 | 未确认 | — |
| [0x129e68](0x129e68.c) | \`android::buffer\_export\` | 功能未能确认；可见对 ioctl、perror 的调用。 | 未确认 | — |
| [0x129f08](0x129f08.c) | \`android::V4L2CameraDevice::v4l2QueryBuf\` | 功能未能确认；可见对 sdk\_log\_tag\_print、ioctl 的调用。 | 未确认 | — |
| [0x12a66c](0x12a66c.c) | \`android::V4L2CameraDevice::v4l2StartStreaming\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x12a720](0x12a720.c) | \`android::V4L2CameraDevice::v4l2StopStreaming\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x12a800](0x12a800.c) | \`android::V4L2CameraDevice::v4l2UnmapBuf\` | 功能未能确认；可见对 munmap、sdk\_log\_tag\_print 的调用。 | 未确认 | — |
| [0x12aa34](0x12aa34.c) | \`android::V4L2CameraDevice::releasePreviewFrame\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x12ace4](0x12ace4.c) | \`android::V4L2CameraDevice::getPreviewFrame\` | V4L2CameraDevice：读取 PreviewFrame。 | 已注释 | — |
| [0x12adec](0x12adec.c) | \`android::V4L2CameraDevice::tryFmt\` | 功能未能确认；可见对 ioctl、sdk\_log\_tag\_print 的调用。 | 未确认 | — |
| [0x12aee0](0x12aee0.c) | \`android::V4L2CameraDevice::tryFmtSize\` | 功能未能确认；可见对 sdk\_log\_tag\_print、ioctl 的调用。 | 未确认 | — |
| [0x12b168](0x12b168.c) | \`android::V4L2CameraDevice::setFrameRate\` | V4L2CameraDevice：设置 FrameRate。 | 已注释 | — |
| [0x12b18c](0x12b18c.c) | \`android::V4L2CameraDevice::getFrameRate\` | V4L2CameraDevice：读取 FrameRate。 | 已注释 | — |
| [0x12b2e0](0x12b2e0.c) | \`android::V4L2CameraDevice::setImageEffect\` | V4L2CameraDevice：设置 ImageEffect。 | 已注释 | — |
| [0x12b3a0](0x12b3a0.c) | \`android::V4L2CameraDevice::setWhiteBalance\` | V4L2CameraDevice：设置 WhiteBalance。 | 已注释 | — |
| [0x12b474](0x12b474.c) | \`android::V4L2CameraDevice::setTakePictureCtrl\` | V4L2CameraDevice：设置 TakePictureCtrl。 | 已注释 | — |
| [0x12b554](0x12b554.c) | \`android::V4L2CameraDevice::setExposureMode\` | V4L2CameraDevice：设置 ExposureMode。 | 已注释 | — |
| [0x12b628](0x12b628.c) | \`android::V4L2CameraDevice::setExposureCompensation\` | V4L2CameraDevice：设置 ExposureCompensation。 | 已注释 | — |
| [0x12b6fc](0x12b6fc.c) | \`android::V4L2CameraDevice::setExposureWind\` | V4L2CameraDevice：设置 ExposureWind。 | 已注释 | — |
| [0x12b7d4](0x12b7d4.c) | \`android::V4L2CameraDevice::setFlashMode\` | V4L2CameraDevice：设置 FlashMode。 | 已注释 | — |
| [0x12b8a8](0x12b8a8.c) | \`android::V4L2CameraDevice::setAutoFocusInit\` | V4L2CameraDevice：设置 AutoFocusInit。 | 已注释 | — |
| [0x12b984](0x12b984.c) | \`android::V4L2CameraDevice::setAutoFocusRelease\` | V4L2CameraDevice：设置 AutoFocusRelease。 | 已注释 | — |
| [0x12ba4c](0x12ba4c.c) | \`android::V4L2CameraDevice::setAutoFocusRange\` | V4L2CameraDevice：设置 AutoFocusRange。 | 已注释 | — |
| [0x12bbd0](0x12bbd0.c) | \`android::V4L2CameraDevice::setAutoFocusWind\` | V4L2CameraDevice：设置 AutoFocusWind。 | 已注释 | — |
| [0x12bca8](0x12bca8.c) | \`android::V4L2CameraDevice::setAutoFocusStart\` | V4L2CameraDevice：设置 AutoFocusStart。 | 已注释 | — |
| [0x12bd70](0x12bd70.c) | \`android::V4L2CameraDevice::getHorVisualAngle\` | V4L2CameraDevice：读取 HorVisualAngle。 | 已注释 | — |
| [0x12be28](0x12be28.c) | \`android::V4L2CameraDevice::getVerVisualAngle\` | V4L2CameraDevice：读取 VerVisualAngle。 | 已注释 | — |
| [0x12bee0](0x12bee0.c) | \`android::V4L2CameraDevice::setAutoFocusStop\` | V4L2CameraDevice：设置 AutoFocusStop。 | 已注释 | — |
| [0x12bfa8](0x12bfa8.c) | \`android::V4L2CameraDevice::getAutoFocusStatus\` | V4L2CameraDevice：读取 AutoFocusStatus。 | 已注释 | — |
| [0x12c00c](0x12c00c.c) | \`android::V4L2CameraDevice::getLightValue\` | V4L2CameraDevice：读取 LightValue。 | 已注释 | — |
| [0x12c024](0x12c024.c) | \`android::V4L2CameraDevice::getSnrValue\` | V4L2CameraDevice：读取 SnrValue。 | 已注释 | — |
| [0x12c0cc](0x12c0cc.c) | \`android::V4L2CameraDevice::set3ALock\` | 功能未能确认；可见对 ioctl、sdk\_log\_tag\_print 的调用。 | 未确认 | — |
| [0x12c15c](0x12c15c.c) | \`android::V4L2CameraDevice::v4l2setCaptureParams\` | 功能未能确认；可见对 sdk\_log\_tag\_print、ioctl 的调用。 | 未确认 | — |
| [0x12c2b4](0x12c2b4.c) | \`android::V4L2CameraDevice::enumSize\` | 功能未能确认；可见对 sdk\_log\_tag\_print、sprintf 的调用。 | 未确认 | — |
| [0x12c4d8](0x12c4d8.c) | \`android::V4L2CameraDevice::getFullSize\` | V4L2CameraDevice：读取 FullSize。 | 已注释 | — |
| [0x12c6d8](0x12c6d8.c) | \`android::V4L2CameraDevice::getSuitableThumbScale\` | V4L2CameraDevice：读取 SuitableThumbScale。 | 已注释 | — |
| [0x12c758](0x12c758.c) | \`android::V4L2CameraDevice::getTVINSystemType\` | V4L2CameraDevice：读取 TVINSystemType。 | 已注释 | 移除不可达块 |
| [0x12ca64](0x12ca64.c) | \`android::V4L2CameraDevice::getTVINSystemType\` | V4L2CameraDevice：读取 TVINSystemType。 | 已注释 | — |
| [0x12cda0](0x12cda0.c) | \`android::V4L2CameraDevice::setVolatileCtrl\` | V4L2CameraDevice：设置 VolatileCtrl。 | 已注释 | — |
| [0x12ce98](0x12ce98.c) | \`android::V4L2CameraDevice::setAnalogInputColor\` | V4L2CameraDevice：设置 AnalogInputColor。 | 已注释 | — |
| [0x12cf30](0x12cf30.c) | \`android::V4L2CameraDevice::getCameraType\` | V4L2CameraDevice：读取 CameraType。 | 已注释 | — |
| [0x12cf48](0x12cf48.c) | \`android::V4L2CameraDevice::setCameraManager\` | V4L2CameraDevice：设置 CameraManager。 | 已注释 | — |
| [0x12cfa0](0x12cfa0.c) | \`android::V4L2CameraDevice::startPreview\_d\` | V4L2CameraDevice：启动 Preview\_d。 | 已注释 | — |
| [0x12cfec](0x12cfec.c) | \`android::V4L2CameraDevice::stopPreview\_d\` | V4L2CameraDevice：停止 Preview\_d。 | 已注释 | — |
| [0x12d038](0x12d038.c) | \`android::V4L2CameraDevice::releaseCamera\_d\` | 功能未能确认；可见对 CameraManager::isOviewEnable 的调用。 | 未确认 | — |
| [0x12d084](0x12d084.c) | \`android::Rect::Rect\` | 构造 Rect 对象。 | 已注释 | — |
| [0x12d098](0x12d098.c) | \`android::Mutex::Autolock::Autolock\` | 构造 Autolock 对象。 | 已注释 | — |
| [0x12d0cc](0x12d0cc.c) | \`android::Mutex::Autolock::\~Autolock\` | 析构 Autolock 对象。 | 已注释 | — |
| [0x12d0f0](0x12d0f0.c) | \`android::Mutex::Mutex\` | 构造 Mutex 对象。 | 已注释 | — |
| [0x12d114](0x12d114.c) | \`android::Mutex::\~Mutex\` | 析构 Mutex 对象。 | 已注释 | — |
| [0x12d134](0x12d134.c) | \`android::Mutex::lock\` | 调用 pthread\_mutex\_lock 获取互斥锁。 | 已注释 | — |
| [0x12d154](0x12d154.c) | \`android::Mutex::unlock\` | 调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x12d174](0x12d174.c) | \`android::V4L2CameraDevice::DoCaptureThread::DoCaptureThread\` | 构造 DoCaptureThread 对象。 | 已注释 | — |
| [0x12d21c](0x12d21c.c) | \`android::V4L2CameraDevice::DoCaptureThread::startThread\` | DoCaptureThread：启动 Thread。 | 已注释 | — |
| [0x12d264](0x12d264.c) | \`android::V4L2CameraDevice::DoCaptureThread::stopThread\` | DoCaptureThread：停止 Thread。 | 已注释 | — |
| [0x12d284](0x12d284.c) | \`android::V4L2CameraDevice::DoCaptureThread::threadLoop\` | 功能未能确认；可见对 captureThread 的调用。 | 未确认 | — |
| [0x12d2c0](0x12d2c0.c) | \`android::V4L2CameraDevice::DoPreviewThread::DoPreviewThread\` | 构造 DoPreviewThread 对象。 | 已注释 | — |
| [0x12d368](0x12d368.c) | \`android::V4L2CameraDevice::DoPreviewThread::startThread\` | DoPreviewThread：启动 Thread。 | 已注释 | — |
| [0x12d3b0](0x12d3b0.c) | \`android::V4L2CameraDevice::DoPreviewThread::stopThread\` | DoPreviewThread：停止 Thread。 | 已注释 | — |
| [0x12d3d0](0x12d3d0.c) | \`android::V4L2CameraDevice::DoPreviewThread::threadLoop\` | 功能未能确认；可见对 previewThread 的调用。 | 未确认 | — |
| [0x12d40c](0x12d40c.c) | \`android::V4L2CameraDevice::DoPictureThread::DoPictureThread\` | 构造 DoPictureThread 对象。 | 已注释 | — |
| [0x12d4b4](0x12d4b4.c) | \`android::V4L2CameraDevice::DoPictureThread::startThread\` | DoPictureThread：启动 Thread。 | 已注释 | — |
| [0x12d4fc](0x12d4fc.c) | \`android::V4L2CameraDevice::DoPictureThread::stopThread\` | DoPictureThread：停止 Thread。 | 已注释 | — |
| [0x12d51c](0x12d51c.c) | \`android::V4L2CameraDevice::DoPictureThread::threadLoop\` | 功能未能确认；可见对 pictureThread 的调用。 | 未确认 | — |
| [0x12d558](0x12d558.c) | \`android::V4L2CameraDevice::DoContinuousPictureThread::DoContinuousPictureThread\` | 构造 DoContinuousPictureThread 对象。 | 已注释 | — |
| [0x12d600](0x12d600.c) | \`android::V4L2CameraDevice::DoContinuousPictureThread::startThread\` | DoContinuousPictureThread：启动 Thread。 | 已注释 | — |
| [0x12d648](0x12d648.c) | \`android::V4L2CameraDevice::DoContinuousPictureThread::stopThread\` | DoContinuousPictureThread：停止 Thread。 | 已注释 | — |
| [0x12d668](0x12d668.c) | \`android::V4L2CameraDevice::DoContinuousPictureThread::threadLoop\` | 功能未能确认；可见对 continuousPictureThread 的调用。 | 未确认 | — |
| [0x12d6a4](0x12d6a4.c) | \`android::V4L2CameraDevice::DoSmartPictureThread::DoSmartPictureThread\` | 构造 DoSmartPictureThread 对象。 | 已注释 | — |
| [0x12d74c](0x12d74c.c) | \`android::V4L2CameraDevice::DoSmartPictureThread::startThread\` | DoSmartPictureThread：启动 Thread。 | 已注释 | — |
| [0x12d794](0x12d794.c) | \`android::V4L2CameraDevice::DoSmartPictureThread::stopThread\` | DoSmartPictureThread：停止 Thread。 | 已注释 | — |
| [0x12d7b4](0x12d7b4.c) | \`android::V4L2CameraDevice::DoSmartPictureThread::threadLoop\` | 功能未能确认；可见对 smartPictureThread 的调用。 | 未确认 | — |
| [0x12d7f0](0x12d7f0.c) | \`android::V4L2CameraDevice::isConnected\` | V4L2CameraDevice：判断是否为 Connected。 | 已注释 | — |
| [0x12d82c](0x12d82c.c) | \`android::V4L2CameraDevice::isStarted\` | V4L2CameraDevice：判断是否为 Started。 | 已注释 | — |
| [0x12d850](0x12d850.c) | \`android::CallbackNotifier::isMessageEnabled\` | CallbackNotifier：判断是否为 MessageEnabled。 | 已注释 | — |
| [0x12d874](0x12d874.c) | \`android::CallbackNotifier::isVideoRecordingEnabled\` | CallbackNotifier：判断是否为 VideoRecordingEnabled。 | 已注释 | — |
| [0x12d88c](0x12d88c.c) | \`android::CameraManager::isOviewEnable\` | CameraManager：判断是否为 OviewEnable。 | 已注释 | — |
| [0x12d8a4](0x12d8a4.c) | \`android::sp&lt;android::V4L2CameraDevice::DoCaptureThread&gt;::sp\` | 构造 sp 对象。 | 已注释 | — |
| [0x12d8c0](0x12d8c0.c) | \`android::sp&lt;android::V4L2CameraDevice::DoCaptureThread&gt;::\~sp\` | 析构 sp 对象。 | 已注释 | — |
| [0x12d910](0x12d910.c) | \`android::sp&lt;android::V4L2CameraDevice::DoPreviewThread&gt;::sp\` | 构造 sp 对象。 | 已注释 | — |
| [0x12d92c](0x12d92c.c) | \`android::sp&lt;android::V4L2CameraDevice::DoPreviewThread&gt;::\~sp\` | 析构 sp 对象。 | 已注释 | — |
| [0x12d97c](0x12d97c.c) | \`android::sp&lt;android::V4L2CameraDevice::DoPictureThread&gt;::sp\` | 构造 sp 对象。 | 已注释 | — |
| [0x12d998](0x12d998.c) | \`android::sp&lt;android::V4L2CameraDevice::DoPictureThread&gt;::\~sp\` | 析构 sp 对象。 | 已注释 | — |
| [0x12d9e8](0x12d9e8.c) | \`android::sp&lt;android::V4L2CameraDevice::DoContinuousPictureThread&gt;::sp\` | 构造 sp 对象。 | 已注释 | — |
| [0x12da04](0x12da04.c) | \`android::sp&lt;android::V4L2CameraDevice::DoContinuousPictureThread&gt;::\~sp\` | 析构 sp 对象。 | 已注释 | — |
| [0x12da54](0x12da54.c) | \`android::sp&lt;android::V4L2CameraDevice::DoSmartPictureThread&gt;::sp\` | 构造 sp 对象。 | 已注释 | — |
| [0x12da70](0x12da70.c) | \`android::sp&lt;android::V4L2CameraDevice::DoSmartPictureThread&gt;::\~sp\` | 析构 sp 对象。 | 已注释 | — |
| [0x12dac0](0x12dac0.c) | \`android::sp&lt;android::V4L2CameraDevice::DoCaptureThread&gt;::operator=\` | sp：执行赋值操作。 | 已注释 | — |
| [0x12db50](0x12db50.c) | \`android::sp&lt;android::V4L2CameraDevice::DoCaptureThread&gt;::operator-&gt;\` | sp：提供指针式成员访问。 | 已注释 | — |
| [0x12db68](0x12db68.c) | \`android::sp&lt;android::V4L2CameraDevice::DoPreviewThread&gt;::operator=\` | sp：执行赋值操作。 | 已注释 | — |
| [0x12dbf8](0x12dbf8.c) | \`android::sp&lt;android::V4L2CameraDevice::DoPreviewThread&gt;::operator-&gt;\` | sp：提供指针式成员访问。 | 已注释 | — |
| [0x12dc10](0x12dc10.c) | \`android::sp&lt;android::V4L2CameraDevice::DoPictureThread&gt;::operator=\` | sp：执行赋值操作。 | 已注释 | — |
| [0x12dca0](0x12dca0.c) | \`android::sp&lt;android::V4L2CameraDevice::DoPictureThread&gt;::operator-&gt;\` | sp：提供指针式成员访问。 | 已注释 | — |
| [0x12dcb8](0x12dcb8.c) | \`android::sp&lt;android::V4L2CameraDevice::DoContinuousPictureThread&gt;::operator=\` | sp：执行赋值操作。 | 已注释 | — |
| [0x12dd48](0x12dd48.c) | \`android::sp&lt;android::V4L2CameraDevice::DoContinuousPictureThread&gt;::operator-&gt;\` | sp：提供指针式成员访问。 | 已注释 | — |
| [0x12dd60](0x12dd60.c) | \`android::sp&lt;android::V4L2CameraDevice::DoSmartPictureThread&gt;::operator=\` | sp：执行赋值操作。 | 已注释 | — |
| [0x12ddf0](0x12ddf0.c) | \`android::sp&lt;android::V4L2CameraDevice::DoSmartPictureThread&gt;::operator-&gt;\` | sp：提供指针式成员访问。 | 已注释 | — |
| [0x12de08](0x12de08.c) | \`android::sp&lt;android::V4L2CameraDevice::DoCaptureThread&gt;::operator!=\` | sp：比较两个值是否不同。 | 已注释 | — |
| [0x12de34](0x12de34.c) | \`android::sp&lt;android::V4L2CameraDevice::DoCaptureThread&gt;::clear\` | 功能未能确认；可见对 android::RefBase::decStrong 的调用。 | 未确认 | — |
| [0x12de8c](0x12de8c.c) | \`android::sp&lt;android::V4L2CameraDevice::DoPreviewThread&gt;::operator!=\` | sp：比较两个值是否不同。 | 已注释 | — |
| [0x12deb8](0x12deb8.c) | \`android::sp&lt;android::V4L2CameraDevice::DoPreviewThread&gt;::clear\` | 功能未能确认；可见对 android::RefBase::decStrong 的调用。 | 未确认 | — |
| [0x12df10](0x12df10.c) | \`android::sp&lt;android::V4L2CameraDevice::DoPictureThread&gt;::operator!=\` | sp：比较两个值是否不同。 | 已注释 | — |
| [0x12df3c](0x12df3c.c) | \`android::sp&lt;android::V4L2CameraDevice::DoPictureThread&gt;::clear\` | 功能未能确认；可见对 android::RefBase::decStrong 的调用。 | 未确认 | — |
| [0x12df94](0x12df94.c) | \`android::sp&lt;android::V4L2CameraDevice::DoContinuousPictureThread&gt;::operator!=\` | sp：比较两个值是否不同。 | 已注释 | — |
| [0x12dfc0](0x12dfc0.c) | \`android::sp&lt;android::V4L2CameraDevice::DoContinuousPictureThread&gt;::clear\` | 功能未能确认；可见对 android::RefBase::decStrong 的调用。 | 未确认 | — |
| [0x12e018](0x12e018.c) | \`android::sp&lt;android::V4L2CameraDevice::DoSmartPictureThread&gt;::operator!=\` | sp：比较两个值是否不同。 | 已注释 | — |
| [0x12e044](0x12e044.c) | \`android::sp&lt;android::V4L2CameraDevice::DoSmartPictureThread&gt;::clear\` | 功能未能确认；可见对 android::RefBase::decStrong 的调用。 | 未确认 | — |
| [0x12e09c](0x12e09c.c) | \`android::V4L2CameraDevice::DoSmartPictureThread::\~DoSmartPictureThread\` | 析构 DoSmartPictureThread 对象。 | 已注释 | — |
| [0x12e108](0x12e108.c) | \`android::V4L2CameraDevice::DoSmartPictureThread::\~DoSmartPictureThread\` | 析构 DoSmartPictureThread 对象。 | 已注释 | — |
| [0x12e118](0x12e118.c) | \`android::V4L2CameraDevice::DoSmartPictureThread::\~DoSmartPictureThread\` | 析构 DoSmartPictureThread 对象。 | 已注释 | — |
| [0x12e140](0x12e140.c) | \`android::V4L2CameraDevice::DoSmartPictureThread::\~DoSmartPictureThread\` | 析构 DoSmartPictureThread 对象。 | 已注释 | — |
| [0x12e150](0x12e150.c) | \`android::V4L2CameraDevice::DoContinuousPictureThread::\~DoContinuousPictureThread\` | 析构 DoContinuousPictureThread 对象。 | 已注释 | — |
| [0x12e1bc](0x12e1bc.c) | \`android::V4L2CameraDevice::DoContinuousPictureThread::\~DoContinuousPictureThread\` | 析构 DoContinuousPictureThread 对象。 | 已注释 | — |
| [0x12e1cc](0x12e1cc.c) | \`android::V4L2CameraDevice::DoContinuousPictureThread::\~DoContinuousPictureThread\` | 析构 DoContinuousPictureThread 对象。 | 已注释 | — |
| [0x12e1f4](0x12e1f4.c) | \`android::V4L2CameraDevice::DoContinuousPictureThread::\~DoContinuousPictureThread\` | 析构 DoContinuousPictureThread 对象。 | 已注释 | — |
| [0x12e204](0x12e204.c) | \`android::V4L2CameraDevice::DoPictureThread::\~DoPictureThread\` | 析构 DoPictureThread 对象。 | 已注释 | — |
| [0x12e270](0x12e270.c) | \`android::V4L2CameraDevice::DoPictureThread::\~DoPictureThread\` | 析构 DoPictureThread 对象。 | 已注释 | — |
| [0x12e280](0x12e280.c) | \`android::V4L2CameraDevice::DoPictureThread::\~DoPictureThread\` | 析构 DoPictureThread 对象。 | 已注释 | — |
| [0x12e2a8](0x12e2a8.c) | \`android::V4L2CameraDevice::DoPictureThread::\~DoPictureThread\` | 析构 DoPictureThread 对象。 | 已注释 | — |
| [0x12e2b8](0x12e2b8.c) | \`android::V4L2CameraDevice::DoPreviewThread::\~DoPreviewThread\` | 析构 DoPreviewThread 对象。 | 已注释 | — |
| [0x12e324](0x12e324.c) | \`android::V4L2CameraDevice::DoPreviewThread::\~DoPreviewThread\` | 析构 DoPreviewThread 对象。 | 已注释 | — |
| [0x12e334](0x12e334.c) | \`android::V4L2CameraDevice::DoPreviewThread::\~DoPreviewThread\` | 析构 DoPreviewThread 对象。 | 已注释 | — |
| [0x12e35c](0x12e35c.c) | \`android::V4L2CameraDevice::DoPreviewThread::\~DoPreviewThread\` | 析构 DoPreviewThread 对象。 | 已注释 | — |
| [0x12e36c](0x12e36c.c) | \`android::V4L2CameraDevice::DoCaptureThread::\~DoCaptureThread\` | 析构 DoCaptureThread 对象。 | 已注释 | — |
| [0x12e3d8](0x12e3d8.c) | \`android::V4L2CameraDevice::DoCaptureThread::\~DoCaptureThread\` | 析构 DoCaptureThread 对象。 | 已注释 | — |
| [0x12e3e8](0x12e3e8.c) | \`android::V4L2CameraDevice::DoCaptureThread::\~DoCaptureThread\` | 析构 DoCaptureThread 对象。 | 已注释 | — |
| [0x12e410](0x12e410.c) | \`android::V4L2CameraDevice::DoCaptureThread::\~DoCaptureThread\` | 析构 DoCaptureThread 对象。 | 已注释 | — |
| [0x12e420](0x12e420.c) | \`config\_get\_curfiledir\` | 功能未能确认；可见对 sdk\_log\_tag\_print、sprintf 的调用。 | 未确认 | — |
| [0x12e640](0x12e640.c) | \`config\_get\_camfileidx\` | 功能未能确认；可见对 sprintf、get\_ini\_value 的调用。 | 未确认 | — |
| [0x12e6f4](0x12e6f4.c) | \`config\_get\_startup\` | 功能未能确认；可见对 sprintf、get\_ini\_value 的调用。 | 未确认 | — |
| [0x12e7a8](0x12e7a8.c) | \`config\_get\_weith\` | 功能未能确认；可见对 sprintf、get\_ini\_value 的调用。 | 未确认 | — |
| [0x12e85c](0x12e85c.c) | \`config\_get\_heigth\` | 功能未能确认；可见对 sprintf、get\_ini\_value 的调用。 | 未确认 | — |
| [0x12e910](0x12e910.c) | \`config\_get\_cyctime\` | 功能未能确认；可见对 sprintf、get\_ini\_value 的调用。 | 未确认 | — |
| [0x12e9c4](0x12e9c4.c) | \`config\_get\_tvout\` | 功能未能确认；可见对 sprintf、get\_ini\_value 的调用。 | 未确认 | — |
| [0x12ea78](0x12ea78.c) | \`config\_get\_adas\` | 功能未能确认；可见对 sprintf、get\_ini\_value 的调用。 | 未确认 | — |
| [0x12eb2c](0x12eb2c.c) | \`config\_get\_gsensor\` | 功能未能确认；可见对 sprintf、get\_ini\_value 的调用。 | 未确认 | — |
| [0x12ebe0](0x12ebe0.c) | \`config\_get\_sound\` | 功能未能确认；可见对 sprintf、get\_ini\_value 的调用。 | 未确认 | — |
| [0x12ec94](0x12ec94.c) | \`config\_get\_shutdowntime\` | 功能未能确认；可见对 sprintf、get\_ini\_value 的调用。 | 未确认 | — |
| [0x12ed48](0x12ed48.c) | \`config\_get\_timefmt\` | 功能未能确认；可见对 sprintf、get\_ini\_value 的调用。 | 未确认 | — |
| [0x12edfc](0x12edfc.c) | \`config\_get\_lcdbr\` | 功能未能确认；可见对 sprintf、get\_ini\_value 的调用。 | 未确认 | — |
| [0x12eeb0](0x12eeb0.c) | \`config\_get\_cambr\` | 功能未能确认；可见对 sprintf、get\_ini\_value 的调用。 | 未确认 | — |
| [0x12ef64](0x12ef64.c) | \`config\_set\` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x12effc](0x12effc.c) | \`config\_set\_camfileidx\` | 功能未能确认；可见对 sprintf、config\_set 的调用。 | 未确认 | — |
| [0x12f058](0x12f058.c) | \`config\_get\_recfileidx\` | 功能未能确认；可见对 sprintf、get\_ini\_value 的调用。 | 未确认 | — |
| [0x12f128](0x12f128.c) | \`config\_get\_normalpicidx\` | 功能未能确认；可见对 sprintf、get\_ini\_value 的调用。 | 未确认 | — |
| [0x12f1dc](0x12f1dc.c) | \`config\_get\_lockpicidx\` | 功能未能确认；可见对 sprintf、get\_ini\_value 的调用。 | 未确认 | — |
| [0x12f290](0x12f290.c) | \`config\_get\_lockvideoidx\` | 功能未能确认；可见对 sprintf、get\_ini\_value 的调用。 | 未确认 | — |
| [0x12f344](0x12f344.c) | \`config\_get\_normalpicmax\` | 功能未能确认；可见对 sprintf、get\_ini\_value 的调用。 | 未确认 | — |
| [0x12f3f8](0x12f3f8.c) | \`config\_get\_lockpicmax\` | 功能未能确认；可见对 sprintf、get\_ini\_value 的调用。 | 未确认 | — |
| [0x12f4ac](0x12f4ac.c) | \`config\_get\_normalvideomax\` | 功能未能确认；可见对 sprintf、get\_ini\_value 的调用。 | 未确认 | — |
| [0x12f560](0x12f560.c) | \`config\_get\_lockvideomax\` | 功能未能确认；可见对 sprintf、get\_ini\_value 的调用。 | 未确认 | — |
| [0x12f614](0x12f614.c) | \`config\_get\_buildid\` | 功能未能确认；可见对 sprintf、get\_ini\_value 的调用。 | 未确认 | — |
| [0x12f6f8](0x12f6f8.c) | \`config\_get\_uirgb\` | 功能未能确认；可见对 sprintf、get\_ini\_value 的调用。 | 未确认 | — |
| [0x12f7dc](0x12f7dc.c) | \`config\_get\_uicolor\` | 功能未能确认；可见对 sprintf、get\_ini\_value 的调用。 | 未确认 | — |
| [0x12f9b4](0x12f9b4.c) | \`config\_get\_dreamon\` | 功能未能确认；可见对 sprintf、get\_ini\_value 的调用。 | 未确认 | — |
| [0x12fa68](0x12fa68.c) | \`config\_get\_dreamtime\` | 功能未能确认；可见对 sprintf、get\_ini\_value 的调用。 | 未确认 | — |
| [0x12fb1c](0x12fb1c.c) | \`config\_get\_lcd\_auto\` | 功能未能确认；可见对 sprintf、get\_ini\_value 的调用。 | 未确认 | — |
| [0x12fbd0](0x12fbd0.c) | \`config\_get\_lcd\_brightness\` | 功能未能确认；可见对 sprintf、get\_ini\_value 的调用。 | 未确认 | — |
| [0x12fc84](0x12fc84.c) | \`config\_get\_system\_volume\` | 功能未能确认；可见对 sprintf、get\_ini\_value 的调用。 | 未确认 | — |
| [0x12fd38](0x12fd38.c) | \`config\_get\_system\_mute\` | 功能未能确认；可见对 sprintf、get\_ini\_value 的调用。 | 未确认 | — |
| [0x12fdec](0x12fdec.c) | \`config\_set\_lcd\_auto\` | 功能未能确认；可见对 sprintf、config\_set 的调用。 | 未确认 | — |
| [0x12fe48](0x12fe48.c) | \`config\_set\_lcd\_brightness\` | 功能未能确认；可见对 sprintf、config\_set 的调用。 | 未确认 | — |
| [0x12fea4](0x12fea4.c) | \`config\_set\_system\_volume\` | 功能未能确认；可见对 sprintf、config\_set 的调用。 | 未确认 | — |
| [0x12ff00](0x12ff00.c) | \`config\_set\_system\_mute\` | 功能未能确认；可见对 sprintf、config\_set 的调用。 | 未确认 | — |
| [0x12ff5c](0x12ff5c.c) | \`config\_set\_dreamon\` | 功能未能确认；可见对 sprintf、config\_set 的调用。 | 未确认 | — |
| [0x12ffb8](0x12ffb8.c) | \`config\_set\_dreamtime\` | 功能未能确认；可见对 sprintf、config\_set 的调用。 | 未确认 | — |
| [0x130014](0x130014.c) | \`config\_set\_normalpicidx\` | 功能未能确认；可见对 sprintf、config\_set 的调用。 | 未确认 | — |
| [0x130070](0x130070.c) | \`config\_set\_normalpicmax\` | 功能未能确认；可见对 sprintf、config\_set 的调用。 | 未确认 | — |
| [0x1300cc](0x1300cc.c) | \`config\_set\_lockpicidx\` | 功能未能确认；可见对 sprintf、config\_set 的调用。 | 未确认 | — |
| [0x130128](0x130128.c) | \`config\_set\_lockpicmax\` | 功能未能确认；可见对 sprintf、config\_set 的调用。 | 未确认 | — |
| [0x130184](0x130184.c) | \`config\_set\_lockvideoidx\` | 功能未能确认；可见对 sprintf、config\_set 的调用。 | 未确认 | — |
| [0x1301e0](0x1301e0.c) | \`config\_set\_lockvideomax\` | 功能未能确认；可见对 sprintf、config\_set 的调用。 | 未确认 | — |
| [0x13023c](0x13023c.c) | \`config\_set\_normalvideomax\` | 功能未能确认；可见对 sprintf、config\_set 的调用。 | 未确认 | — |
| [0x130298](0x130298.c) | \`config\_set\_buildid\` | 功能未能确认；可见对 sprintf、strcpy 的调用。 | 未确认 | — |
| [0x130300](0x130300.c) | \`config\_set\_uirgb\` | 功能未能确认；可见对 sprintf、strcpy 的调用。 | 未确认 | — |
| [0x130368](0x130368.c) | \`config\_set\_recfileidx\` | 功能未能确认；可见对 sprintf、config\_set 的调用。 | 未确认 | — |
| [0x1303e0](0x1303e0.c) | \`config\_set\_curfiledir\` | 功能未能确认；可见对 sprintf、config\_set 的调用。 | 未确认 | — |
| [0x130428](0x130428.c) | \`config\_set\_startup\` | 功能未能确认；可见对 sprintf、config\_set 的调用。 | 未确认 | — |
| [0x130484](0x130484.c) | \`config\_set\_weith\` | 功能未能确认；可见对 sprintf、config\_set 的调用。 | 未确认 | — |
| [0x1304e0](0x1304e0.c) | \`config\_set\_heigth\` | 功能未能确认；可见对 sprintf、config\_set 的调用。 | 未确认 | — |
| [0x13053c](0x13053c.c) | \`config\_set\_cyctime\` | 功能未能确认；可见对 sprintf、config\_set 的调用。 | 未确认 | — |
| [0x130598](0x130598.c) | \`config\_set\_tvout\` | 功能未能确认；可见对 sprintf、config\_set 的调用。 | 未确认 | — |
| [0x1305f4](0x1305f4.c) | \`config\_set\_adas\` | 功能未能确认；可见对 sprintf、config\_set 的调用。 | 未确认 | — |
| [0x130650](0x130650.c) | \`config\_set\_gsensor\` | 功能未能确认；可见对 sprintf、config\_set 的调用。 | 未确认 | — |
| [0x1306ac](0x1306ac.c) | \`config\_set\_sound\` | 功能未能确认；可见对 sprintf、config\_set 的调用。 | 未确认 | — |
| [0x130708](0x130708.c) | \`config\_set\_shutdowntime\` | 功能未能确认；可见对 sprintf、config\_set 的调用。 | 未确认 | — |
| [0x130764](0x130764.c) | \`config\_set\_timefmt\` | 功能未能确认；可见对 sprintf、config\_set 的调用。 | 未确认 | — |
| [0x1307c0](0x1307c0.c) | \`config\_set\_lcdbr\` | 功能未能确认；可见对 sprintf、config\_set 的调用。 | 未确认 | — |
| [0x13081c](0x13081c.c) | \`config\_set\_cambr\` | 功能未能确认；可见对 sprintf、config\_set 的调用。 | 未确认 | — |
| [0x130878](0x130878.c) | \`DiProcess::DiProcess\` | 构造 DiProcess 对象。 | 已注释 | — |
| [0x1308f4](0x1308f4.c) | \`DiProcess::\~DiProcess\` | 析构 DiProcess 对象。 | 已注释 | — |
| [0x130998](0x130998.c) | \`DiProcess::release\` | 功能未能确认；可见对 close、sdk\_log\_tag\_print 的调用。 | 未确认 | — |
| [0x130a2c](0x130a2c.c) | \`DiProcess::init\` | 功能未能确认；可见对 open、sdk\_log\_tag\_print 的调用。 | 未确认 | — |
| [0x130b68](0x130b68.c) | \`setBufAddr\` | 设置 BufAddr。 | 已注释 | — |
| [0x130e84](0x130e84.c) | \`DiProcess::diProcess3ByAddr\` | 功能未能确认；可见对 sdk\_log\_tag\_print、ioctl 的调用。 | 未确认 | — |
| [0x1311ec](0x1311ec.c) | \`setBufFd\` | 设置 BufFd。 | 已注释 | — |
| [0x1314fc](0x1314fc.c) | \`DiProcess::diProcess3ByFd\` | 功能未能确认；可见对 sdk\_log\_tag\_print、ioctl 的调用。 | 未确认 | — |
| [0x131864](0x131864.c) | \`DiProcess::diProcess2\` | 功能未能确认；可见对 sdk\_log\_tag\_print、ioctl 的调用。 | 未确认 | — |
| [0x131b4c](0x131b4c.c) | \`DiProcess::diProcess1\` | 功能未能确认；可见对 ioctl、sdk\_log\_tag\_print 的调用。 | 未确认 | — |
| [0x131ce8](0x131ce8.c) | \`android::calculateFrameSize\` | 功能未能确认；可见对 sdk\_log\_tag\_print 的调用。 | 未确认 | — |
| [0x131e10](0x131e10.c) | \`android::PreviewWindow::PreviewTvOut\` | 功能未能确认；可见对 android::HwDisplay::aut\_hwd\_layer\_sufaceview、android::HwDisplay::hwd\_other\_screen 的调用。 | 未确认 | — |
| [0x131ef0](0x131ef0.c) | \`android::PreviewWindow::PreviewWindow\` | 构造 PreviewWindow 对象。 | 已注释 | — |
| [0x1320c4](0x1320c4.c) | \`android::PreviewWindow::\~PreviewWindow\` | 析构 PreviewWindow 对象。 | 已注释 | — |
| [0x13224c](0x13224c.c) | \`android::PreviewWindow::setPreviewDisplayOn\` | PreviewWindow：设置 PreviewDisplayOn。 | 已注释 | 移除不可达块 |
| [0x13241c](0x13241c.c) | \`android::PreviewWindow::setPreviewParam\` | PreviewWindow：设置 PreviewParam。 | 已注释 | — |
| [0x13249c](0x13249c.c) | \`android::PreviewWindow::setPreviewDisplayOff\` | PreviewWindow：设置 PreviewDisplayOff。 | 已注释 | 移除不可达块 |
| [0x1325f8](0x1325f8.c) | \`android::PreviewWindow::startPreview\` | PreviewWindow：启动 Preview。 | 已注释 | — |
| [0x132640](0x132640.c) | \`android::PreviewWindow::stopPreview\` | PreviewWindow：停止 Preview。 | 已注释 | — |
| [0x132684](0x132684.c) | \`android::preview\_saveframe\` | 功能未能确认；可见对 fopen、sdk\_log\_tag\_print 的调用。 | 未确认 | — |
| [0x132798](0x132798.c) | \`android::PreviewWindow::onNextFrameAvailable\` | PreviewWindow：处理 NextFrameAvailable 事件。 | 已注释 | 移除不可达块 |
| [0x133124](0x133124.c) | \`android::PreviewWindow::isPreviewEnabled\` | PreviewWindow：判断是否为 PreviewEnabled。 | 已注释 | — |
| [0x13313c](0x13313c.c) | \`CCameraConfig::supportPreviewSize\` | 功能未能确认；可见对 usedKey 的调用。 | 未确认 | — |
| [0x133168](0x133168.c) | \`CCameraConfig::supportPreviewSizeValue\` | 功能未能确认。 | 未确认 | — |
| [0x133180](0x133180.c) | \`CCameraConfig::defaultPreviewSizeValue\` | 功能未能确认。 | 未确认 | — |
| [0x133198](0x133198.c) | \`CCameraConfig::supportPictureSize\` | 功能未能确认；可见对 usedKey 的调用。 | 未确认 | — |
| [0x1331c4](0x1331c4.c) | \`CCameraConfig::supportPictureSizeValue\` | 功能未能确认。 | 未确认 | — |
| [0x1331dc](0x1331dc.c) | \`CCameraConfig::defaultPictureSizeValue\` | 功能未能确认。 | 未确认 | — |
| [0x1331f4](0x1331f4.c) | \`CCameraConfig::supportFlashMode\` | 功能未能确认；可见对 usedKey 的调用。 | 未确认 | — |
| [0x133220](0x133220.c) | \`CCameraConfig::supportFlashModeValue\` | 功能未能确认。 | 未确认 | — |
| [0x133238](0x133238.c) | \`CCameraConfig::defaultFlashModeValue\` | 功能未能确认。 | 未确认 | — |
| [0x133250](0x133250.c) | \`CCameraConfig::supportColorEffect\` | 功能未能确认；可见对 usedKey 的调用。 | 未确认 | — |
| [0x13327c](0x13327c.c) | \`CCameraConfig::supportColorEffectValue\` | 功能未能确认。 | 未确认 | — |
| [0x133294](0x133294.c) | \`CCameraConfig::defaultColorEffectValue\` | 功能未能确认。 | 未确认 | — |
| [0x1332ac](0x1332ac.c) | \`CCameraConfig::supportFrameRate\` | 功能未能确认；可见对 usedKey 的调用。 | 未确认 | — |
| [0x1332d8](0x1332d8.c) | \`CCameraConfig::supportFrameRateValue\` | 功能未能确认。 | 未确认 | — |
| [0x1332f0](0x1332f0.c) | \`CCameraConfig::defaultFrameRateValue\` | 功能未能确认。 | 未确认 | — |
| [0x133308](0x133308.c) | \`CCameraConfig::supportFocusMode\` | 功能未能确认；可见对 usedKey 的调用。 | 未确认 | — |
| [0x133334](0x133334.c) | \`CCameraConfig::supportFocusModeValue\` | 功能未能确认。 | 未确认 | — |
| [0x13334c](0x13334c.c) | \`CCameraConfig::defaultFocusModeValue\` | 功能未能确认。 | 未确认 | — |
| [0x133364](0x133364.c) | \`CCameraConfig::supportSceneMode\` | 功能未能确认；可见对 usedKey 的调用。 | 未确认 | — |
| [0x133390](0x133390.c) | \`CCameraConfig::supportSceneModeValue\` | 功能未能确认。 | 未确认 | — |
| [0x1333a8](0x1333a8.c) | \`CCameraConfig::defaultSceneModeValue\` | 功能未能确认。 | 未确认 | — |
| [0x1333c0](0x1333c0.c) | \`CCameraConfig::supportWhiteBalance\` | 功能未能确认；可见对 usedKey 的调用。 | 未确认 | — |
| [0x1333ec](0x1333ec.c) | \`CCameraConfig::supportWhiteBalanceValue\` | 功能未能确认。 | 未确认 | — |
| [0x133404](0x133404.c) | \`CCameraConfig::defaultWhiteBalanceValue\` | 功能未能确认。 | 未确认 | — |
| [0x13341c](0x13341c.c) | \`CCameraConfig::CCameraConfig\` | 构造 CCameraConfig 对象。 | 已注释 | — |
| [0x134388](0x134388.c) | \`CCameraConfig::\~CCameraConfig\` | 析构 CCameraConfig 对象。 | 已注释 | — |
| [0x134604](0x134604.c) | \`CCameraConfig::usedKey\` | 调用 strcmp 比较两个字符串。 | 已注释 | — |
| [0x13463c](0x13463c.c) | \`CCameraConfig::initParameters\` | CCameraConfig：初始化 Parameters。 | 已注释 | — |
| [0x1356c8](0x1356c8.c) | \`CCameraConfig::dumpParameters\` | 功能未能确认；可见对 sdk\_log\_tag\_print 的调用。 | 未确认 | — |
| [0x136c7c](0x136c7c.c) | \`CCameraConfig::getValue\` | 功能未能确认；可见对 strtok、strlen 的调用。 | 未确认 | — |
| [0x136d7c](0x136d7c.c) | \`CCameraConfig::readKey\` | CCameraConfig：读取 Key。 | 已注释 | — |
| [0x136fa8](0x136fa8.c) | \`android::BufferListManager::BufferListManager\` | 构造 BufferListManager 对象。 | 已注释 | — |
| [0x136ff8](0x136ff8.c) | \`android::BufferListManager::\~BufferListManager\` | 析构 BufferListManager 对象。 | 已注释 | — |
| [0x13704c](0x13704c.c) | \`android::BufferListManager::allocBuffer\` | 功能未能确认；可见对 Mutex::Autolock::Autolock、sdk\_log\_tag\_print 的调用。 | 未确认 | — |
| [0x137188](0x137188.c) | \`android::BufferListManager::releaseBuffer\` | 功能未能确认；可见对 Mutex::Autolock::Autolock、sdk\_log\_tag\_print 的调用。 | 未确认 | — |
| [0x137248](0x137248.c) | \`android::BufferListManager::isListEmpty\` | BufferListManager：判断是否为 ListEmpty。 | 已注释 | — |

<a id="range-1"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x137298](0x137298.c) | \`android::BufferListManager::getItemCnt\` | BufferListManager：读取 ItemCnt。 | 已注释 | — |
| [0x1372d4](0x1372d4.c) | \`android::BufferListManager::pop\` | 功能未能确认；可见对 Mutex::Autolock::Autolock、list\_remove 的调用。 | 未确认 | — |
| [0x137364](0x137364.c) | \`android::BufferListManager::push\` | 功能未能确认；可见对 Mutex::Autolock::Autolock、list\_add\_tail 的调用。 | 未确认 | — |
| [0x1373d4](0x1373d4.c) | \`CdxWriterSeek\` | 功能未能确认。 | 未确认 | — |
| [0x13740c](0x13740c.c) | \`xxGetCameraId\` | 功能未能确认；可见查找子串的操作。 | 未确认 | — |
| [0x137470](0x137470.c) | \`GetNowUs\` | 功能未能确认；可见对 gettimeofday 的调用。 | 未确认 | 调用约定未知 |
| [0x1374a4](0x1374a4.c) | \`\_\_CdxRead\` | 功能未能确认；可见对 read、sprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x137680](0x137680.c) | \`\_\_CdxWrite\` | 功能未能确认；可见对 sprintf、readlink 的调用。 | 未确认 | 全局起始猜测 |
| [0x1379f0](0x1379f0.c) | \`\_\_CdxSeek\` | 功能未能确认；可见对 sprintf、readlink 的调用。 | 未确认 | 全局起始猜测 |
| [0x137b78](0x137b78.c) | \`\_\_CdxTell\` | 功能未能确认；可见对 sprintf、readlink 的调用。 | 未确认 | — |
| [0x137c60](0x137c60.c) | \`xxCreateMyFile\` | 功能未能确认；可见对 open、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x137da8](0x137da8.c) | \`MWOpen\` | 功能未能确认；可见对 sdk\_log\_tag\_print、xxGetCameraId 的调用。 | 未确认 | 全局起始猜测 |
| [0x13800c](0x13800c.c) | \`MWClose\` | 功能未能确认；可见对 sdk\_log\_tag\_print、sprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x138240](0x138240.c) | \`\_\_CdxClose\` | 功能未能确认。 | 未确认 | — |
| [0x138254](0x138254.c) | \`CdxWriterCreat\` | 功能未能确认；可见对 malloc、printf 的调用。 | 未确认 | 全局起始猜测、调用约定未知 |
| [0x1383c8](0x1383c8.c) | \`CdxWriterDestroy\` | 功能未能确认；可见对 printf、free 的调用。 | 未确认 | 全局起始猜测 |
| [0x13844c](0x13844c.c) | \`android::CameraParameters::CameraParameters\` | 构造 CameraParameters 对象。 | 已注释 | — |
| [0x1384a4](0x1384a4.c) | \`android::CameraParameters::\~CameraParameters\` | 析构 CameraParameters 对象。 | 已注释 | — |
| [0x1384c4](0x1384c4.c) | \`android::CameraParameters::flatten\` | 功能未能确认；可见对 android::String8::String8、size 的调用。 | 未确认 | — |
| [0x138610](0x138610.c) | \`android::CameraParameters::unflatten\` | 功能未能确认；可见对 String8::string、clear 的调用。 | 未确认 | — |
| [0x138778](0x138778.c) | \`android::CameraParameters::set\` | 功能未能确认；可见对 strchr、android::String8::String8 的调用。 | 未确认 | — |
| [0x138864](0x138864.c) | \`android::CameraParameters::set\` | 功能未能确认；可见对 sprintf、set 的调用。 | 未确认 | — |
| [0x1388ac](0x1388ac.c) | \`android::CameraParameters::setFloat\` | CameraParameters：设置 Float。 | 已注释 | — |
| [0x138900](0x138900.c) | \`android::CameraParameters::get\` | 功能未能确认；可见对 android::String8::String8、valueFor 的调用。 | 未确认 | — |
| [0x1389a8](0x1389a8.c) | \`android::CameraParameters::getInt\` | CameraParameters：读取 Int。 | 已注释 | — |
| [0x1389f4](0x1389f4.c) | \`android::CameraParameters::getFloat\` | CameraParameters：读取 Float。 | 已注释 | — |
| [0x138a3c](0x138a3c.c) | \`android::CameraParameters::remove\` | 功能未能确认；可见对 android::String8::String8、removeItem 的调用。 | 未确认 | — |
| [0x138a9c](0x138a9c.c) | \`android::parse\_pair\` | android：解析 pair。 | 已注释 | — |
| [0x138b78](0x138b78.c) | \`android::parseSizesList\` | android：解析 SizesList。 | 已注释 | — |
| [0x138c74](0x138c74.c) | \`android::CameraParameters::setPreviewSize\` | CameraParameters：设置 PreviewSize。 | 已注释 | — |
| [0x138cc8](0x138cc8.c) | \`android::CameraParameters::getPreviewSize\` | 功能未能确认；可见对 get、parse\_pair 的调用。 | 未确认 | — |
| [0x138d44](0x138d44.c) | \`android::CameraParameters::getPreferredPreviewSizeForVideo\` | 功能未能确认；可见对 get、parse\_pair 的调用。 | 未确认 | — |
| [0x138dc0](0x138dc0.c) | \`android::CameraParameters::getSupportedPreviewSizes\` | 功能未能确认；可见对 get、parseSizesList 的调用。 | 未确认 | — |
| [0x138e00](0x138e00.c) | \`android::CameraParameters::setVideoSize\` | CameraParameters：设置 VideoSize。 | 已注释 | — |
| [0x138e54](0x138e54.c) | \`android::CameraParameters::getVideoSize\` | 功能未能确认；可见对 get、parse\_pair 的调用。 | 未确认 | — |
| [0x138ed0](0x138ed0.c) | \`android::CameraParameters::getSupportedVideoSizes\` | 功能未能确认；可见对 get、parseSizesList 的调用。 | 未确认 | — |
| [0x138f10](0x138f10.c) | \`android::CameraParameters::setPreviewFrameRate\` | CameraParameters：设置 PreviewFrameRate。 | 已注释 | — |
| [0x138f44](0x138f44.c) | \`android::CameraParameters::getPreviewFrameRate\` | CameraParameters：读取 PreviewFrameRate。 | 已注释 | — |
| [0x138f6c](0x138f6c.c) | \`android::CameraParameters::getPreviewFpsRange\` | 功能未能确认；可见对 get、parse\_pair 的调用。 | 未确认 | — |
| [0x138fe8](0x138fe8.c) | \`android::CameraParameters::setPreviewFormat\` | CameraParameters：设置 PreviewFormat。 | 已注释 | — |
| [0x13901c](0x13901c.c) | \`android::CameraParameters::getPreviewFormat\` | CameraParameters：读取 PreviewFormat。 | 已注释 | — |
| [0x139044](0x139044.c) | \`android::CameraParameters::setPictureSize\` | CameraParameters：设置 PictureSize。 | 已注释 | — |
| [0x139098](0x139098.c) | \`android::CameraParameters::getPictureSize\` | 功能未能确认；可见对 get、parse\_pair 的调用。 | 未确认 | — |
| [0x139114](0x139114.c) | \`android::CameraParameters::getSupportedPictureSizes\` | 功能未能确认；可见对 get、parseSizesList 的调用。 | 未确认 | — |
| [0x139154](0x139154.c) | \`android::CameraParameters::setPictureFormat\` | CameraParameters：设置 PictureFormat。 | 已注释 | — |
| [0x139188](0x139188.c) | \`android::CameraParameters::getPictureFormat\` | CameraParameters：读取 PictureFormat。 | 已注释 | — |
| [0x1391b0](0x1391b0.c) | \`android::CameraParameters::dump\` | 功能未能确认；可见对 size、sdk\_log\_tag\_print 的调用。 | 未确认 | — |
| [0x139304](0x139304.c) | \`android::CameraParameters::dump\` | 功能未能确认；可见对 android::String8::String8、size 的调用。 | 未确认 | — |
| [0x1394a4](0x1394a4.c) | \`operator\_new\` | 分配对象存储空间。 | 已注释 | — |
| [0x1394bc](0x1394bc.c) | \`operator\_delete\` | 释放对象存储空间。 | 已注释 | — |
| [0x1394d4](0x1394d4.c) | \`android::VectorImpl::arrayImpl\` | 功能未能确认。 | 未确认 | — |
| [0x1394ec](0x1394ec.c) | \`android::VectorImpl::size\` | 功能未能确认。 | 未确认 | — |
| [0x139504](0x139504.c) | \`android::SharedBuffer::bufferFromData\` | 功能未能确认。 | 未确认 | — |
| [0x139530](0x139530.c) | \`android::SharedBuffer::sizeFromData\` | 功能未能确认；可见对 bufferFromData 的调用。 | 未确认 | — |
| [0x139564](0x139564.c) | \`android::compare\_type\` | 功能未能确认；可见对 String8::compare 的调用。 | 未确认 | — |
| [0x139588](0x139588.c) | \`android::strictly\_order\_type\` | 功能未能确认；可见对 compare\_type 的调用。 | 未确认 | — |
| [0x1395b4](0x1395b4.c) | \`android::String8::string\` | 功能未能确认。 | 未确认 | — |
| [0x1395cc](0x1395cc.c) | \`android::String8::length\` | 功能未能确认；可见对 SharedBuffer::sizeFromData 的调用。 | 未确认 | — |
| [0x1395f0](0x1395f0.c) | \`android::String8::size\` | 功能未能确认；可见对 length 的调用。 | 未确认 | — |
| [0x13960c](0x13960c.c) | \`android::String8::operator=\` | String8：执行赋值操作。 | 已注释 | — |
| [0x139634](0x139634.c) | \`android::String8::operator+=\` | 功能未能确认；可见对 android::String8::append 的调用。 | 未确认 | — |
| [0x13965c](0x13965c.c) | \`android::String8::operator+=\` | 功能未能确认；可见对 android::String8::append 的调用。 | 未确认 | — |
| [0x139684](0x139684.c) | \`android::String8::compare\` | 调用 strcmp 比较两个字符串。 | 已注释 | — |
| [0x1396b8](0x1396b8.c) | \`android::Size::Size\` | 构造 Size 对象。 | 已注释 | — |
| [0x1396ec](0x1396ec.c) | \`android::KeyedVector&lt;android::String8,\_android::String8&gt;::\~KeyedVector\` | 析构 KeyedVector 对象。 | 已注释 | — |
| [0x13970c](0x13970c.c) | \`android::DefaultKeyedVector&lt;android::String8,\_android::String8&gt;::\~DefaultKeyedVector\` | 析构 DefaultKeyedVector 对象。 | 已注释 | — |
| [0x139738](0x139738.c) | \`android::DefaultKeyedVector&lt;android::String8,\_android::String8&gt;::DefaultKeyedVector\` | 构造 DefaultKeyedVector 对象。 | 已注释 | — |
| [0x139788](0x139788.c) | \`android::SortedVector&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;::\~SortedVector\` | 析构 SortedVector 对象。 | 已注释 | — |
| [0x1397c4](0x1397c4.c) | \`android::SortedVector&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;::\~SortedVector\` | 析构 SortedVector 对象。 | 已注释 | — |
| [0x1397ec](0x1397ec.c) | \`android::KeyedVector&lt;android::String8,\_android::String8&gt;::size\` | 功能未能确认；可见对 size 的调用。 | 未确认 | — |
| [0x139808](0x139808.c) | \`android::KeyedVector&lt;android::String8,\_android::String8&gt;::keyAt\` | 功能未能确认；可见对 itemAt 的调用。 | 未确认 | — |
| [0x13982c](0x13982c.c) | \`android::KeyedVector&lt;android::String8,\_android::String8&gt;::valueAt\` | 功能未能确认；可见对 itemAt 的调用。 | 未确认 | — |
| [0x139854](0x139854.c) | \`android::KeyedVector&lt;android::String8,\_android::String8&gt;::clear\` | 功能未能确认；可见对 clear 的调用。 | 未确认 | — |
| [0x139874](0x139874.c) | \`android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;::\~key\_value\_pair\_t\` | 析构 key\_value\_pair\_t 对象。 | 已注释 | — |
| [0x1398a0](0x1398a0.c) | \`android::KeyedVector&lt;android::String8,\_android::String8&gt;::add\` | 功能未能确认；可见对 key\_value\_pair\_t、add 的调用。 | 未确认 | — |
| [0x139910](0x139910.c) | \`android::KeyedVector&lt;android::String8,\_android::String8&gt;::replaceValueFor\` | 功能未能确认；可见对 key\_value\_pair\_t、remove 的调用。 | 未确认 | — |
| [0x139984](0x139984.c) | \`android::DefaultKeyedVector&lt;android::String8,\_android::String8&gt;::valueFor\` | 功能未能确认；可见对 indexOfKey、valueAt 的调用。 | 未确认 | — |
| [0x1399d0](0x1399d0.c) | \`android::KeyedVector&lt;android::String8,\_android::String8&gt;::removeItem\` | KeyedVector：移除 Item。 | 已注释 | — |
| [0x139a38](0x139a38.c) | \`android::Vector&lt;android::Size&gt;::push\` | 功能未能确认；可见对 android::VectorImpl::push 的调用。 | 未确认 | — |
| [0x139a60](0x139a60.c) | \`android::KeyedVector&lt;android::String8,\_android::String8&gt;::KeyedVector\` | 构造 KeyedVector 对象。 | 已注释 | — |
| [0x139a80](0x139a80.c) | \`android::SortedVector&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;::size\` | 功能未能确认；可见对 VectorImpl::size 的调用。 | 未确认 | — |
| [0x139a9c](0x139a9c.c) | \`android::SortedVector&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;::itemAt\` | 功能未能确认。 | 未确认 | — |
| [0x139ac0](0x139ac0.c) | \`android::SortedVector&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;::clear\` | 功能未能确认；可见对 android::VectorImpl::clear 的调用。 | 未确认 | — |
| [0x139ae0](0x139ae0.c) | \`android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;::key\_value\_pair\_t\` | 构造 key\_value\_pair\_t 对象。 | 已注释 | — |
| [0x139b38](0x139b38.c) | \`android::SortedVector&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;::add\` | 功能未能确认；可见对 android::SortedVectorImpl::add 的调用。 | 未确认 | — |
| [0x139b5c](0x139b5c.c) | \`android::SortedVector&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;::remove\` | 功能未能确认；可见对 android::SortedVectorImpl::remove 的调用。 | 未确认 | — |
| [0x139b80](0x139b80.c) | \`android::KeyedVector&lt;android::String8,\_android::String8&gt;::indexOfKey\` | 功能未能确认；可见对 key\_value\_pair\_t、indexOf 的调用。 | 未确认 | — |
| [0x139be8](0x139be8.c) | \`android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;::key\_value\_pair\_t\` | 构造 key\_value\_pair\_t 对象。 | 已注释 | — |
| [0x139c38](0x139c38.c) | \`android::SortedVector&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;::SortedVector\` | 构造 SortedVector 对象。 | 已注释 | — |
| [0x139c74](0x139c74.c) | \`android::SortedVector&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;::operator\[\]\` | SortedVector：按下标访问元素。 | 已注释 | — |
| [0x139ca4](0x139ca4.c) | \`android::SortedVector&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;::indexOf\` | 功能未能确认；可见对 android::SortedVectorImpl::indexOf 的调用。 | 未确认 | — |
| [0x139cc8](0x139cc8.c) | \`android::SortedVector&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;::array\` | 功能未能确认；可见对 VectorImpl::arrayImpl 的调用。 | 未确认 | — |
| [0x139ce4](0x139ce4.c) | \`android::SortedVector&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;::do\_construct\` | 功能未能确认。 | 未确认 | — |
| [0x139d10](0x139d10.c) | \`android::SortedVector&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;::do\_destroy\` | 功能未能确认。 | 未确认 | — |
| [0x139d3c](0x139d3c.c) | \`android::SortedVector&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;::do\_copy\` | 功能未能确认。 | 未确认 | — |
| [0x139d70](0x139d70.c) | \`android::SortedVector&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;::do\_splat\` | 功能未能确认。 | 未确认 | — |
| [0x139da4](0x139da4.c) | \`android::SortedVector&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;::do\_move\_forward\` | 功能未能确认。 | 未确认 | — |
| [0x139dd8](0x139dd8.c) | \`android::SortedVector&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;::do\_move\_backward\` | 功能未能确认。 | 未确认 | — |
| [0x139e0c](0x139e0c.c) | \`android::SortedVector&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;::do\_compare\` | 功能未能确认。 | 未确认 | — |
| [0x139e34](0x139e34.c) | \`android::construct\_type&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;\` | 功能未能确认；可见对 key\_value\_pair\_t 的调用。 | 未确认 | — |
| [0x139ecc](0x139ecc.c) | \`android::destroy\_type&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;\` | android：销毁 type。 | 已注释 | — |
| [0x139f20](0x139f20.c) | \`android::copy\_type&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;\` | android：复制 type。 | 已注释 | — |
| [0x139fcc](0x139fcc.c) | \`android::splat\_type&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;\` | 功能未能确认；可见对 key\_value\_pair\_t 的调用。 | 未确认 | — |
| [0x13a06c](0x13a06c.c) | \`android::move\_forward\_type&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;\` | 调用 memmove 移动可重叠的内存区间。 | 已注释 | — |
| [0x13a0a4](0x13a0a4.c) | \`android::move\_backward\_type&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;\` | 调用 memmove 移动可重叠的内存区间。 | 已注释 | — |
| [0x13a0dc](0x13a0dc.c) | \`android::compare\_type&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;\` | 功能未能确认；可见返回表达式 iVar1 - iVar2。 | 未确认 | — |
| [0x13a11c](0x13a11c.c) | \`android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;::key\_value\_pair\_t\` | 构造 key\_value\_pair\_t 对象。 | 已注释 | — |
| [0x13a164](0x13a164.c) | \`android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;::key\_value\_pair\_t\` | 构造 key\_value\_pair\_t 对象。 | 已注释 | — |
| [0x13a1c4](0x13a1c4.c) | \`android::strictly\_order\_type&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x13a200](0x13a200.c) | \`android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;::operator&lt;\` | key\_value\_pair\_t：比较两个值的先后次序。 | 已注释 | — |
| [0x13a230](0x13a230.c) | \`android::getCallingProcessName\` | 功能未能确认；可见对 sdk\_log\_tag\_print、syscall 的调用。 | 未确认 | — |
| [0x13a35c](0x13a35c.c) | \`android::faceNotifyCb\` | 功能未能确认。 | 未确认 | — |
| [0x13a378](0x13a378.c) | \`android::smileNotifyCb\` | 功能未能确认。 | 未确认 | — |
| [0x13a394](0x13a394.c) | \`android::blinkNotifyCb\` | 功能未能确认。 | 未确认 | — |
| [0x13a3b0](0x13a3b0.c) | \`android::parse\_pair\` | android：解析 pair。 | 已注释 | — |
| [0x13a48c](0x13a48c.c) | \`android::CameraHardware::CameraHardware\` | 构造 CameraHardware 对象。 | 已注释 | — |
| [0x13a874](0x13a874.c) | \`android::CameraHardware::\~CameraHardware\` | 析构 CameraHardware 对象。 | 已注释 | — |
| [0x13aa90](0x13aa90.c) | \`android::CameraHardware::\~CameraHardware\` | 析构 CameraHardware 对象。 | 已注释 | — |
| [0x13aab8](0x13aab8.c) | \`android::CameraHardware::autoFocusThread\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x13b088](0x13b088.c) | \`android::CameraHardware::commandThread\` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x13b98c](0x13b98c.c) | \`android::CameraHardware::Initialize\` | 功能未能确认；可见对 getCallingProcessName、CallbackNotifier::setCallingProcess 的调用。 | 未确认 | — |
| [0x13b9d4](0x13b9d4.c) | \`android::CameraHardware::initDefaultParameters\` | CameraHardware：初始化 DefaultParameters。 | 已注释 | — |
| [0x13cd88](0x13cd88.c) | \`android::CameraHardware::onCameraDeviceError\` | CameraHardware：处理 CameraDeviceError 事件。 | 已注释 | — |
| [0x13cdb4](0x13cdb4.c) | \`android::CameraHardware::setCameraHardwareInfo\` | CameraHardware：设置 CameraHardwareInfo。 | 已注释 | — |
| [0x13ce24](0x13ce24.c) | \`android::CameraHardware::setCameraManager\` | CameraHardware：设置 CameraManager。 | 已注释 | — |
| [0x13ce68](0x13ce68.c) | \`android::CameraHardware::isCameraIdle\` | CameraHardware：判断是否为 CameraIdle。 | 已注释 | — |
| [0x13cea8](0x13cea8.c) | \`android::CameraHardware::connectCamera\` | 功能未能确认；可见对 Mutex::Autolock::Autolock、Autolock 的调用。 | 未确认 | — |
| [0x13d004](0x13d004.c) | \`android::CameraHardware::setCallbacks\` | CameraHardware：设置 Callbacks。 | 已注释 | — |
| [0x13d048](0x13d048.c) | \`android::CameraHardware::enableMsgType\` | CameraHardware：启用 MsgType。 | 已注释 | — |
| [0x13d090](0x13d090.c) | \`android::CameraHardware::disableMsgType\` | CameraHardware：禁用 MsgType。 | 已注释 | — |
| [0x13d0d8](0x13d0d8.c) | \`android::CameraHardware::isMsgTypeEnabled\` | CameraHardware：判断是否为 MsgTypeEnabled。 | 已注释 | — |
| [0x13d100](0x13d100.c) | \`android::CameraHardware::startPreview\` | CameraHardware：启动 Preview。 | 已注释 | — |
| [0x13d16c](0x13d16c.c) | \`android::CameraHardware::stopPreview\` | CameraHardware：停止 Preview。 | 已注释 | — |
| [0x13d244](0x13d244.c) | \`android::CameraHardware::isPreviewEnabled\` | CameraHardware：判断是否为 PreviewEnabled。 | 已注释 | — |
| [0x13d268](0x13d268.c) | \`android::CameraHardware::storeMetaDataInBuffers\` | 功能未能确认；可见对 V4L2CameraDevice::setHwEncoder 的调用。 | 未确认 | — |
| [0x13d2c8](0x13d2c8.c) | \`android::CameraHardware::startRecording\` | CameraHardware：启动 Recording。 | 已注释 | — |
| [0x13d438](0x13d438.c) | \`android::CameraHardware::stopRecording\` | CameraHardware：停止 Recording。 | 已注释 | — |
| [0x13d4c0](0x13d4c0.c) | \`android::CameraHardware::isRecordingEnabled\` | CameraHardware：判断是否为 RecordingEnabled。 | 已注释 | — |
| [0x13d4e4](0x13d4e4.c) | \`android::CameraHardware::releaseRecordingFrame\` | 功能未能确认；可见对 CameraManager::isOviewEnable、V4L2CameraDevice::releasePreviewFrame 的调用。 | 未确认 | — |
| [0x13d578](0x13d578.c) | \`android::CameraHardware::getTVINSystemType\` | CameraHardware：读取 TVINSystemType。 | 已注释 | — |
| [0x13d598](0x13d598.c) | \`android::CameraHardware::getFrameWidth\` | CameraHardware：读取 FrameWidth。 | 已注释 | — |
| [0x13d5b8](0x13d5b8.c) | \`android::CameraHardware::getFrameHeight\` | CameraHardware：读取 FrameHeight。 | 已注释 | — |
| [0x13d5d8](0x13d5d8.c) | \`android::CameraHardware::releasePreviewFrame\` | 功能未能确认；可见对 V4L2CameraDevice::releasePreviewFrame 的调用。 | 未确认 | — |
| [0x13d604](0x13d604.c) | \`android::CameraHardware::startPreview\_h\` | CameraHardware：启动 Preview\_h。 | 已注释 | — |
| [0x13d618](0x13d618.c) | \`android::CameraHardware::stopPreview\_h\` | CameraHardware：停止 Preview\_h。 | 已注释 | — |
| [0x13d62c](0x13d62c.c) | \`android::CameraHardware::releaseCamera\_h\` | 功能未能确认。 | 未确认 | — |
| [0x13d640](0x13d640.c) | \`android::CameraHardware::setAnalogInputColor\_h\` | CameraHardware：设置 AnalogInputColor\_h。 | 已注释 | — |
| [0x13d660](0x13d660.c) | \`android::CameraHardware::setAnalogInputColor\` | CameraHardware：设置 AnalogInputColor。 | 已注释 | — |
| [0x13d680](0x13d680.c) | \`android::CameraHardware::setAutoFocus\` | CameraHardware：设置 AutoFocus。 | 已注释 | — |
| [0x13d7a4](0x13d7a4.c) | \`android::CameraHardware::cancelAutoFocus\` | 功能未能确认。 | 未确认 | — |
| [0x13d7b8](0x13d7b8.c) | \`android::CameraHardware::parse\_focus\_areas\` | CameraHardware：解析 focus\_areas。 | 已注释 | — |
| [0x13d820](0x13d820.c) | \`android::CameraHardware::setAutoFocusRange\` | CameraHardware：设置 AutoFocusRange。 | 已注释 | — |
| [0x13d974](0x13d974.c) | \`android::CameraHardware::checkFocusMode\` | CameraHardware：检查 FocusMode。 | 已注释 | — |
| [0x13d9cc](0x13d9cc.c) | \`android::CameraHardware::checkFocusArea\` | CameraHardware：检查 FocusArea。 | 已注释 | — |
| [0x13dccc](0x13dccc.c) | \`android::CameraHardware::doTakePicture\` | 功能未能确认；可见对 Mutex::Autolock::Autolock、CameraParameters::getInt 的调用。 | 未确认 | — |
| [0x13e344](0x13e344.c) | \`android::CameraHardware::doTakePictureEnd\` | 功能未能确认；可见对 Mutex::Autolock::Autolock、V4L2CameraDevice::isConnected 的调用。 | 未确认 | — |
| [0x13e440](0x13e440.c) | \`android::CameraHardware::takePicture\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x13e4a4](0x13e4a4.c) | \`android::CameraHardware::cancelPicture\` | 功能未能确认；可见对 V4L2CameraDevice::setTakePictureState 的调用。 | 未确认 | — |
| [0x13e4cc](0x13e4cc.c) | \`android::CameraHardware::notifyPictureMsg\` | CameraHardware：通知 PictureMsg。 | 已注释 | — |
| [0x13e540](0x13e540.c) | \`android::CameraHardware::setVideoCaptureSize\` | CameraHardware：设置 VideoCaptureSize。 | 已注释 | — |
| [0x13e77c](0x13e77c.c) | \`android::CameraHardware::getCurrentOriention\` | 功能未能确认。 | 未确认 | — |
| [0x13e7a4](0x13e7a4.c) | \`android::CameraHardware::setParameters\` | CameraHardware：设置 Parameters。 | 已注释 | — |
| [0x1407c8](0x1407c8.c) | \`android::CameraHardware::getParameters\` | CameraHardware：读取 Parameters。 | 已注释 | — |
| [0x1408d8](0x1408d8.c) | \`android::CameraHardware::putParameters\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x14091c](0x14091c.c) | \`android::CameraHardware::setWaterMarkMultiple\` | CameraHardware：设置 WaterMarkMultiple。 | 已注释 | — |
| [0x14095c](0x14095c.c) | \`android::CameraHardware::setCameraFlipStatus\` | CameraHardware：设置 CameraFlipStatus。 | 已注释 | — |
| [0x1409c4](0x1409c4.c) | \`android::CameraHardware::setFd\` | CameraHardware：设置 Fd。 | 已注释 | — |
| [0x1409f0](0x1409f0.c) | \`android::CameraHardware::setNewCrop\` | CameraHardware：设置 NewCrop。 | 已注释 | — |
| [0x140a1c](0x140a1c.c) | \`android::CameraHardware::sendCommand\` | CameraHardware：发送 Command。 | 已注释 | — |
| [0x140f5c](0x140f5c.c) | \`android::CameraHardware::setPreviewParam\` | CameraHardware：设置 PreviewParam。 | 已注释 | — |
| [0x140ff8](0x140ff8.c) | \`android::CameraHardware::releaseCamera\` | 功能未能确认；可见对 sdk\_log\_tag\_print 的调用。 | 未确认 | — |
| [0x141060](0x141060.c) | \`android::CameraHardware::dumpCamera\` | 功能未能确认；可见对 sdk\_log\_tag\_print 的调用。 | 未确认 | — |
| [0x1410b4](0x1410b4.c) | \`android::CameraHardware::getCurrentFaceFrame\` | CameraHardware：读取 CurrentFaceFrame。 | 已注释 | — |
| [0x1410dc](0x1410dc.c) | \`android::CameraHardware::faceDetection\` | 功能未能确认；可见对 parse\_focus\_areas、CallbackNotifier::faceDetectionMsg 的调用。 | 未确认 | — |
| [0x1412ec](0x1412ec.c) | \`android::CameraHardware::doStartPreview\` | 功能未能确认；可见对 V4L2CameraDevice::isStarted、PreviewWindow::isPreviewEnabled 的调用。 | 未确认 | — |
| [0x141518](0x141518.c) | \`android::CameraHardware::doStopPreview\` | 功能未能确认；可见对 PreviewWindow::isPreviewEnabled、V4L2CameraDevice::isStarted 的调用。 | 未确认 | — |
| [0x141598](0x141598.c) | \`android::CameraHardware::cleanupCamera\` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x1418ac](0x1418ac.c) | \`android::AddValue\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x141960](0x141960.c) | \`android::PrintParamDiff\` | 功能未能确认；可见对 strchr、snprintf 的调用。 | 未确认 | — |
| [0x141b08](0x141b08.c) | \`android::String8::operator=\` | String8：执行赋值操作。 | 已注释 | — |
| [0x141b30](0x141b30.c) | \`android::V4L2CameraDevice::setGpsData\` | V4L2CameraDevice：设置 GpsData。 | 已注释 | — |
| [0x141b54](0x141b54.c) | \`android::V4L2CameraDevice::setThumbUsedForVideo\` | V4L2CameraDevice：设置 ThumbUsedForVideo。 | 已注释 | — |
| [0x141b78](0x141b78.c) | \`android::V4L2CameraDevice::setVideoSize\` | V4L2CameraDevice：设置 VideoSize。 | 已注释 | — |
| [0x141bac](0x141bac.c) | \`android::V4L2CameraDevice::setCrop\` | V4L2CameraDevice：设置 Crop。 | 已注释 | — |
| [0x141be0](0x141be0.c) | \`android::V4L2CameraDevice::getCaptureFormat\` | V4L2CameraDevice：读取 CaptureFormat。 | 已注释 | — |
| [0x141bf8](0x141bf8.c) | \`android::V4L2CameraDevice::setHwEncoder\` | V4L2CameraDevice：设置 HwEncoder。 | 已注释 | — |
| [0x141c1c](0x141c1c.c) | \`android::V4L2CameraDevice::setTakePictureState\` | V4L2CameraDevice：设置 TakePictureState。 | 已注释 | — |
| [0x141c5c](0x141c5c.c) | \`android::V4L2CameraDevice::getFrameWidth\` | V4L2CameraDevice：读取 FrameWidth。 | 已注释 | — |
| [0x141c74](0x141c74.c) | \`android::V4L2CameraDevice::getFrameHeight\` | V4L2CameraDevice：读取 FrameHeight。 | 已注释 | — |
| [0x141c8c](0x141c8c.c) | \`android::CallbackNotifier::setJpegQuality\` | CallbackNotifier：设置 JpegQuality。 | 已注释 | — |
| [0x141cb0](0x141cb0.c) | \`android::CallbackNotifier::setPictureSize\` | CallbackNotifier：设置 PictureSize。 | 已注释 | — |
| [0x141ce4](0x141ce4.c) | \`android::CallbackNotifier::setExifMake\` | CallbackNotifier：设置 ExifMake。 | 已注释 | — |
| [0x141d10](0x141d10.c) | \`android::CallbackNotifier::setExifModel\` | CallbackNotifier：设置 ExifModel。 | 已注释 | — |
| [0x141d3c](0x141d3c.c) | \`android::CallbackNotifier::setJpegRotate\` | CallbackNotifier：设置 JpegRotate。 | 已注释 | — |
| [0x141d60](0x141d60.c) | \`android::CallbackNotifier::setGPSLatitude\` | CallbackNotifier：设置 GPSLatitude。 | 已注释 | — |
| [0x141d84](0x141d84.c) | \`android::CallbackNotifier::setGPSLongitude\` | CallbackNotifier：设置 GPSLongitude。 | 已注释 | — |
| [0x141da8](0x141da8.c) | \`android::CallbackNotifier::setGPSAltitude\` | CallbackNotifier：设置 GPSAltitude。 | 已注释 | — |
| [0x141dcc](0x141dcc.c) | \`android::CallbackNotifier::setGPSTimestamp\` | CallbackNotifier：设置 GPSTimestamp。 | 已注释 | — |
| [0x141df0](0x141df0.c) | \`android::CallbackNotifier::setGPSMethod\` | CallbackNotifier：设置 GPSMethod。 | 已注释 | — |
| [0x141e1c](0x141e1c.c) | \`android::CallbackNotifier::setJpegThumbnailSize\` | CallbackNotifier：设置 JpegThumbnailSize。 | 已注释 | — |
| [0x141e50](0x141e50.c) | \`android::CallbackNotifier::setFocalLenght\` | CallbackNotifier：设置 FocalLenght。 | 已注释 | — |
| [0x141e74](0x141e74.c) | \`android::CallbackNotifier::setWhiteBalance\` | CallbackNotifier：设置 WhiteBalance。 | 已注释 | — |
| [0x141e98](0x141e98.c) | \`android::CallbackNotifier::setCallingProcess\` | CallbackNotifier：设置 CallingProcess。 | 已注释 | — |
| [0x141ec4](0x141ec4.c) | \`android::CallbackNotifier::setSaveFolderPath\` | CallbackNotifier：设置 SaveFolderPath。 | 已注释 | — |
| [0x141ef0](0x141ef0.c) | \`android::CallbackNotifier::setSnapPath\` | CallbackNotifier：设置 SnapPath。 | 已注释 | — |
| [0x141f1c](0x141f1c.c) | \`android::CallbackNotifier::setCBSize\` | CallbackNotifier：设置 CBSize。 | 已注释 | — |
| [0x141f50](0x141f50.c) | \`android::CallbackNotifier::setPictureMode\` | CallbackNotifier：设置 PictureMode。 | 已注释 | — |
| [0x141f74](0x141f74.c) | \`CCameraConfig::numberOfCamera\` | 功能未能确认。 | 未确认 | — |
| [0x141f8c](0x141f8c.c) | \`CCameraConfig::supportExposureCompensation\` | 功能未能确认；可见对 usedKey 的调用。 | 未确认 | — |
| [0x141fb8](0x141fb8.c) | \`CCameraConfig::minExposureCompensationValue\` | 功能未能确认。 | 未确认 | — |
| [0x141fd0](0x141fd0.c) | \`CCameraConfig::maxExposureCompensationValue\` | 功能未能确认。 | 未确认 | — |
| [0x141fe8](0x141fe8.c) | \`CCameraConfig::stepExposureCompensationValue\` | 功能未能确认。 | 未确认 | — |
| [0x142000](0x142000.c) | \`CCameraConfig::defaultExposureCompensationValue\` | 功能未能确认。 | 未确认 | — |
| [0x142018](0x142018.c) | \`android::CameraHardware::DoCommandThread::DoCommandThread\` | 构造 DoCommandThread 对象。 | 已注释 | — |
| [0x1420c0](0x1420c0.c) | \`android::CameraHardware::DoCommandThread::startThread\` | DoCommandThread：启动 Thread。 | 已注释 | — |
| [0x142114](0x142114.c) | \`android::CameraHardware::DoCommandThread::stopThread\` | DoCommandThread：停止 Thread。 | 已注释 | — |
| [0x142164](0x142164.c) | \`android::CameraHardware::DoCommandThread::getThreadStatus\` | DoCommandThread：读取 ThreadStatus。 | 已注释 | — |
| [0x14217c](0x14217c.c) | \`android::CameraHardware::DoCommandThread::threadLoop\` | 功能未能确认；可见对 commandThread 的调用。 | 未确认 | — |
| [0x1421a0](0x1421a0.c) | \`android::CameraHardware::DoAutoFocusThread::DoAutoFocusThread\` | 构造 DoAutoFocusThread 对象。 | 已注释 | — |
| [0x142248](0x142248.c) | \`android::CameraHardware::DoAutoFocusThread::startThread\` | DoAutoFocusThread：启动 Thread。 | 已注释 | — |
| [0x14229c](0x14229c.c) | \`android::CameraHardware::DoAutoFocusThread::stopThread\` | DoAutoFocusThread：停止 Thread。 | 已注释 | — |
| [0x1422bc](0x1422bc.c) | \`android::CameraHardware::DoAutoFocusThread::getThreadStatus\` | DoAutoFocusThread：读取 ThreadStatus。 | 已注释 | — |
| [0x1422d4](0x1422d4.c) | \`android::CameraHardware::DoAutoFocusThread::isThreadStarted\` | DoAutoFocusThread：判断是否为 ThreadStarted。 | 已注释 | — |
| [0x142310](0x142310.c) | \`android::CameraHardware::DoAutoFocusThread::threadLoop\` | 功能未能确认；可见对 autoFocusThread 的调用。 | 未确认 | — |
| [0x142334](0x142334.c) | \`android::KeyedVector&lt;android::String8,\_android::String8&gt;::KeyedVector\` | 构造 KeyedVector 对象。 | 已注释 | — |
| [0x14235c](0x14235c.c) | \`android::DefaultKeyedVector&lt;android::String8,\_android::String8&gt;::DefaultKeyedVector\` | 构造 DefaultKeyedVector 对象。 | 已注释 | — |
| [0x1423bc](0x1423bc.c) | \`android::CameraParameters::CameraParameters\` | 构造 CameraParameters 对象。 | 已注释 | — |
| [0x1423e4](0x1423e4.c) | \`android::KeyedVector&lt;android::String8,\_android::String8&gt;::operator=\` | KeyedVector：执行赋值操作。 | 已注释 | — |
| [0x14240c](0x14240c.c) | \`android::DefaultKeyedVector&lt;android::String8,\_android::String8&gt;::operator=\` | DefaultKeyedVector：执行赋值操作。 | 已注释 | — |
| [0x142450](0x142450.c) | \`android::CameraParameters::operator=\` | CameraParameters：执行赋值操作。 | 已注释 | — |
| [0x142478](0x142478.c) | \`android::sp&lt;android::CameraHardware::DoCommandThread&gt;::sp\` | 构造 sp 对象。 | 已注释 | — |
| [0x142494](0x142494.c) | \`android::sp&lt;android::CameraHardware::DoCommandThread&gt;::\~sp\` | 析构 sp 对象。 | 已注释 | — |
| [0x1424e4](0x1424e4.c) | \`android::sp&lt;android::CameraHardware::DoAutoFocusThread&gt;::sp\` | 构造 sp 对象。 | 已注释 | — |
| [0x142500](0x142500.c) | \`android::sp&lt;android::CameraHardware::DoAutoFocusThread&gt;::\~sp\` | 析构 sp 对象。 | 已注释 | — |
| [0x142550](0x142550.c) | \`android::sp&lt;android::CameraHardware::DoCommandThread&gt;::operator=\` | sp：执行赋值操作。 | 已注释 | — |
| [0x1425e0](0x1425e0.c) | \`android::sp&lt;android::CameraHardware::DoCommandThread&gt;::operator-&gt;\` | sp：提供指针式成员访问。 | 已注释 | — |
| [0x1425f8](0x1425f8.c) | \`android::sp&lt;android::CameraHardware::DoAutoFocusThread&gt;::operator=\` | sp：执行赋值操作。 | 已注释 | — |
| [0x142688](0x142688.c) | \`android::sp&lt;android::CameraHardware::DoCommandThread&gt;::operator!=\` | sp：比较两个值是否不同。 | 已注释 | — |
| [0x1426b4](0x1426b4.c) | \`android::sp&lt;android::CameraHardware::DoCommandThread&gt;::clear\` | 功能未能确认；可见对 android::RefBase::decStrong 的调用。 | 未确认 | — |
| [0x14270c](0x14270c.c) | \`android::sp&lt;android::CameraHardware::DoAutoFocusThread&gt;::operator!=\` | sp：比较两个值是否不同。 | 已注释 | — |
| [0x142738](0x142738.c) | \`android::sp&lt;android::CameraHardware::DoAutoFocusThread&gt;::operator-&gt;\` | sp：提供指针式成员访问。 | 已注释 | — |
| [0x142750](0x142750.c) | \`android::sp&lt;android::CameraHardware::DoAutoFocusThread&gt;::clear\` | 功能未能确认；可见对 android::RefBase::decStrong 的调用。 | 未确认 | — |
| [0x1427a8](0x1427a8.c) | \`android::SortedVectorImpl::SortedVectorImpl\` | 构造 SortedVectorImpl 对象。 | 已注释 | — |
| [0x1427e4](0x1427e4.c) | \`android::SortedVector&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;::SortedVector\` | 构造 SortedVector 对象。 | 已注释 | — |
| [0x142820](0x142820.c) | \`android::SortedVector&lt;android::key\_value\_pair\_t&lt;android::String8,\_android::String8&gt;\_&gt;::operator=\` | SortedVector：执行赋值操作。 | 已注释 | — |
| [0x142848](0x142848.c) | \`android::CameraHardware::DoAutoFocusThread::\~DoAutoFocusThread\` | 析构 DoAutoFocusThread 对象。 | 已注释 | — |
| [0x1428b4](0x1428b4.c) | \`android::CameraHardware::DoAutoFocusThread::\~DoAutoFocusThread\` | 析构 DoAutoFocusThread 对象。 | 已注释 | — |
| [0x1428c4](0x1428c4.c) | \`android::CameraHardware::DoAutoFocusThread::\~DoAutoFocusThread\` | 析构 DoAutoFocusThread 对象。 | 已注释 | — |
| [0x1428ec](0x1428ec.c) | \`android::CameraHardware::DoAutoFocusThread::\~DoAutoFocusThread\` | 析构 DoAutoFocusThread 对象。 | 已注释 | — |
| [0x1428fc](0x1428fc.c) | \`android::CameraHardware::DoCommandThread::\~DoCommandThread\` | 析构 DoCommandThread 对象。 | 已注释 | — |
| [0x142968](0x142968.c) | \`android::CameraHardware::DoCommandThread::\~DoCommandThread\` | 析构 DoCommandThread 对象。 | 已注释 | — |
| [0x142978](0x142978.c) | \`android::CameraHardware::DoCommandThread::\~DoCommandThread\` | 析构 DoCommandThread 对象。 | 已注释 | — |
| [0x1429a0](0x1429a0.c) | \`android::CameraHardware::DoCommandThread::\~DoCommandThread\` | 析构 DoCommandThread 对象。 | 已注释 | — |
| [0x1429b0](0x1429b0.c) | \`CameraList::CameraList\` | 构造 CameraList 对象。 | 已注释 | — |
| [0x142a20](0x142a20.c) | \`CameraList::\~CameraList\` | 析构 CameraList 对象。 | 已注释 | — |
| [0x142a5c](0x142a5c.c) | \`CameraList::usedKey\` | 调用 strcmp 比较两个字符串。 | 已注释 | — |
| [0x142a94](0x142a94.c) | \`CameraList::getValue\` | 功能未能确认；可见对 strlen、strncpy 的调用。 | 未确认 | — |
| [0x142b84](0x142b84.c) | \`CameraList::readKey\` | CameraList：读取 Key。 | 已注释 | — |
| [0x142ca8](0x142ca8.c) | \`CdxMuxerSetMediaInfo\` | 功能未能确认。 | 未确认 | — |
| [0x142cd8](0x142cd8.c) | \`CdxMuxerWriteExtraData\` | 功能未能确认。 | 未确认 | — |
| [0x142d18](0x142d18.c) | \`CdxMuxerWriteHeader\` | 功能未能确认。 | 未确认 | — |
| [0x142d40](0x142d40.c) | \`CdxMuxerWriteTrailer\` | 功能未能确认。 | 未确认 | — |
| [0x142d68](0x142d68.c) | \`CdxMuxerControl\` | 功能未能确认。 | 未确认 | — |
| [0x142da0](0x142da0.c) | \`CdxMuxerClose\` | 功能未能确认。 | 未确认 | — |
| [0x142dc8](0x142dc8.c) | \`PrintMediaInfo\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x143118](0x143118.c) | \`GetNowUs\` | 功能未能确认；可见对 gettimeofday 的调用。 | 未确认 | 调用约定未知 |
| [0x14314c](0x14314c.c) | \`RecordCamera::RecordCamera\` | 构造 RecordCamera 对象。 | 已注释 | — |
| [0x1433b4](0x1433b4.c) | \`RecordCamera::enc\_parm\_destory\` | 功能未能确认；可见对 allocClose 的调用。 | 未确认 | — |
| [0x14342c](0x14342c.c) | \`RecordCamera::\~RecordCamera\` | 析构 RecordCamera 对象。 | 已注释 | — |
| [0x1435a4](0x1435a4.c) | \`RecordCamera::setCurRecordFileLock\` | RecordCamera：设置 CurRecordFileLock。 | 已注释 | — |
| [0x1435c8](0x1435c8.c) | \`RecordCamera::setCurRecordFileSave\` | RecordCamera：设置 CurRecordFileSave。 | 已注释 | — |
| [0x1435ec](0x1435ec.c) | \`RecordCamera::setCurRecordFileNormal\` | RecordCamera：设置 CurRecordFileNormal。 | 已注释 | — |
| [0x143610](0x143610.c) | \`RecordCamera::setCurRecordLockOps\` | RecordCamera：设置 CurRecordLockOps。 | 已注释 | — |
| [0x143658](0x143658.c) | \`RecordCamera::setCurRecordStat\` | RecordCamera：设置 CurRecordStat。 | 已注释 | — |
| [0x143680](0x143680.c) | \`RecordCamera::setCallbacks\` | RecordCamera：设置 Callbacks。 | 已注释 | — |
| [0x1436b4](0x1436b4.c) | \`RecordCamera::audioRecMuxerCb\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x143750](0x143750.c) | \`RecordCamera::videoEncParmInit\` | 功能未能确认；可见对 sdk\_log\_tag\_print、RecordCamera::setVideoEncParm 的调用。 | 未确认 | — |
| [0x1438a0](0x1438a0.c) | \`RecordCamera::setMaxKeyFrameInterval\` | RecordCamera：设置 MaxKeyFrameInterval。 | 已注释 | — |
| [0x1438d4](0x1438d4.c) | \`RecordCamera::setForceKeyFrame\` | RecordCamera：设置 ForceKeyFrame。 | 已注释 | — |
| [0x143910](0x143910.c) | \`RecordCamera::videoEncDeinit\` | 功能未能确认；可见对 sdk\_log\_tag\_print、VideoEncoderReset 的调用。 | 未确认 | 全局起始猜测 |
| [0x1439e0](0x1439e0.c) | \`RecordCamera::generatepicFile\` | 功能未能确认；可见对 android::Mutex::Autolock::Autolock、config\_get\_normalpicidx 的调用。 | 未确认 | — |
| [0x143d90](0x143d90.c) | \`RecordCamera::generateThumbFile\` | 功能未能确认；可见对 sdk\_log\_tag\_print、sprintf 的调用。 | 未确认 | — |
| [0x143f24](0x143f24.c) | \`RecordCamera::savePicture\` | RecordCamera：保存 Picture。 | 已注释 | — |
| [0x1440c4](0x1440c4.c) | \`RecordCamera::setDuration\` | RecordCamera：设置 时长。 | 已注释 | — |
| [0x144170](0x144170.c) | \`RecordCamera::getDuration\` | RecordCamera：读取 时长。 | 已注释 | — |
| [0x14418c](0x14418c.c) | \`RecordCamera::dataCallback\` | 功能未能确认；可见对 sdk\_log\_tag\_print、GetNowUs 的调用。 | 未确认 | — |
| [0x1442ac](0x1442ac.c) | \`RecordCamera::dataCallbackTimestamp\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x1445c8](0x1445c8.c) | \`RecordCamera::start\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x144670](0x144670.c) | \`RecordCamera::stop\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x14475c](0x14475c.c) | \`RecordCamera::startRecord\` | RecordCamera：启动 Record。 | 已注释 | — |
| [0x144934](0x144934.c) | \`RecordCamera::stopRecord\` | RecordCamera：停止 Record。 | 已注释 | — |
| [0x144a74](0x144a74.c) | \`RecordCamera::prepare\` | 功能未能确认；可见对 sdk\_log\_tag\_print、android::Mutex::Autolock::Autolock 的调用。 | 未确认 | — |
| [0x144f94](0x144f94.c) | \`RecordCamera::closemux\` | 功能未能确认；可见对 sdk\_log\_tag\_print、CdxMuxerWriteTrailer 的调用。 | 未确认 | — |
| [0x145124](0x145124.c) | \`RecordCamera::camera\_video\_file\_save\` | 功能未能确认；可见对 strlen、strcpy 的调用。 | 未确认 | — |
| [0x145248](0x145248.c) | \`RecordCamera::camera\_change\_file\_name\` | 功能未能确认；可见对 android::Mutex::Autolock::Autolock、camera\_video\_file\_save 的调用。 | 未确认 | — |
| [0x145334](0x145334.c) | \`RecordCamera::\_\_timer\_cb\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x1456d0](0x1456d0.c) | \`RecordCamera::AutAudioMuxInit\` | 功能未能确认。 | 未确认 | — |
| [0x145778](0x145778.c) | \`RecordCamera::genfilename\` | 功能未能确认；可见对 android::Mutex::Autolock::Autolock、config\_get\_camfileidx 的调用。 | 未确认 | — |
| [0x146474](0x146474.c) | \`RecordCamera::dvrsetvideoname\` | 功能未能确认；可见对 sdk\_log\_tag\_print、strcpy 的调用。 | 未确认 | — |
| [0x1464fc](0x1464fc.c) | \`RecordCamera::scan\_picture\` | 功能未能确认；可见对 opendir、sdk\_log\_tag\_print 的调用。 | 未确认 | — |
| [0x146954](0x146954.c) | \`RecordCamera::initFileListDir\` | RecordCamera：初始化 FileListDir。 | 已注释 | — |
| [0x147804](0x147804.c) | \`RecordCamera::RecordFileThread::RecordFileThread\` | 构造 RecordFileThread 对象。 | 已注释 | — |
| [0x1478ac](0x1478ac.c) | \`RecordCamera::RecordFileThread::stopThread\` | RecordFileThread：停止 Thread。 | 已注释 | — |
| [0x1478cc](0x1478cc.c) | \`RecordCamera::RecordFileThread::startThread\` | RecordFileThread：启动 Thread。 | 已注释 | — |
| [0x147914](0x147914.c) | \`RecordCamera::RecordFileThread::threadLoop\` | 功能未能确认；可见对 RecordCamera::recordThread、sdk\_log\_tag\_print 的调用。 | 未确认 | — |
| [0x147988](0x147988.c) | \`RecordCamera::\_\_notify\_cb\` | 功能未能确认；可见对 sdk\_log\_tag\_print 的调用。 | 未确认 | — |
| [0x147a68](0x147a68.c) | \`android::sp&lt;RecordCamera::RecordFileThread&gt;::sp\` | 构造 sp 对象。 | 已注释 | — |
| [0x147a84](0x147a84.c) | \`android::sp&lt;RecordCamera::RecordFileThread&gt;::\~sp\` | 析构 sp 对象。 | 已注释 | — |
| [0x147ad4](0x147ad4.c) | \`android::sp&lt;RecordCamera::RecordFileThread&gt;::operator=\` | sp：执行赋值操作。 | 已注释 | — |
| [0x147b64](0x147b64.c) | \`android::sp&lt;RecordCamera::RecordFileThread&gt;::operator-&gt;\` | sp：提供指针式成员访问。 | 已注释 | — |
| [0x147b7c](0x147b7c.c) | \`android::sp&lt;RecordCamera::RecordFileThread&gt;::operator!=\` | sp：比较两个值是否不同。 | 已注释 | — |
| [0x147ba8](0x147ba8.c) | \`android::sp&lt;RecordCamera::RecordFileThread&gt;::clear\` | 功能未能确认；可见对 android::RefBase::decStrong 的调用。 | 未确认 | — |
| [0x147c00](0x147c00.c) | \`RecordCamera::RecordFileThread::\~RecordFileThread\` | 析构 RecordFileThread 对象。 | 已注释 | — |
| [0x147c6c](0x147c6c.c) | \`RecordCamera::RecordFileThread::\~RecordFileThread\` | 析构 RecordFileThread 对象。 | 已注释 | — |
| [0x147c7c](0x147c7c.c) | \`RecordCamera::RecordFileThread::\~RecordFileThread\` | 析构 RecordFileThread 对象。 | 已注释 | — |
| [0x147ca4](0x147ca4.c) | \`RecordCamera::RecordFileThread::\~RecordFileThread\` | 析构 RecordFileThread 对象。 | 已注释 | — |
| [0x147cb4](0x147cb4.c) | \`DiHandle::DiHandle\` | 构造 DiHandle 对象。 | 已注释 | — |
| [0x147d04](0x147d04.c) | \`DiHandle::\~DiHandle\` | 析构 DiHandle 对象。 | 已注释 | — |
| [0x147d24](0x147d24.c) | \`DiHandle::saveframe\` | 功能未能确认；可见对 fopen、sdk\_log\_tag\_print 的调用。 | 未确认 | — |
| [0x147e68](0x147e68.c) | \`DiHandle::DiHandleInit\` | 功能未能确认；可见对 sdk\_log\_tag\_print、allocOpen 的调用。 | 未确认 | — |
| [0x148398](0x148398.c) | \`DiHandle::DiHandleUnInit\` | 功能未能确认；可见对 sdk\_log\_tag\_print、allocFree 的调用。 | 未确认 | — |
| [0x148540](0x148540.c) | \`DiHandle::DiProcessLoop\` | 功能未能确认；可见对 gettimeofday、flushCache 的调用。 | 未确认 | — |
| [0x1489f8](0x1489f8.c) | \`GetNowUs\` | 功能未能确认；可见对 gettimeofday 的调用。 | 未确认 | 调用约定未知 |
| [0x148a2c](0x148a2c.c) | \`android::GetMessageStrings\` | 功能未能确认。 | 未确认 | — |
| [0x148b18](0x148b18.c) | \`android::PrintMessages\` | 功能未能确认；可见对 GetMessageStrings、sdk\_log\_tag\_print 的调用。 | 未确认 | — |
| [0x148bac](0x148bac.c) | \`android::NV12ToYVU420\` | 功能未能确认。 | 未确认 | — |
| [0x148df8](0x148df8.c) | \`android::NV21ToYVU420\` | 功能未能确认。 | 未确认 | — |
| [0x149044](0x149044.c) | \`android::YVU420ToNV21\` | 功能未能确认。 | 未确认 | — |
| [0x149290](0x149290.c) | \`android::yuv420spDownScale\` | 功能未能确认；可见对 sdk\_log\_tag\_print、memcpy 的调用。 | 未确认 | — |
| [0x149680](0x149680.c) | \`android::CallbackNotifier::CallbackNotifier\` | 构造 CallbackNotifier 对象。 | 已注释 | — |
| [0x1499e4](0x1499e4.c) | \`android::CallbackNotifier::\~CallbackNotifier\` | 析构 CallbackNotifier 对象。 | 已注释 | — |
| [0x149afc](0x149afc.c) | \`android::CallbackNotifier::setCallbacks\` | CallbackNotifier：设置 Callbacks。 | 已注释 | — |
| [0x149bac](0x149bac.c) | \`android::CallbackNotifier::enableMessage\` | CallbackNotifier：启用 Message。 | 已注释 | — |
| [0x149c8c](0x149c8c.c) | \`android::CallbackNotifier::disableMessage\` | CallbackNotifier：禁用 Message。 | 已注释 | — |
| [0x149d70](0x149d70.c) | \`android::CallbackNotifier::enableVideoRecording\` | CallbackNotifier：启用 VideoRecording。 | 已注释 | — |
| [0x149db4](0x149db4.c) | \`android::CallbackNotifier::disableVideoRecording\` | CallbackNotifier：禁用 VideoRecording。 | 已注释 | — |
| [0x149de8](0x149de8.c) | \`android::CallbackNotifier::storeMetaDataInBuffers\` | 功能未能确认。 | 未确认 | — |
| [0x149e00](0x149e00.c) | \`android::CallbackNotifier::cleanupCBNotifier\` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x149fc4](0x149fc4.c) | \`android::CallbackNotifier::onNextFrameAvailable\` | CallbackNotifier：处理 NextFrameAvailable 事件。 | 已注释 | — |
| [0x14a018](0x14a018.c) | \`android::CallbackNotifier::onNextFrameHW\` | CallbackNotifier：处理 NextFrameHW 事件。 | 已注释 | — |
| [0x14a1cc](0x14a1cc.c) | \`android::CallbackNotifier::onNextFrameSW\` | CallbackNotifier：处理 NextFrameSW 事件。 | 已注释 | — |
| [0x14a1e8](0x14a1e8.c) | \`android::CallbackNotifier::autoFocusMsg\` | 功能未能确认；可见对 isMessageEnabled、SUB14 的调用。 | 未确认 | — |
| [0x14a248](0x14a248.c) | \`android::CallbackNotifier::autoFocusContinuousMsg\` | 功能未能确认；可见对 isMessageEnabled、SUB14 的调用。 | 未确认 | — |
| [0x14a2a8](0x14a2a8.c) | \`android::CallbackNotifier::faceDetectionMsg\` | 功能未能确认；可见对 isMessageEnabled 的调用。 | 未确认 | — |
| [0x14a328](0x14a328.c) | \`android::CallbackNotifier::notifyPictureMsg\` | CallbackNotifier：通知 PictureMsg。 | 已注释 | — |
| [0x14a4a8](0x14a4a8.c) | \`android::CallbackNotifier::startContinuousPicture\` | CallbackNotifier：启动 ContinuousPicture。 | 已注释 | — |
| [0x14a4c4](0x14a4c4.c) | \`android::CallbackNotifier::stopContinuousPicture\` | CallbackNotifier：停止 ContinuousPicture。 | 已注释 | — |
| [0x14a4d8](0x14a4d8.c) | \`android::CallbackNotifier::setContinuousPictureCnt\` | CallbackNotifier：设置 ContinuousPictureCnt。 | 已注释 | — |
| [0x14a4fc](0x14a4fc.c) | \`android::CallbackNotifier::takePicture\` | 功能未能确认；可见对 getCurrentDateTime、strcpy 的调用。 | 未确认 | — |
| [0x14abe8](0x14abe8.c) | \`android::CallbackNotifier::setWaterMarkMultiple\` | CallbackNotifier：设置 WaterMarkMultiple。 | 已注释 | — |
| [0x14ac50](0x14ac50.c) | \`android::CallbackNotifier::getWaterMarkMultiple\` | 调用 strcpy 复制字符串。 | 已注释 | — |
| [0x14ac80](0x14ac80.c) | \`android::CallbackNotifier::setFd\` | CallbackNotifier：设置 Fd。 | 已注释 | — |
| [0x14ad5c](0x14ad5c.c) | \`android::CallbackNotifier::savePictureThread\` | CallbackNotifier：保存 PictureThread。 | 已注释 | — |
| [0x14b114](0x14b114.c) | \`android::CallbackNotifier::getCurrentDateTime\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | — |
| [0x14b1ac](0x14b1ac.c) | \`android::CallbackNotifier::onCameraDeviceError\` | CallbackNotifier：处理 CameraDeviceError 事件。 | 已注释 | — |
| [0x14b224](0x14b224.c) | \`android::CallbackNotifier::DoSavePictureThread::DoSavePictureThread\` | 构造 DoSavePictureThread 对象。 | 已注释 | — |
| [0x14b2cc](0x14b2cc.c) | \`android::CallbackNotifier::DoSavePictureThread::startThread\` | DoSavePictureThread：启动 Thread。 | 已注释 | — |
| [0x14b320](0x14b320.c) | \`android::CallbackNotifier::DoSavePictureThread::stopThread\` | DoSavePictureThread：停止 Thread。 | 已注释 | — |
| [0x14b340](0x14b340.c) | \`android::CallbackNotifier::DoSavePictureThread::getThreadStatus\` | DoSavePictureThread：读取 ThreadStatus。 | 已注释 | — |
| [0x14b358](0x14b358.c) | \`android::CallbackNotifier::DoSavePictureThread::threadLoop\` | 功能未能确认；可见对 savePictureThread 的调用。 | 未确认 | — |
| [0x14b37c](0x14b37c.c) | \`android::sp&lt;android::CallbackNotifier::DoSavePictureThread&gt;::sp\` | 构造 sp 对象。 | 已注释 | — |
| [0x14b398](0x14b398.c) | \`android::sp&lt;android::CallbackNotifier::DoSavePictureThread&gt;::\~sp\` | 析构 sp 对象。 | 已注释 | — |
| [0x14b3e8](0x14b3e8.c) | \`android::sp&lt;android::CallbackNotifier::DoSavePictureThread&gt;::operator=\` | sp：执行赋值操作。 | 已注释 | — |
| [0x14b478](0x14b478.c) | \`android::sp&lt;android::CallbackNotifier::DoSavePictureThread&gt;::operator-&gt;\` | sp：提供指针式成员访问。 | 已注释 | — |
| [0x14b490](0x14b490.c) | \`android::sp&lt;android::CallbackNotifier::DoSavePictureThread&gt;::operator!=\` | sp：比较两个值是否不同。 | 已注释 | — |
| [0x14b4bc](0x14b4bc.c) | \`android::sp&lt;android::CallbackNotifier::DoSavePictureThread&gt;::clear\` | 功能未能确认；可见对 android::RefBase::decStrong 的调用。 | 未确认 | — |
| [0x14b514](0x14b514.c) | \`android::CallbackNotifier::DoSavePictureThread::\~DoSavePictureThread\` | 析构 DoSavePictureThread 对象。 | 已注释 | — |
| [0x14b580](0x14b580.c) | \`android::CallbackNotifier::DoSavePictureThread::\~DoSavePictureThread\` | 析构 DoSavePictureThread 对象。 | 已注释 | — |
| [0x14b590](0x14b590.c) | \`android::CallbackNotifier::DoSavePictureThread::\~DoSavePictureThread\` | 析构 DoSavePictureThread 对象。 | 已注释 | — |
| [0x14b5b8](0x14b5b8.c) | \`android::CallbackNotifier::DoSavePictureThread::\~DoSavePictureThread\` | 析构 DoSavePictureThread 对象。 | 已注释 | — |
| [0x14b5c8](0x14b5c8.c) | \`PrintMediaInfo\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x14b918](0x14b918.c) | \`dvr\_factory::setCallbacks\` | dvr\_factory：设置 Callbacks。 | 已注释 | — |
| [0x14b990](0x14b990.c) | \`dvr\_factory::stop\` | 功能未能确认；可见对 android::Mutex::Autolock::Autolock、sdk\_log\_tag\_print 的调用。 | 未确认 | — |
| [0x14bb90](0x14bb90.c) | \`dvr\_factory::startPriview\` | dvr\_factory：启动 Priview。 | 已注释 | — |
| [0x14bd74](0x14bd74.c) | \`dvr\_factory::stopPriview\` | dvr\_factory：停止 Priview。 | 已注释 | — |
| [0x14bdd4](0x14bdd4.c) | \`dvr\_factory::startRecord\` | dvr\_factory：启动 Record。 | 已注释 | — |
| [0x14bffc](0x14bffc.c) | \`dvr\_factory::stopRecord\` | dvr\_factory：停止 Record。 | 已注释 | — |
| [0x14c19c](0x14c19c.c) | \`dvr\_factory::takePicture\` | 功能未能确认。 | 未确认 | — |
| [0x14c200](0x14c200.c) | \`dvr\_factory::start\` | 功能未能确认；可见对 sdk\_log\_tag\_print、android::Mutex::Autolock::Autolock 的调用。 | 未确认 | — |
| [0x14c3c4](0x14c3c4.c) | \`dvr\_factory::recordInit\` | 功能未能确认；可见对 sdk\_log\_tag\_print、config\_get\_weith 的调用。 | 未确认 | — |
| [0x14c51c](0x14c51c.c) | \`dvr\_factory::updateHardwareInfo\` | dvr\_factory：更新 HardwareInfo。 | 已注释 | — |
| [0x14c5e8](0x14c5e8.c) | \`dvr\_factory::add360Hardware\` | 功能未能确认；可见对 operator\_new\_\_、CCameraConfig::CCameraConfig 的调用。 | 未确认 | — |
| [0x14c8c0](0x14c8c0.c) | \`dvr\_factory::dvr\_factory\` | 构造 dvr\_factory 对象。 | 已注释 | — |
| [0x14cddc](0x14cddc.c) | \`dvr\_factory::enableWaterMark\` | dvr\_factory：启用 WaterMark。 | 已注释 | — |
| [0x14ceb8](0x14ceb8.c) | \`dvr\_factory::disableWaterMark\` | dvr\_factory：禁用 WaterMark。 | 已注释 | — |
| [0x14cf8c](0x14cf8c.c) | \`dvr\_factory::setWaterMarkMultiple\` | dvr\_factory：设置 WaterMarkMultiple。 | 已注释 | — |
| [0x14d050](0x14d050.c) | \`dvr\_factory::initializeDev\` | dvr\_factory：初始化 Dev。 | 已注释 | — |
| [0x14d18c](0x14d18c.c) | \`dvr\_factory::uninitializeDev\` | 功能未能确认；可见对 android::CameraManager::releaseCamera 的调用。 | 未确认 | — |
| [0x14d208](0x14d208.c) | \`dvr\_factory::\_\_dvr\_audio\_data\_cb\_timestamp\` | 功能未能确认；可见对 AutAudioEnc::\_\_audioenc\_data\_src 的调用。 | 未确认 | — |
| [0x14d268](0x14d268.c) | \`dvr\_factory::notifyCallback\` | dvr\_factory：通知 Callback。 | 已注释 | — |
| [0x14d2c4](0x14d2c4.c) | \`dvr\_factory::\_\_notify\_cb\` | 功能未能确认；可见对 sdk\_log\_tag\_print、notifyCallback 的调用。 | 未确认 | — |
| [0x14d3b8](0x14d3b8.c) | \`dvr\_factory::\_\_data\_cb\` | 功能未能确认；可见对 RecordCamera::dataCallback 的调用。 | 未确认 | — |
| [0x14d450](0x14d450.c) | \`dvr\_factory::\_\_data\_cb\_timestamp\` | 功能未能确认；可见对 RecordCamera::dataCallbackTimestamp 的调用。 | 未确认 | — |
| [0x14d4e8](0x14d4e8.c) | \`dvr\_factory::\~dvr\_factory\` | 析构 dvr\_factory 对象。 | 已注释 | — |
| [0x14d7e8](0x14d7e8.c) | \`android::CameraManager::setOviewEnable\` | CameraManager：设置 OviewEnable。 | 已注释 | — |
| [0x14d80c](0x14d80c.c) | \`android::sp&lt;AudioCapThread&gt;::operator!=\` | sp：比较两个值是否不同。 | 已注释 | — |
| [0x14d838](0x14d838.c) | \`android::sp&lt;AudioCapThread&gt;::operator-&gt;\` | sp：提供指针式成员访问。 | 已注释 | — |
| [0x14d850](0x14d850.c) | \`android::sp&lt;AudioCapThread&gt;::sp\` | 构造 sp 对象。 | 已注释 | — |
| [0x14d8a8](0x14d8a8.c) | \`android::sp&lt;AudioCapThread&gt;::\~sp\` | 析构 sp 对象。 | 已注释 | — |
| [0x14d8f8](0x14d8f8.c) | \`PrintMediaInfo\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x14dc48](0x14dc48.c) | \`DvrRecordManagerInit\` | 功能未能确认；可见对 android::Mutex::Autolock::Autolock、Autolock 的调用。 | 未确认 | 调用约定未知 |
| [0x14dd70](0x14dd70.c) | \`getFileSize\` | 读取 FileSize。 | 已注释 | — |
| [0x14dda4](0x14dda4.c) | \`getFileOccupySizeMb\` | 读取 FileOccupySizeMb。 | 已注释 | — |
| [0x14ddd8](0x14ddd8.c) | \`\_\_static\_initialization\_and\_destruction\_0\` | 功能未能确认；可见对 android::Mutex::Mutex 的调用。 | 未确认 | — |
| [0x14de38](0x14de38.c) | \`\_GLOBAL\_\_sub\_I\_DvrRecordManager.cpp\` | 将调用转交给 \_\_static\_initialization\_and\_destruction\_0。 | 已注释 | 调用约定未知 |
| [0x14de54](0x14de54.c) | \`PrintMediaInfo\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x14e1a4](0x14e1a4.c) | \`RdyRecord\` | 功能未能确认；可见对 config\_get\_startup、dvr\_factory::startRecord 的调用。 | 未确认 | — |
| [0x14e268](0x14e268.c) | \`AutoMountInit\` | 功能未能确认；可见对 AutEvent::Instance、NetlinkManager::Instance 的调用。 | 未确认 | — |
| [0x14e378](0x14e378.c) | \`AutoMountDev\` | 功能未能确认；可见对 sdk\_log\_tag\_print、opendir 的调用。 | 未确认 | 移除不可达块、调用约定未知 |
| [0x14ee00](0x14ee00.c) | \`AutoMountCallback\` | 功能未能确认；可见对 NetlinkEvent::getAction、NetlinkEvent::getSubsystem 的调用。 | 未确认 | 移除不可达块 |
| [0x14fac0](0x14fac0.c) | \`enhanceUsbStability\` | 功能未能确认；可见对 NetlinkEvent::findParam、strncmp 的调用。 | 未确认 | — |
| [0x14fc78](0x14fc78.c) | \`\_\_static\_initialization\_and\_destruction\_0\` | 功能未能确认；可见对 std::ios\_base::Init::Init 的调用。 | 未确认 | — |
| [0x14fcd8](0x14fcd8.c) | \`\_GLOBAL\_\_sub\_I\_AutoMount.cpp\` | 将调用转交给 \_\_static\_initialization\_and\_destruction\_0。 | 已注释 | 调用约定未知 |
| [0x14fcf4](0x14fcf4.c) | \`AutEvent::setEventCb\` | AutEvent：设置 EventCb。 | 已注释 | — |
| [0x14fd3c](0x14fd3c.c) | \`NetlinkEvent::getSubsystem\` | NetlinkEvent：读取 Subsystem。 | 已注释 | — |
| [0x14fd54](0x14fd54.c) | \`NetlinkEvent::getAction\` | NetlinkEvent：读取 Action。 | 已注释 | — |
| [0x14fd6c](0x14fd6c.c) | \`CdcMemOpen\` | 功能未能确认。 | 未确认 | — |
| [0x14fd8c](0x14fd8c.c) | \`CdcMemClose\` | 功能未能确认。 | 未确认 | — |
| [0x14fdb0](0x14fdb0.c) | \`CdcMemPalloc\` | 功能未能确认。 | 未确认 | — |
| [0x14fde8](0x14fde8.c) | \`CdcMemPfree\` | 功能未能确认。 | 未确认 | — |
| [0x14fe24](0x14fe24.c) | \`CdcMemGetPhysicAddressCpu\` | 功能未能确认。 | 未确认 | — |
| [0x14fe4c](0x14fe4c.c) | \`PrintMediaInfo\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x15019c](0x15019c.c) | \`DisplayInit\` | 功能未能确认；可见对 android::HwDisplay::getInstance、android::HwDisplay::aut\_hwd\_vsync\_enable 的调用。 | 未确认 | — |
| [0x150324](0x150324.c) | \`DisplayShowPic\` | 功能未能确认；可见对 MemAdapterGetOpsS、CdcMemOpen 的调用。 | 未确认 | — |
| [0x150668](0x150668.c) | \`DisplayExit\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 调用约定未知 |
| [0x150670](0x150670.c) | \`PrintMediaInfo\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x1509c0](0x1509c0.c) | \`AudioInit\` | 功能未能确认；可见对 AudioCapThread::AudioCapThread、sp 的调用。 | 未确认 | — |
| [0x150a94](0x150a94.c) | \`dvr\_factory::setAudioOps\` | dvr\_factory：设置 AudioOps。 | 已注释 | — |
| [0x150b00](0x150b00.c) | \`android::sp&lt;AudioCapThread&gt;::operator=\` | sp：执行赋值操作。 | 已注释 | — |
| [0x150b9c](0x150b9c.c) | \`android::sp&lt;AudioCapThread&gt;::sp\` | 构造 sp 对象。 | 已注释 | — |
| [0x150c00](0x150c00.c) | \`\_\_stat\` | 调用 \_\_xstat 并返回其结果。 | 已注释 | — |
| [0x150c10](0x150c10.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x381000](0x381000.c) | \`&lt;EXTERNAL&gt;::android::SortedVectorImpl::indexOf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381008](0x381008.c) | \`&lt;EXTERNAL&gt;::operator.new\[\]\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381010](0x381010.c) | \`&lt;EXTERNAL&gt;::RecordCamera::stop\_rtsp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381018](0x381018.c) | \`&lt;EXTERNAL&gt;::g2dRotate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381020](0x381020.c) | \`&lt;EXTERNAL&gt;::RecordCamera::setVideoEncParm\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381028](0x381028.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381038](0x381038.c) | \`&lt;EXTERNAL&gt;::select\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381040](0x381040.c) | \`&lt;EXTERNAL&gt;::fread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381048](0x381048.c) | \`&lt;EXTERNAL&gt;::strstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381050](0x381050.c) | \`&lt;EXTERNAL&gt;::readlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381058](0x381058.c) | \`&lt;EXTERNAL&gt;::android::CameraManager::queueCameraBuf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381060](0x381060.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381068](0x381068.c) | \`&lt;EXTERNAL&gt;::DestroyVideoDecoder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381070](0x381070.c) | \`&lt;EXTERNAL&gt;::info\_aframe\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381078](0x381078.c) | \`&lt;EXTERNAL&gt;::list\_remove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381080](0x381080.c) | \`&lt;EXTERNAL&gt;::RecordCamera::encode\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381088](0x381088.c) | \`&lt;EXTERNAL&gt;::NetlinkManager::start\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381090](0x381090.c) | \`&lt;EXTERNAL&gt;::sdk\_log\_tag\_print\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381098](0x381098.c) | \`&lt;EXTERNAL&gt;::AudioCapThread::stopCapture\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3810a0](0x3810a0.c) | \`&lt;EXTERNAL&gt;::android::RefBase::RefBase\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x3810a8](0x3810a8.c) | \`&lt;EXTERNAL&gt;::AutAudioEnc::\_\_audioenc\_data\_src\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3810b0](0x3810b0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3810b8](0x3810b8.c) | \`&lt;EXTERNAL&gt;::createTimer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x3810c0](0x3810c0.c) | \`&lt;EXTERNAL&gt;::AudioCapThread::AudioCapThread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x3810c8](0x3810c8.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3810d0](0x3810d0.c) | \`&lt;EXTERNAL&gt;::android::SortedVectorImpl::operator=\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x3810d8](0x3810d8.c) | \`&lt;EXTERNAL&gt;::AutAudioEnc::\~AutAudioEnc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x3810e0](0x3810e0.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3810e8](0x3810e8.c) | \`&lt;EXTERNAL&gt;::android::Thread::join\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3810f0](0x3810f0.c) | \`&lt;EXTERNAL&gt;::android::SortedVectorImpl::reservedSortedVectorImpl2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3810f8](0x3810f8.c) | \`&lt;EXTERNAL&gt;::ftell\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381100](0x381100.c) | \`&lt;EXTERNAL&gt;::android::RefBase::onLastWeakRef\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381108](0x381108.c) | \`&lt;EXTERNAL&gt;::perror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381110](0x381110.c) | \`&lt;EXTERNAL&gt;::AutAudioEnc::AudioRecStop\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381118](0x381118.c) | \`&lt;EXTERNAL&gt;::systemTime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381120](0x381120.c) | \`&lt;EXTERNAL&gt;::allocOpen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381128](0x381128.c) | \`&lt;EXTERNAL&gt;::android::RefBase::onIncStrongAttempted\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381130](0x381130.c) | \`&lt;EXTERNAL&gt;::g2dScale\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381138](0x381138.c) | \`&lt;EXTERNAL&gt;::open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381140](0x381140.c) | \`&lt;EXTERNAL&gt;::isMounted\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381148](0x381148.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381150](0x381150.c) | \`&lt;EXTERNAL&gt;::android::Thread::\~Thread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381158](0x381158.c) | \`&lt;EXTERNAL&gt;::android::CameraManager::setComposeOrder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381160](0x381160.c) | \`&lt;EXTERNAL&gt;::totalSize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381168](0x381168.c) | \`&lt;EXTERNAL&gt;::ReturnPicture\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381170](0x381170.c) | \`&lt;EXTERNAL&gt;::JpegEnc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381178](0x381178.c) | \`&lt;EXTERNAL&gt;::AudioCapThread::reqAudioSource\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381180](0x381180.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381188](0x381188.c) | \`&lt;EXTERNAL&gt;::android::Thread::Thread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381190](0x381190.c) | \`&lt;EXTERNAL&gt;::RequestPicture\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381198](0x381198.c) | \`&lt;EXTERNAL&gt;::sleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3811a0](0x3811a0.c) | \`&lt;EXTERNAL&gt;::sync\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3811a8](0x3811a8.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3811b0](0x3811b0.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::getInstance\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3811c0](0x3811c0.c) | \`&lt;EXTERNAL&gt;::strtol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3811c8](0x3811c8.c) | \`&lt;EXTERNAL&gt;::android::RefBase::incStrong\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3811d0](0x3811d0.c) | \`&lt;EXTERNAL&gt;::android::VectorImpl::reservedVectorImpl6\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3811d8](0x3811d8.c) | \`&lt;EXTERNAL&gt;::\_\_android\_log\_print\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x3811e0](0x3811e0.c) | \`&lt;EXTERNAL&gt;::android::SortedVectorImpl::reservedSortedVectorImpl6\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3811e8](0x3811e8.c) | \`&lt;EXTERNAL&gt;::NetlinkManager::Instance\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3811f0](0x3811f0.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3811f8](0x3811f8.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381200](0x381200.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381208](0x381208.c) | \`&lt;EXTERNAL&gt;::allocAlloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381210](0x381210.c) | \`&lt;EXTERNAL&gt;::android::String8::String8\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381218](0x381218.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381220](0x381220.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381228](0x381228.c) | \`&lt;EXTERNAL&gt;::android::String8::setTo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381230](0x381230.c) | \`&lt;EXTERNAL&gt;::MemAdapterGetOpsS\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381238](0x381238.c) | \`&lt;EXTERNAL&gt;::android::RefBase::onFirstRef\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381240](0x381240.c) | \`&lt;EXTERNAL&gt;::android::String8::append\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381248](0x381248.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381250](0x381250.c) | \`&lt;EXTERNAL&gt;::DecodeVideoStream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381258](0x381258.c) | \`&lt;EXTERNAL&gt;::android::Thread::readyToRun\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381268](0x381268.c) | \`&lt;EXTERNAL&gt;::android::SortedVectorImpl::SortedVectorImpl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381270](0x381270.c) | \`&lt;EXTERNAL&gt;::android::CameraManager::composeBufInit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381278](0x381278.c) | \`&lt;EXTERNAL&gt;::access\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381280](0x381280.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381288](0x381288.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::aut\_hwd\_vsync\_enable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381290](0x381290.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381298](0x381298.c) | \`&lt;EXTERNAL&gt;::RecordCamera::encode\_rtsp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3812a0](0x3812a0.c) | \`&lt;EXTERNAL&gt;::android::SortedVectorImpl::reservedSortedVectorImpl1\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3812a8](0x3812a8.c) | \`&lt;EXTERNAL&gt;::setPeriodTimer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x3812b0](0x3812b0.c) | \`&lt;EXTERNAL&gt;::InitializeVideoDecoder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x3812b8](0x3812b8.c) | \`&lt;EXTERNAL&gt;::RecordCamera::dropQueue\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3812c0](0x3812c0.c) | \`&lt;EXTERNAL&gt;::android::SortedVectorImpl::add\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3812d0](0x3812d0.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3812d8](0x3812d8.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3812e0](0x3812e0.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::hwd\_tvout\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3812e8](0x3812e8.c) | \`&lt;EXTERNAL&gt;::AutAudioEnc::AutAudioEncDeinit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x3812f0](0x3812f0.c) | \`&lt;EXTERNAL&gt;::android::String8::setTo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3812f8](0x3812f8.c) | \`&lt;EXTERNAL&gt;::strtok\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381300](0x381300.c) | \`&lt;EXTERNAL&gt;::closedir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381308](0x381308.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381310](0x381310.c) | \`&lt;EXTERNAL&gt;::set\_ini\_value\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381318](0x381318.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381320](0x381320.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381330](0x381330.c) | \`&lt;EXTERNAL&gt;::getDateTime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381338](0x381338.c) | \`&lt;EXTERNAL&gt;::remove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381340](0x381340.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::aut\_hwd\_layer\_render\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381348](0x381348.c) | \`&lt;EXTERNAL&gt;::localtime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381350](0x381350.c) | \`&lt;EXTERNAL&gt;::atof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381358](0x381358.c) | \`&lt;EXTERNAL&gt;::atoi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381360](0x381360.c) | \`&lt;EXTERNAL&gt;::NetlinkEvent::findParam\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381368](0x381368.c) | \`&lt;EXTERNAL&gt;::g2dInit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381370](0x381370.c) | \`&lt;EXTERNAL&gt;::syscall\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381378](0x381378.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::aut\_hwd\_layer\_request\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381380](0x381380.c) | \`&lt;EXTERNAL&gt;::android::VectorImpl::reservedVectorImpl5\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381388](0x381388.c) | \`&lt;EXTERNAL&gt;::android::CameraManager::releaseCamera\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381390](0x381390.c) | \`&lt;EXTERNAL&gt;::CreateVideoDecoder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381398](0x381398.c) | \`&lt;EXTERNAL&gt;::android::VectorImpl::VectorImpl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x3813a0](0x3813a0.c) | \`&lt;EXTERNAL&gt;::android::CameraManager::setFrameSize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3813a8](0x3813a8.c) | \`&lt;EXTERNAL&gt;::atol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3813b0](0x3813b0.c) | \`&lt;EXTERNAL&gt;::list\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x3813b8](0x3813b8.c) | \`&lt;EXTERNAL&gt;::mmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3813c0](0x3813c0.c) | \`&lt;EXTERNAL&gt;::strtof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3813c8](0x3813c8.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3813d0](0x3813d0.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3813d8](0x3813d8.c) | \`&lt;EXTERNAL&gt;::fallocate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3813e0](0x3813e0.c) | \`&lt;EXTERNAL&gt;::truncate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3813e8](0x3813e8.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3813f0](0x3813f0.c) | \`&lt;EXTERNAL&gt;::readdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3813f8](0x3813f8.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381400](0x381400.c) | \`&lt;EXTERNAL&gt;::android::CameraManager::\~CameraManager\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381408](0x381408.c) | \`&lt;EXTERNAL&gt;::rename\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381410](0x381410.c) | \`&lt;EXTERNAL&gt;::android::String8::String8\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381418](0x381418.c) | \`&lt;EXTERNAL&gt;::g2dUnit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381420](0x381420.c) | \`&lt;EXTERNAL&gt;::AutAudioEnc::AutAudioEncInit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381428](0x381428.c) | \`&lt;EXTERNAL&gt;::flushCache\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381430](0x381430.c) | \`&lt;EXTERNAL&gt;::munmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381438](0x381438.c) | \`&lt;EXTERNAL&gt;::fsync\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381440](0x381440.c) | \`&lt;EXTERNAL&gt;::android::VectorImpl::reservedVectorImpl7\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381448](0x381448.c) | \`&lt;EXTERNAL&gt;::opendir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381450](0x381450.c) | \`&lt;EXTERNAL&gt;::android::RefBase::onLastStrongRef\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381458](0x381458.c) | \`&lt;EXTERNAL&gt;::allocVir2phy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381460](0x381460.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::aut\_hwd\_layer\_set\_zorder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381468](0x381468.c) | \`&lt;EXTERNAL&gt;::android::SortedVectorImpl::remove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381470](0x381470.c) | \`&lt;EXTERNAL&gt;::createdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381478](0x381478.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381480](0x381480.c) | \`&lt;EXTERNAL&gt;::VideoEncDestroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381488](0x381488.c) | \`&lt;EXTERNAL&gt;::android::RefBase::\~RefBase\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381490](0x381490.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381498](0x381498.c) | \`&lt;EXTERNAL&gt;::RequestVideoStreamBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x3814a0](0x3814a0.c) | \`&lt;EXTERNAL&gt;::android::RefBase::decStrong\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3814a8](0x3814a8.c) | \`&lt;EXTERNAL&gt;::fflush\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3814b0](0x3814b0.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::aut\_hwd\_layer\_set\_src\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3814b8](0x3814b8.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::aut\_hwd\_layer\_sufaceview\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3814c8](0x3814c8.c) | \`&lt;EXTERNAL&gt;::android::VectorImpl::reservedVectorImpl4\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3814d0](0x3814d0.c) | \`&lt;EXTERNAL&gt;::usleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3814d8](0x3814d8.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3814e0](0x3814e0.c) | \`&lt;EXTERNAL&gt;::time\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3814e8](0x3814e8.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::hwd\_other\_screen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3814f0](0x3814f0.c) | \`&lt;EXTERNAL&gt;::allocFree\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x3814f8](0x3814f8.c) | \`&lt;EXTERNAL&gt;::android::String8::\~String8\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381500](0x381500.c) | \`&lt;EXTERNAL&gt;::android::CameraManager::startPreview\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381510](0x381510.c) | \`&lt;EXTERNAL&gt;::android::String8::String8\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381518](0x381518.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381520](0x381520.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381528](0x381528.c) | \`&lt;EXTERNAL&gt;::android::VectorImpl::reservedVectorImpl1\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381538](0x381538.c) | \`&lt;EXTERNAL&gt;::android::String8::String8\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381540](0x381540.c) | \`&lt;EXTERNAL&gt;::AutAudioEnc::AudioRecStart\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381548](0x381548.c) | \`&lt;EXTERNAL&gt;::system\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381550](0x381550.c) | \`&lt;EXTERNAL&gt;::AutEvent::Instance\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381558](0x381558.c) | \`&lt;EXTERNAL&gt;::list\_add\_tail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381560](0x381560.c) | \`&lt;EXTERNAL&gt;::fopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381568](0x381568.c) | \`&lt;EXTERNAL&gt;::stopTimer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381570](0x381570.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381578](0x381578.c) | \`&lt;EXTERNAL&gt;::android::VectorImpl::reservedVectorImpl2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381580](0x381580.c) | \`&lt;EXTERNAL&gt;::android::VectorImpl::reservedVectorImpl8\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381588](0x381588.c) | \`&lt;EXTERNAL&gt;::create\_textture\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381590](0x381590.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381598](0x381598.c) | \`&lt;EXTERNAL&gt;::fgets\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3815a0](0x3815a0.c) | \`&lt;EXTERNAL&gt;::allocClose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x3815a8](0x3815a8.c) | \`&lt;EXTERNAL&gt;::\_\_xstat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3815b0](0x3815b0.c) | \`&lt;EXTERNAL&gt;::android::SortedVectorImpl::reservedSortedVectorImpl7\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3815b8](0x3815b8.c) | \`&lt;EXTERNAL&gt;::write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3815c0](0x3815c0.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x3815c8](0x3815c8.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3815d0](0x3815d0.c) | \`&lt;EXTERNAL&gt;::VideoEncGetParameter\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x3815d8](0x3815d8.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3815e0](0x3815e0.c) | \`&lt;EXTERNAL&gt;::VideoEncUnInit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x3815e8](0x3815e8.c) | \`&lt;EXTERNAL&gt;::android::VectorImpl::clear\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3815f0](0x3815f0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3815f8](0x3815f8.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::aut\_hwd\_layer\_set\_alpha\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381600](0x381600.c) | \`&lt;EXTERNAL&gt;::RecordCamera::recordThread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381608](0x381608.c) | \`&lt;EXTERNAL&gt;::android::CameraManager::CameraManager\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381610](0x381610.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381618](0x381618.c) | \`&lt;EXTERNAL&gt;::android::SortedVectorImpl::reservedSortedVectorImpl5\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381620](0x381620.c) | \`&lt;EXTERNAL&gt;::android::VectorImpl::push\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381628](0x381628.c) | \`&lt;EXTERNAL&gt;::AutAudioEnc::setAudioEncDataCb\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381630](0x381630.c) | \`&lt;EXTERNAL&gt;::AudioCapThread::startCapture\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381638](0x381638.c) | \`&lt;EXTERNAL&gt;::android::CameraManager::setCameraHardware\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381648](0x381648.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381650](0x381650.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381658](0x381658.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381660](0x381660.c) | \`&lt;EXTERNAL&gt;::VideoEncoderReset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381668](0x381668.c) | \`&lt;EXTERNAL&gt;::SubmitVideoStreamData\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381670](0x381670.c) | \`&lt;EXTERNAL&gt;::get\_ini\_value\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381678](0x381678.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381680](0x381680.c) | \`&lt;EXTERNAL&gt;::android::Thread::requestExit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381688](0x381688.c) | \`&lt;EXTERNAL&gt;::android::Thread::run\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381690](0x381690.c) | \`&lt;EXTERNAL&gt;::android::VectorImpl::reservedVectorImpl3\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381698](0x381698.c) | \`&lt;EXTERNAL&gt;::android::String8::append\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3816a0](0x3816a0.c) | \`&lt;EXTERNAL&gt;::android::CameraManager::stopPreview\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3816a8](0x3816a8.c) | \`&lt;EXTERNAL&gt;::lseek\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3816b0](0x3816b0.c) | \`&lt;EXTERNAL&gt;::android::SortedVectorImpl::reservedSortedVectorImpl3\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3816b8](0x3816b8.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::aut\_hwd\_layer\_open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3816c0](0x3816c0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x3816c8](0x3816c8.c) | \`&lt;EXTERNAL&gt;::android::VectorImpl::finish\_vector\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3816d8](0x3816d8.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::hwd\_screen1\_mode\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3816e0](0x3816e0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x3816e8](0x3816e8.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x3816f0](0x3816f0.c) | \`&lt;EXTERNAL&gt;::android::SortedVectorImpl::reservedSortedVectorImpl8\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3816f8](0x3816f8.c) | \`&lt;EXTERNAL&gt;::VideoEncSetParameter\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381700](0x381700.c) | \`&lt;EXTERNAL&gt;::strcat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381708](0x381708.c) | \`&lt;EXTERNAL&gt;::fseek\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381710](0x381710.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381718](0x381718.c) | \`&lt;EXTERNAL&gt;::android::SortedVectorImpl::\~SortedVectorImpl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381720](0x381720.c) | \`&lt;EXTERNAL&gt;::availSize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381728](0x381728.c) | \`&lt;EXTERNAL&gt;::AutAudioEnc::AutAudioEnc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381730](0x381730.c) | \`&lt;EXTERNAL&gt;::android::SortedVectorImpl::reservedSortedVectorImpl4\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x381738](0x381738.c) | \`&lt;EXTERNAL&gt;::CdxMuxerCreate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x381740](0x381740.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::\~Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
