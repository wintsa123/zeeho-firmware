// 功能：构造 BnFilePlayerCallback 对象。
// 名称：BnFilePlayerCallback
// 地址：0x19424
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::BnFilePlayerCallback::BnFilePlayerCallback() */

BnFilePlayerCallback * __thiscall
spfileplayer::BnFilePlayerCallback::BnFilePlayerCallback(BnFilePlayerCallback *this)

{
  android::BnInterface<spfileplayer::IFilePlayerCallback>::BnInterface();
  *(undefined4 *)this = 0x2d178;
  *(undefined4 *)(this + 0x10) = 0x2d214;
  *(undefined4 *)(this + 4) = 0x2d1b4;
  return this;
}
