// 功能：构造 ServiceDeathRecipient 对象。
// 名称：ServiceDeathRecipient
// 地址：0x24a1c
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServiceDeathRecipient::ServiceDeathRecipient(accessory::ServiceClientUtilBinder*) */

ServiceDeathRecipient * __thiscall
accessory::ServiceDeathRecipient::ServiceDeathRecipient
          (ServiceDeathRecipient *this,ServiceClientUtilBinder *param_1)

{
  undefined4 uVar1;
  undefined4 in_r2;
  int iVar2;
  ServiceClientUtilBinder *apSStack_1c [3];

  iVar2 = *(int *)(param_1 + 4);
  uVar1 = *(undefined4 *)(param_1 + 8);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = in_r2;
  apSStack_1c[0] = param_1;
  AutoTrace::AutoTrace
            ((AutoTrace *)apSStack_1c,"ServiceNotifyListenerUtilBinder","ServiceDeathRecipient",true
            );
  AutoTrace::~AutoTrace((AutoTrace *)apSStack_1c);
  return this;
}
