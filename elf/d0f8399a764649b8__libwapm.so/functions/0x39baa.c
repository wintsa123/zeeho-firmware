// 功能：GainControlImpl：设置 target_level_dbfs。
// 名称：set_target_level_dbfs
// 地址：0x39baa
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::GainControlImpl::set_target_level_dbfs(int) */

undefined4 __thiscall
webrtc::GainControlImpl::set_target_level_dbfs(GainControlImpl *this,int param_1)

{
  CriticalSectionWrapper *pCVar1;
  undefined4 uVar2;
  int iStack_14;

  iStack_14 = param_1;
  pCVar1 = (CriticalSectionWrapper *)
           AudioProcessingImpl::crit(*(AudioProcessingImpl **)(this + 0x20));
  CriticalSectionScoped::CriticalSectionScoped((CriticalSectionScoped *)&iStack_14,pCVar1);
  if ((uint)param_1 < 0x20) {
    *(int *)(this + 0x34) = param_1;
    uVar2 = (**(code **)(*(int *)(this + 4) + 0x14))(this + 4);
  }
  else {
    uVar2 = 0xfffffffa;
  }
  CriticalSectionScoped::~CriticalSectionScoped((CriticalSectionScoped *)&iStack_14);
  return uVar2;
}
