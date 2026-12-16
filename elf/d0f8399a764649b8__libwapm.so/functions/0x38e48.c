// 功能：EchoCancellationImpl：设置 device_sample_rate_hz。
// 名称：set_device_sample_rate_hz
// 地址：0x38e48
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoCancellationImpl::set_device_sample_rate_hz(int) */

undefined4 __thiscall
webrtc::EchoCancellationImpl::set_device_sample_rate_hz(EchoCancellationImpl *this,int param_1)

{
  CriticalSectionWrapper *pCVar1;
  undefined4 uVar2;
  int iStack_14;

  iStack_14 = param_1;
  pCVar1 = (CriticalSectionWrapper *)
           AudioProcessingImpl::crit(*(AudioProcessingImpl **)(this + 0x20));
  CriticalSectionScoped::CriticalSectionScoped((CriticalSectionScoped *)&iStack_14,pCVar1);
  if (param_1 - 8000U < 0x157c1) {
    *(int *)(this + 0x2c) = param_1;
    uVar2 = (**(code **)(*(int *)this + 0x4c))(this);
  }
  else {
    uVar2 = 0xfffffffa;
  }
  CriticalSectionScoped::~CriticalSectionScoped((CriticalSectionScoped *)&iStack_14);
  return uVar2;
}
