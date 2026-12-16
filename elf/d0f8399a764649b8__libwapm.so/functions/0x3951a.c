// 功能：EchoControlMobileImpl：设置 routing_mode。
// 名称：set_routing_mode
// 地址：0x3951a
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoControlMobileImpl::set_routing_mode(webrtc::EchoControlMobile::RoutingMode) */

undefined4 __thiscall
webrtc::EchoControlMobileImpl::set_routing_mode(EchoControlMobileImpl *this,uint param_2)

{
  CriticalSectionWrapper *pCVar1;
  undefined4 uVar2;
  uint uStack_14;

  uStack_14 = param_2;
  pCVar1 = (CriticalSectionWrapper *)
           AudioProcessingImpl::crit(*(AudioProcessingImpl **)(this + 0x20));
  CriticalSectionScoped::CriticalSectionScoped((CriticalSectionScoped *)&uStack_14,pCVar1);
  if (param_2 < 5) {
    *(uint *)(this + 0x24) = param_2;
    uVar2 = (**(code **)(*(int *)(this + 4) + 0x14))(this + 4);
  }
  else {
    uVar2 = 0xfffffffa;
  }
  CriticalSectionScoped::~CriticalSectionScoped((CriticalSectionScoped *)&uStack_14);
  return uVar2;
}
