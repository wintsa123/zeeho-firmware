// 功能：构造 BlueToothCallback 对象。
// 名称：BlueToothCallback
// 地址：0x371f8
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothCallback::BlueToothCallback() */

BlueToothCallback * __thiscall spbt::BlueToothCallback::BlueToothCallback(BlueToothCallback *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  BnBlueToothCallbackImpl::BnBlueToothCallbackImpl((BnBlueToothCallbackImpl *)this);
  iVar2 = *in_r1;
  iVar1 = in_r1[0x12];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  *(int *)(this + 4) = in_r1[0x13];
  return this;
}
