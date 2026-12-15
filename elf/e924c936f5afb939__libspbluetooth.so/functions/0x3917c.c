// 功能：析构 BnBlueToothCallback 对象。
// 名称：~BnBlueToothCallback
// 地址：0x3917c
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00039162) */
/* WARNING: Removing unreachable block (ram,0x00039150) */
/* WARNING: Removing unreachable block (ram,0x00039158) */
/* WARNING: Removing unreachable block (ram,0x0003916a) */
/* spbt::BnBlueToothCallback::~BnBlueToothCallback() */

BnBlueToothCallback * __thiscall
spbt::BnBlueToothCallback::~BnBlueToothCallback(BnBlueToothCallback *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xc];
  *(int *)(this + 4) = in_r1[0xd];
  android::BnInterface<spbt::IBlueToothCallback>::~BnInterface
            ((BnInterface<spbt::IBlueToothCallback> *)this);
  return this;
}
