// 功能：析构 FilePlayerCallback 对象。
// 名称：~FilePlayerCallback
// 地址：0x1a6a0
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001a64a) */
/* WARNING: Removing unreachable block (ram,0x0001a644) */
/* WARNING: Removing unreachable block (ram,0x0001a654) */
/* spfileplayer::FilePlayerCallback::~FilePlayerCallback() */

FilePlayerCallback * __thiscall
spfileplayer::FilePlayerCallback::~FilePlayerCallback(FilePlayerCallback *this)

{
  *(undefined4 *)this = 0x2be04;
  *(undefined4 *)(this + 0x10) = 0x2bea0;
  *(undefined4 *)(this + 4) = 0x2be40;
  BnFilePlayerCallback::~BnFilePlayerCallback((BnFilePlayerCallback *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x10));
  return this;
}
