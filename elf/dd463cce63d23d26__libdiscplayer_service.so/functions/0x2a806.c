// 功能：析构 BpDiscPlayerCallback 对象。
// 名称：~BpDiscPlayerCallback
// 地址：0x2a806
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* BpDiscPlayerCallback::~BpDiscPlayerCallback() */

BpDiscPlayerCallback * __thiscall
BpDiscPlayerCallback::~BpDiscPlayerCallback(BpDiscPlayerCallback *this)

{
  ~BpDiscPlayerCallback(this);
  operator_delete(this,0x1c);
  return this;
}
