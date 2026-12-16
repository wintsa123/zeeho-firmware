// 功能：析构 IDiscPlayerCallback 对象。
// 名称：~IDiscPlayerCallback
// 地址：0x2a582
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spdiscplayer::IDiscPlayerCallback::~IDiscPlayerCallback() */

void __thiscall spdiscplayer::IDiscPlayerCallback::~IDiscPlayerCallback(IDiscPlayerCallback *this)

{
  ~IDiscPlayerCallback(this + *(int *)(*(int *)this + -0xc));
  return;
}
