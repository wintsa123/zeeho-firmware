// 功能：EchoCancellationImpl：启用 drift_compensation。
// 名称：enable_drift_compensation
// 地址：0x38e0c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoCancellationImpl::enable_drift_compensation(bool) */

undefined4 __thiscall
webrtc::EchoCancellationImpl::enable_drift_compensation(EchoCancellationImpl *this,bool param_1)

{
  CriticalSectionWrapper *pCVar1;
  undefined4 uVar2;
  uint uStack_14;

  uStack_14 = (uint)param_1;
  pCVar1 = (CriticalSectionWrapper *)
           AudioProcessingImpl::crit(*(AudioProcessingImpl **)(this + 0x20));
  CriticalSectionScoped::CriticalSectionScoped((CriticalSectionScoped *)&uStack_14,pCVar1);
  this[0x24] = (EchoCancellationImpl)param_1;
  uVar2 = (**(code **)(*(int *)(this + 4) + 0x14))(this + 4);
  CriticalSectionScoped::~CriticalSectionScoped((CriticalSectionScoped *)&uStack_14);
  return uVar2;
}
