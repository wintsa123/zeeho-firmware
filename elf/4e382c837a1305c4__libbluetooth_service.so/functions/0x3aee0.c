// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x3aee0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003aec4) */
/* WARNING: Removing unreachable block (ram,0x0003aeae) */
/* WARNING: Removing unreachable block (ram,0x0003aea6) */
/* WARNING: Removing unreachable block (ram,0x0003aeba) */
/* WARNING: Removing unreachable block (ram,0x0003aecc) */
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
