<!-- index_readmes.py -->

# libsdk_camera.so · AArch64 · 8c2e28cdc407

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 1234 · 未确认 586 · 截断正文 223 · 无正文 1 · 外部符号 420 · 控制流预警 392

- 分类：共享库
- 目录：\`8c2e28cdc407a712__libsdk_camera.so/functions/\`，共 1655 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/8c2e28cdc407a712__libsdk_camera.so\`

## 建议阅读顺序

> 本目录共 1655 个函数，建议先读下列入口。

- [0x11d5e0](functions/0x11d5e0.c) \`android::V4L2CameraDevice::DoCaptureThread::startThread\` — DoCaptureThread：启动 Thread。
- [0x11d660](functions/0x11d660.c) \`android::CameraHardware::DoAutoFocusThread::DoAutoFocusThread\` — 构造 DoAutoFocusThread 对象。
- [0x11d670](functions/0x11d670.c) \`android::V4L2CameraDevice::continuousPictureThread\` — 调用 continuousPictureThread 并返回其结果。
- [0x11d6f0](functions/0x11d6f0.c) \`android::sp<AudioCapThread>::operator!=\` — sp：比较两个值是否不同。
- [0x11d7e0](functions/0x11d7e0.c) \`android::sp<android::V4L2CameraDevice::DoContinuousPictureThread>::clear\` — 将调用转交给 clear。
- [0x11d800](functions/0x11d800.c) \`android::sp<android::CameraHardware::DoAutoFocusThread>::sp\` — 构造 sp 对象。
- [0x11d840](functions/0x11d840.c) \`RecordCamera::RecordFileThread::~RecordFileThread\` — 析构 RecordFileThread 对象。
- [0x11d850](functions/0x11d850.c) \`android::V4L2CameraDevice::openCameraDev\` — V4L2CameraDevice：打开 CameraDev。

## 调用线索

- [0x11d598](functions/0x11d598.c) → \`call_weak_fn\`
- [0x11db40](functions/0x11db40.c) → \`android::CameraParameters::CameraParameters\`
- [0x11e2b0](functions/0x11e2b0.c) → \`android::SortedVectorImpl::SortedVectorImpl\`
- [0x11eab0](functions/0x11eab0.c) → \`operator_new\`
- [0x11eb10](functions/0x11eb10.c) → \`operator_delete\`
- [0x11ef30](functions/0x11ef30.c) → \`android::V4L2CameraDevice::getTVINSystemType\`
- [0x11fd20](functions/0x11fd20.c) → \`android::sp<AudioCapThread>::sp\`
- [0x11fe90](functions/0x11fe90.c) → \`android::CameraParameters::set\`
- [0x120090](functions/0x120090.c) → \`deregister_tm_clones\`
- [0x1200dc](functions/0x1200dc.c) → \`OSAL_MutexCreate\`
- [0x120144](functions/0x120144.c) → \`OSAL_MutexTerminate\`
- [0x1201ac](functions/0x1201ac.c) → \`OSAL_MutexLock\`
- [0x120200](functions/0x120200.c) → \`OSAL_MutexUnlock\`
- [0x120254](functions/0x120254.c) → \`SC_hor_filter\`
- [0x120618](functions/0x120618.c) → \`do_scaler\`、\`SC_hor_filter\`
- [0x121174](functions/0x121174.c) → \`do_scaler\`
- [0x121400](functions/0x121400.c) → \`OSAL_QueueCreate\`、\`OSAL_MutexCreate\`
- [0x1215a4](functions/0x1215a4.c) → \`OSAL_QueueTerminate\`、\`OSAL_MutexTerminate\`
- [0x121670](functions/0x121670.c) → \`OSAL_Queue\`、\`OSAL_MutexLock\`、\`OSAL_MutexUnlock\`
- [0x121738](functions/0x121738.c) → \`OSAL_QueueUrgent\`、\`OSAL_MutexLock\`、\`OSAL_MutexUnlock\`

## 待复核

- 未确认功能：586 个；正文截断：223 个；控制流预警：392 个。
- [0x11d5b0](functions/0x11d5b0.c) — 未确认
- [0x11d5d0](functions/0x11d5d0.c) — 调用约定未知
- [0x11d5f0](functions/0x11d5f0.c) — 未确认、调用约定未知
- [0x11d620](functions/0x11d620.c) — 调用约定未知
- [0x11d680](functions/0x11d680.c) — 调用约定未知
- [0x11d6b0](functions/0x11d6b0.c) — 调用约定未知
- [0x11d6c0](functions/0x11d6c0.c) — 调用约定未知
- [0x11d6d0](functions/0x11d6d0.c) — 未确认
- [0x11d720](functions/0x11d720.c) — 调用约定未知
- [0x11d750](functions/0x11d750.c) — 调用约定未知
- [0x11d770](functions/0x11d770.c) — 调用约定未知
- [0x11d7f0](functions/0x11d7f0.c) — 调用约定未知
- [0x11d810](functions/0x11d810.c) — 调用约定未知
- [0x11d870](functions/0x11d870.c) — 调用约定未知
- [0x11d970](functions/0x11d970.c) — 调用约定未知
