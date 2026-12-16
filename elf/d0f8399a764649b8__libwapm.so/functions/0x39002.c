// 功能：实现 GetDelayMetrics：执行同步、等待或加解锁操作；调用 webrtc::EchoCancellationImpl::GetDelayMetrics、AudioProcessingImpl::crit、CriticalSectionScoped::CriticalSectionScoped、ProcessingComponent::is_component_enabled、ProcessingComponent::handle，根据条件分支处理，返回处理结果。
// 名称：GetDelayMetrics
// 地址：0x39002
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoCancellationImpl::GetDelayMetrics(int*, int*) */

undefined4 __thiscall
webrtc::EchoCancellationImpl::GetDelayMetrics(EchoCancellationImpl *this,int *param_1,int *param_2)

{
  CriticalSectionWrapper *pCVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piStack_1c;

  piStack_1c = param_1;
  pCVar1 = (CriticalSectionWrapper *)
           AudioProcessingImpl::crit(*(AudioProcessingImpl **)(this + 0x20));
  CriticalSectionScoped::CriticalSectionScoped((CriticalSectionScoped *)&piStack_1c,pCVar1);
  if ((param_1 == (int *)0x0) || (param_2 == (int *)0x0)) {
    uVar4 = 0xfffffffb;
  }
  else {
    iVar2 = ProcessingComponent::is_component_enabled((ProcessingComponent *)(this + 4));
    if ((iVar2 == 0) || (this[0x36] == (EchoCancellationImpl)0x0)) {
      uVar4 = 0xfffffff4;
    }
    else {
      uVar3 = ProcessingComponent::handle((ProcessingComponent *)(this + 4),0);
      iVar2 = WebRtcAec_GetDelayMetrics(uVar3,param_1,param_2);
      uVar4 = 0;
      if (iVar2 != 0) {
        uVar4 = (**(code **)(*(int *)this + 0x68))(this,uVar3);
      }
    }
  }
  CriticalSectionScoped::~CriticalSectionScoped((CriticalSectionScoped *)&piStack_1c);
  return uVar4;
}
