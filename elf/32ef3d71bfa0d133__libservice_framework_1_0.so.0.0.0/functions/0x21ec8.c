// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x21ec8
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00021eaa) */
/* WARNING: Removing unreachable block (ram,0x00021e9a) */
/* WARNING: Removing unreachable block (ram,0x00021e88) */
/* WARNING: Removing unreachable block (ram,0x00021e90) */
/* WARNING: Removing unreachable block (ram,0x00021ea2) */
/* WARNING: Removing unreachable block (ram,0x00021eb2) */
/* android::BpInterface<accessory::INotifierShell>::~BpInterface() */

BpInterface<accessory::INotifierShell> * __thiscall
android::BpInterface<accessory::INotifierShell>::~BpInterface
          (BpInterface<accessory::INotifierShell> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[10];
  *(int *)(this + 4) = in_r1[0xb];
  *(int *)(this + 8) = in_r1[0xc];
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 8));
  accessory::INotifierShell::~INotifierShell((INotifierShell *)this);
  return this;
}
