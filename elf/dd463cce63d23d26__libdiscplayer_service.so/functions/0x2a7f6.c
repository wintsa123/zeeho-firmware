// 功能：析构 BpDiscPlayerCallback 对象。
// 名称：~BpDiscPlayerCallback
// 地址：0x2a7f6
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to BpDiscPlayerCallback::~BpDiscPlayerCallback() */

void __thiscall BpDiscPlayerCallback::~BpDiscPlayerCallback(BpDiscPlayerCallback *this)

{
  ~BpDiscPlayerCallback(this + *(int *)(*(int *)this + -0xc));
  return;
}
