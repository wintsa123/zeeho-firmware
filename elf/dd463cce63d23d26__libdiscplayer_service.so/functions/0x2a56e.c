// 功能：析构 IDiscPlayerCallback 对象。
// 名称：~IDiscPlayerCallback
// 地址：0x2a56e
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::IDiscPlayerCallback::~IDiscPlayerCallback() */

IDiscPlayerCallback * __thiscall
spdiscplayer::IDiscPlayerCallback::~IDiscPlayerCallback(IDiscPlayerCallback *this)

{
  ~IDiscPlayerCallback(this);
  operator_delete(this,0xc);
  return this;
}
