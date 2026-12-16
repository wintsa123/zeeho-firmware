// 功能：析构 BpVideoInCallback 对象。
// 名称：~BpVideoInCallback
// 地址：0x1becc
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to BpVideoInCallback::~BpVideoInCallback() */

void __thiscall BpVideoInCallback::~BpVideoInCallback(BpVideoInCallback *this)

{
  ~BpVideoInCallback(this + *(int *)(*(int *)this + -0xc));
  return;
}
