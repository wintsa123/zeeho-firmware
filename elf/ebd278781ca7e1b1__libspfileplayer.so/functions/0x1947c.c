// 功能：构造 FilePlayerCallback 对象。
// 名称：FilePlayerCallback
// 地址：0x1947c
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayerCallback::FilePlayerCallback() */

FilePlayerCallback * __thiscall
spfileplayer::FilePlayerCallback::FilePlayerCallback(FilePlayerCallback *this)

{
  android::RefBase::RefBase((RefBase *)(this + 0x10));
  BnFilePlayerCallback::BnFilePlayerCallback((BnFilePlayerCallback *)this);
  *(undefined4 *)this = 0x2be04;
  *(undefined4 *)(this + 0x10) = 0x2bea0;
  *(undefined4 *)(this + 4) = 0x2be40;
  return this;
}
