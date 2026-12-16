// 功能：EchoCancellationImpl：设置 suppression_level。
// 名称：set_suppression_level
// 地址：0x38dca
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoCancellationImpl::set_suppression_level(webrtc::EchoCancellation::SuppressionLevel)
    */

undefined4 __thiscall
webrtc::EchoCancellationImpl::set_suppression_level(EchoCancellationImpl *this,uint param_2)

{
  CriticalSectionWrapper *pCVar1;
  undefined4 uVar2;
  uint uStack_14;

  uStack_14 = param_2;
  pCVar1 = (CriticalSectionWrapper *)
           AudioProcessingImpl::crit(*(AudioProcessingImpl **)(this + 0x20));
  CriticalSectionScoped::CriticalSectionScoped((CriticalSectionScoped *)&uStack_14,pCVar1);
  if (param_2 < 3) {
    *(uint *)(this + 0x28) = param_2;
    uVar2 = (**(code **)(*(int *)(this + 4) + 0x14))(this + 4);
  }
  else {
    uVar2 = 0xfffffffa;
  }
  CriticalSectionScoped::~CriticalSectionScoped((CriticalSectionScoped *)&uStack_14);
  return uVar2;
}
