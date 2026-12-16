// 功能：析构 BlueToothCallback 对象。
// 名称：~BlueToothCallback
// 地址：0x39324
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000392c8) */
/* WARNING: Removing unreachable block (ram,0x000392b6) */
/* WARNING: Removing unreachable block (ram,0x000392ae) */
/* WARNING: Removing unreachable block (ram,0x000392c0) */
/* WARNING: Removing unreachable block (ram,0x000392a2) */
/* spbt::BlueToothCallback::~BlueToothCallback() */

BlueToothCallback * __thiscall spbt::BlueToothCallback::~BlueToothCallback(BlueToothCallback *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0x12];
  *(int *)(this + 4) = in_r1[0x13];
  BnBlueToothCallbackImpl::~BnBlueToothCallbackImpl((BnBlueToothCallbackImpl *)this);
  return this;
}
