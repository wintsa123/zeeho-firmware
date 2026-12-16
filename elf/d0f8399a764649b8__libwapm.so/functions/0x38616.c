// 功能：实现 StopDebugRecording：输出日志或调试信息；调用 webrtc::AudioProcessingImpl::StopDebugRecording、CriticalSectionScoped::CriticalSectionScoped、CriticalSectionScoped::~CriticalSectionScoped，返回处理结果。
// 名称：StopDebugRecording
// 地址：0x38616
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioProcessingImpl::StopDebugRecording() */

undefined4 webrtc::AudioProcessingImpl::StopDebugRecording(void)

{
  int in_r0;
  CriticalSectionScoped aCStack_c [4];

  CriticalSectionScoped::CriticalSectionScoped(aCStack_c,*(CriticalSectionWrapper **)(in_r0 + 0x30))
  ;
  CriticalSectionScoped::~CriticalSectionScoped(aCStack_c);
  return 0xfffffffc;
}
