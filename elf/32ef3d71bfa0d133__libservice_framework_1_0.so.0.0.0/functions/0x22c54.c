// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x22c54
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00022bf8) */
/* WARNING: Removing unreachable block (ram,0x00022be8) */
/* WARNING: Removing unreachable block (ram,0x00022bd6) */
/* WARNING: Removing unreachable block (ram,0x00022bde) */
/* WARNING: Removing unreachable block (ram,0x00022bf0) */
/* WARNING: Removing unreachable block (ram,0x00022bca) */
/* android::BnInterface<accessory::IServiceShell>::~BnInterface() */

BnInterface<accessory::IServiceShell> * __thiscall
android::BnInterface<accessory::IServiceShell>::~BnInterface
          (BnInterface<accessory::IServiceShell> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[9];
  *(int *)(this + 4) = in_r1[10];
  android::BBinder::~BBinder((BBinder *)(this + 4));
  accessory::IServiceShell::~IServiceShell((IServiceShell *)this);
  return this;
}
