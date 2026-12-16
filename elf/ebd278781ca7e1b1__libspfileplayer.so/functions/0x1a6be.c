// 功能：析构 FilePlayerCallback 对象。
// 名称：~FilePlayerCallback
// 地址：0x1a6be
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayerCallback::~FilePlayerCallback() */

FilePlayerCallback * __thiscall
spfileplayer::FilePlayerCallback::~FilePlayerCallback(FilePlayerCallback *this)

{
  ~FilePlayerCallback(this);
  operator_delete(this,0x18);
  return this;
}
