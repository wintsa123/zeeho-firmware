// 功能：析构 BnBlueToothCallbackImpl 对象。
// 名称：~BnBlueToothCallbackImpl
// 地址：0x39264
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spbt::BnBlueToothCallbackImpl::~BnBlueToothCallbackImpl() */

void __thiscall
spbt::BnBlueToothCallbackImpl::~BnBlueToothCallbackImpl(BnBlueToothCallbackImpl *this)

{
  ~BnBlueToothCallbackImpl(this + *(int *)(*(int *)this + -0xc));
  return;
}
