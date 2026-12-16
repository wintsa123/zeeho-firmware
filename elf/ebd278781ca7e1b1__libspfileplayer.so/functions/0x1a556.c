// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x1a556
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BnInterface<spfileplayer::IFilePlayerCallback>::~BnInterface() */

void __thiscall
android::BnInterface<spfileplayer::IFilePlayerCallback>::~BnInterface
          (BnInterface<spfileplayer::IFilePlayerCallback> *this)

{
  ~BnInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}
