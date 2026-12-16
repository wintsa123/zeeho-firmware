// 功能：析构 BpFilePlayerCallback 对象。
// 名称：~BpFilePlayerCallback
// 地址：0x24496
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* BpFilePlayerCallback::~BpFilePlayerCallback() */

BpFilePlayerCallback * __thiscall
BpFilePlayerCallback::~BpFilePlayerCallback(BpFilePlayerCallback *this)

{
  ~BpFilePlayerCallback(this);
  operator_delete(this,0x1c);
  return this;
}
