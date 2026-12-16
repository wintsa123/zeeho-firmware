// 功能：实现 GetMetrics：查询、读取或获取所需数据；调用 webrtc::EchoCancellationImpl::GetMetrics、AudioProcessingImpl::crit、CriticalSectionScoped::CriticalSectionScoped、ProcessingComponent::is_component_enabled、memset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：GetMetrics
// 地址：0x38ed0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoCancellationImpl::GetMetrics(webrtc::EchoCancellation::Metrics*) */

undefined4 __thiscall
webrtc::EchoCancellationImpl::GetMetrics(EchoCancellationImpl *this,Metrics *param_1)

{
  CriticalSectionWrapper *pCVar1;
  int iVar2;
  undefined4 uVar3;
  CriticalSectionScoped aCStack_3c [4];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  pCVar1 = (CriticalSectionWrapper *)
           AudioProcessingImpl::crit(*(AudioProcessingImpl **)(this + 0x20));
  CriticalSectionScoped::CriticalSectionScoped(aCStack_3c,pCVar1);
  if (param_1 == (Metrics *)0x0) {
    uVar3 = 0xfffffffb;
  }
  else {
    iVar2 = ProcessingComponent::is_component_enabled((ProcessingComponent *)(this + 4));
    if ((iVar2 == 0) || (this[0x25] == (EchoCancellationImpl)0x0)) {
      uVar3 = 0xfffffff4;
    }
    else {
      uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_38 = 0;
      local_28 = 0;
      local_20 = 0;
      uStack_24 = uStack_34;
      uStack_1c = uStack_34;
      memset(param_1,0,0x40);
      uVar3 = ProcessingComponent::handle((ProcessingComponent *)(this + 4),0);
      iVar2 = WebRtcAec_GetMetrics(uVar3,&local_38);
      if (iVar2 == 0) {
        *(int *)param_1 = (int)(short)local_38;
        *(int *)(param_1 + 4) = (int)local_38._2_2_;
        *(int *)(param_1 + 8) = (int)(short)uStack_34;
        *(int *)(param_1 + 0xc) = (int)uStack_34._2_2_;
        *(int *)(param_1 + 0x10) = (int)(short)local_30;
        *(int *)(param_1 + 0x14) = (int)local_30._2_2_;
        *(int *)(param_1 + 0x18) = (int)(short)local_2c;
        *(int *)(param_1 + 0x1c) = (int)local_2c._2_2_;
        *(int *)(param_1 + 0x20) = (int)(short)local_28;
        *(int *)(param_1 + 0x24) = (int)local_28._2_2_;
        *(int *)(param_1 + 0x28) = (int)(short)uStack_24;
        *(int *)(param_1 + 0x2c) = (int)uStack_24._2_2_;
        *(int *)(param_1 + 0x30) = (int)(short)local_20;
        *(int *)(param_1 + 0x34) = (int)local_20._2_2_;
        *(int *)(param_1 + 0x38) = (int)(short)uStack_1c;
        *(int *)(param_1 + 0x3c) = (int)uStack_1c._2_2_;
        uVar3 = 0;
      }
      else {
        uVar3 = (**(code **)(*(int *)this + 0x68))(this,uVar3);
      }
    }
  }
  CriticalSectionScoped::~CriticalSectionScoped(aCStack_3c);
  return uVar3;
}
