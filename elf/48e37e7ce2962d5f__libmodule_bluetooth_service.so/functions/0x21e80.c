// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x21e80
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00021e64) */
/* WARNING: Removing unreachable block (ram,0x00021e4e) */
/* WARNING: Removing unreachable block (ram,0x00021e46) */
/* WARNING: Removing unreachable block (ram,0x00021e5a) */
/* WARNING: Removing unreachable block (ram,0x00021e6c) */
/* android::BnInterface<spbt::IBlueTooth>::~BnInterface() */

BnInterface<spbt::IBlueTooth> * __thiscall
android::BnInterface<spbt::IBlueTooth>::~BnInterface(BnInterface<spbt::IBlueTooth> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[9];
  *(int *)(this + 4) = in_r1[10];
  android::BBinder::~BBinder((BBinder *)(this + 4));
  spbt::IBlueTooth::~IBlueTooth((IBlueTooth *)this);
  return this;
}
