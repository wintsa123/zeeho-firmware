// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x41fec
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00041fd0) */
/* WARNING: Removing unreachable block (ram,0x00041fbe) */
/* WARNING: Removing unreachable block (ram,0x00041fb6) */
/* WARNING: Removing unreachable block (ram,0x00041fc8) */
/* WARNING: Removing unreachable block (ram,0x00041fd8) */
/* android::BpInterface<spbt::IBlueToothCallback>::~BpInterface() */

BpInterface<spbt::IBlueToothCallback> * __thiscall
android::BpInterface<spbt::IBlueToothCallback>::~BpInterface
          (BpInterface<spbt::IBlueToothCallback> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  *(int *)(this + 4) = in_r1[8];
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  spbt::IBlueToothCallback::~IBlueToothCallback((IBlueToothCallback *)this);
  return this;
}
