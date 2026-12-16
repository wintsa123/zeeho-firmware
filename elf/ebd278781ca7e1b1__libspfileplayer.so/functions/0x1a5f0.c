// 功能：析构 BnFilePlayerCallback 对象。
// 名称：~BnFilePlayerCallback
// 地址：0x1a5f0
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001a59a) */
/* WARNING: Removing unreachable block (ram,0x0001a5a0) */
/* WARNING: Removing unreachable block (ram,0x0001a5aa) */
/* spfileplayer::BnFilePlayerCallback::~BnFilePlayerCallback() */

BnFilePlayerCallback * __thiscall
spfileplayer::BnFilePlayerCallback::~BnFilePlayerCallback(BnFilePlayerCallback *this)

{
  *(undefined4 *)this = 0x2d178;
  *(undefined4 *)(this + 0x10) = 0x2d214;
  *(undefined4 *)(this + 4) = 0x2d1b4;
  android::BnInterface<spfileplayer::IFilePlayerCallback>::~BnInterface
            ((BnInterface<spfileplayer::IFilePlayerCallback> *)this);
  return this;
}
