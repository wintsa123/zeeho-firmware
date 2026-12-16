// 功能：析构 IBlueTooth 对象。
// 名称：~IBlueTooth
// 地址：0x4079c
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0004077e) */
/* WARNING: Removing unreachable block (ram,0x00040776) */
/* WARNING: Removing unreachable block (ram,0x0004078a) */
/* spbt::IBlueTooth::~IBlueTooth() */

IBlueTooth * __thiscall spbt::IBlueTooth::~IBlueTooth(IBlueTooth *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
