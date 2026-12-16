// 功能：实现 Enable：初始化、分配或创建对象并建立所需关联；调用 webrtc::EchoControlMobileImpl::Enable、AudioProcessingImpl::crit、CriticalSectionScoped::CriticalSectionScoped、ProcessingComponent::EnableComponent、CriticalSectionScoped::~CriticalSectionScoped，操作全局量 LAB_000394ec，根据条件分支处理，返回处理结果。
// 名称：Enable
// 地址：0x394ca
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoControlMobileImpl::Enable(bool) */

undefined4 __thiscall
webrtc::EchoControlMobileImpl::Enable(EchoControlMobileImpl *this,bool param_1)

{
  CriticalSectionWrapper *pCVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uStack_14;

  uStack_14 = (uint)param_1;
  pCVar1 = (CriticalSectionWrapper *)
           AudioProcessingImpl::crit(*(AudioProcessingImpl **)(this + 0x20));
  CriticalSectionScoped::CriticalSectionScoped((CriticalSectionScoped *)&uStack_14,pCVar1);
  if (param_1 != 0) {
    piVar3 = (int *)(**(code **)(**(int **)(this + 0x20) + 0x4c))();
    iVar4 = (**(code **)(*piVar3 + 4))();
    if (iVar4 != 0) {
      uVar2 = 0xfffffffa;
      goto LAB_000394ec;
    }
  }
  uVar2 = ProcessingComponent::EnableComponent((ProcessingComponent *)(this + 4),param_1);
LAB_000394ec:
  CriticalSectionScoped::~CriticalSectionScoped((CriticalSectionScoped *)&uStack_14);
  return uVar2;
}
