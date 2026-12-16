// 功能：析构 IFilePlayerCallback 对象。
// 名称：~IFilePlayerCallback
// 地址：0x241fe
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::IFilePlayerCallback::~IFilePlayerCallback() */

IFilePlayerCallback * __thiscall
spfileplayer::IFilePlayerCallback::~IFilePlayerCallback(IFilePlayerCallback *this)

{
  ~IFilePlayerCallback(this);
  operator_delete(this,0xc);
  return this;
}
