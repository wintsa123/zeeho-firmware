// 功能：VoiceDetectionImpl：设置 likelihood。
// 名称：set_likelihood
// 地址：0x3af14
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::VoiceDetectionImpl::set_likelihood(webrtc::VoiceDetection::Likelihood) */

undefined4 __thiscall
webrtc::VoiceDetectionImpl::set_likelihood(VoiceDetectionImpl *this,uint param_2)

{
  CriticalSectionWrapper *pCVar1;
  undefined4 uVar2;
  uint uStack_14;

  uStack_14 = param_2;
  pCVar1 = (CriticalSectionWrapper *)
           AudioProcessingImpl::crit(*(AudioProcessingImpl **)(this + 0x20));
  CriticalSectionScoped::CriticalSectionScoped((CriticalSectionScoped *)&uStack_14,pCVar1);
  if (param_2 < 4) {
    *(uint *)(this + 0x28) = param_2;
    uVar2 = (**(code **)(*(int *)(this + 4) + 0x14))(this + 4);
  }
  else {
    uVar2 = 0xfffffffa;
  }
  CriticalSectionScoped::~CriticalSectionScoped((CriticalSectionScoped *)&uStack_14);
  return uVar2;
}
