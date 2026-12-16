// 功能：析构 ServiceDeathRecipient 对象。
// 名称：~ServiceDeathRecipient
// 地址：0x24bac
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00024b56) */
/* WARNING: Removing unreachable block (ram,0x00024b44) */
/* WARNING: Removing unreachable block (ram,0x00024b4c) */
/* WARNING: Removing unreachable block (ram,0x00024b34) */
/* accessory::ServiceDeathRecipient::~ServiceDeathRecipient() */

ServiceDeathRecipient * __thiscall
accessory::ServiceDeathRecipient::~ServiceDeathRecipient(ServiceDeathRecipient *this)

{
  int *in_r1;
  int iVar1;
  undefined4 auStack_24 [3];

  auStack_24[0] = 0;
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  AutoTrace::AutoTrace
            ((AutoTrace *)auStack_24,"ServiceNotifyListenerUtilBinder","~ServiceDeathRecipient",true
            );
  AutoTrace::~AutoTrace((AutoTrace *)auStack_24);
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return this;
}
