<!-- index_readmes.py -->

# libsdk_audenc.so · AArch64 · 38da8017508a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 44 · 未确认 61 · 截断正文 49 · 无正文 1 · 外部符号 89 · 控制流预警 73

- 分类：共享库
- 目录：\`38da8017508ab2ae__libsdk_audenc.so/functions/\`，共 134 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/38da8017508ab2ae__libsdk_audenc.so\`

## 建议阅读顺序

> 本目录共 134 个函数，建议先读下列入口。

- [0x102260](functions/0x102260.c) \`android::sp<AutAudioEnc::AudioEncThread>::operator!=\` — sp：比较两个值是否不同。
- [0x102270](functions/0x102270.c) \`android::sp<AutAudioEnc::AudioEncThread>::~sp\` — 析构 sp 对象。
- [0x102290](functions/0x102290.c) \`android::sp<AutAudioEnc::AudioEncThread>::clear\` — 将调用转交给 clear。
- [0x1022e0](functions/0x1022e0.c) \`AutAudioEnc::AudioEncThread::AudioEncThread\` — 构造 AudioEncThread 对象。
- [0x1022f0](functions/0x1022f0.c) \`AutAudioEnc::AudioEncThread::startThread\` — AudioEncThread：启动 Thread。
- [0x1023b0](functions/0x1023b0.c) \`android::sp<AutAudioEnc::AudioEncThread>::sp\` — 构造 sp 对象。
- [0x1023d0](functions/0x1023d0.c) \`android::sp<AutAudioEnc::AudioEncThread>::operator->\` — sp：提供指针式成员访问。
- [0x1023f0](functions/0x1023f0.c) \`AutAudioEnc::AudioEncThread::stopThread\` — AudioEncThread：停止 Thread。

## 调用线索

- [0x1021e8](functions/0x1021e8.c) → \`call_weak_fn\`
- [0x1025e0](functions/0x1025e0.c) → \`deregister_tm_clones\`
- [0x10297c](functions/0x10297c.c) → \`android::sp<AutAudioEnc::AudioEncThread>::sp\`
- [0x102a68](functions/0x102a68.c) → \`android::sp<AutAudioEnc::AudioEncThread>::clear\`、\`android::sp<AutAudioEnc::AudioEncThread>::~sp\`
- [0x102c6c](functions/0x102c6c.c) → \`AutAudioEnc::dropQueue\`
- [0x102cf0](functions/0x102cf0.c) → \`AutAudioEnc::AutAudioEncThread\`
- [0x103664](functions/0x103664.c) → \`AutAudioEnc::AudioEncThread::AudioEncThread\`
- [0x10370c](functions/0x10370c.c) → \`AutAudioEnc::AudioEncThread::stopThread\`
- [0x10372c](functions/0x10372c.c) → \`AutAudioEnc::AudioEncThread::startThread\`
- [0x1037bc](functions/0x1037bc.c) → \`android::sp<AutAudioEnc::AudioEncThread>::sp\`
- [0x1037d8](functions/0x1037d8.c) → \`android::sp<AutAudioEnc::AudioEncThread>::~sp\`
- [0x1038fc](functions/0x1038fc.c) → \`android::sp<AutAudioEnc::AudioEncThread>::clear\`
- [0x103954](functions/0x103954.c) → \`AutAudioEnc::AudioEncThread::~AudioEncThread\`
- [0x1039c0](functions/0x1039c0.c) → \`AutAudioEnc::AudioEncThread::~AudioEncThread\`
- [0x1039d0](functions/0x1039d0.c) → \`AutAudioEnc::AudioEncThread::~AudioEncThread\`
- [0x1039f8](functions/0x1039f8.c) → \`AutAudioEnc::AudioEncThread::~AudioEncThread\`

## 待复核

- 未确认功能：61 个；正文截断：49 个；控制流预警：73 个。
- [0x102200](functions/0x102200.c) — 未确认
- [0x102240](functions/0x102240.c) — 调用约定未知
- [0x1022b0](functions/0x1022b0.c) — 调用约定未知
- [0x1022c0](functions/0x1022c0.c) — 调用约定未知
- [0x1022d0](functions/0x1022d0.c) — 未确认
- [0x102310](functions/0x102310.c) — 调用约定未知
- [0x102320](functions/0x102320.c) — 调用约定未知
- [0x102330](functions/0x102330.c) — 调用约定未知
- [0x102360](functions/0x102360.c) — 调用约定未知
- [0x1023a0](functions/0x1023a0.c) — 调用约定未知
- [0x102400](functions/0x102400.c) — 未确认、调用约定未知
- [0x102410](functions/0x102410.c) — 未确认、调用约定未知
- [0x102440](functions/0x102440.c) — 未确认
- [0x102450](functions/0x102450.c) — 调用约定未知
- [0x102460](functions/0x102460.c) — 调用约定未知
