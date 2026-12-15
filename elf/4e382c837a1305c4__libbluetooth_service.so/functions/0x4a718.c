// 功能：构造 IBlueTooth 对象。
// 名称：IBlueTooth
// 地址：0x4a718
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::IBlueTooth::IBlueTooth() */

IBlueTooth * __thiscall spbt::IBlueTooth::IBlueTooth(IBlueTooth *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  android::IInterface::IInterface((IInterface *)this);
  iVar2 = *in_r1;
  iVar1 = in_r1[3];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  return this;
}
