// 功能：析构 IBlueTooth 对象。
// 名称：~IBlueTooth
// 地址：0x4a7b4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0004a796) */
/* WARNING: Removing unreachable block (ram,0x0004a78e) */
/* WARNING: Removing unreachable block (ram,0x0004a7a2) */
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
