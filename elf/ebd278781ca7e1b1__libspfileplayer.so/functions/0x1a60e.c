// 功能：析构 BnFilePlayerCallback 对象。
// 名称：~BnFilePlayerCallback
// 地址：0x1a60e
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::BnFilePlayerCallback::~BnFilePlayerCallback() */

BnFilePlayerCallback * __thiscall
spfileplayer::BnFilePlayerCallback::~BnFilePlayerCallback(BnFilePlayerCallback *this)

{
  ~BnFilePlayerCallback(this);
  operator_delete(this,0x18);
  return this;
}
