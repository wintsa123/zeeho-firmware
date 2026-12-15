// 功能：析构 IBlueToothCallback 对象。
// 名称：~IBlueToothCallback
// 地址：0x40d28
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00040d0a) */
/* WARNING: Removing unreachable block (ram,0x00040d02) */
/* WARNING: Removing unreachable block (ram,0x00040d14) */
/* spbt::IBlueToothCallback::~IBlueToothCallback() */

IBlueToothCallback * __thiscall
spbt::IBlueToothCallback::~IBlueToothCallback(IBlueToothCallback *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
