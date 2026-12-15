// 功能：析构 SimpleLooperCallback 对象。
// 名称：~SimpleLooperCallback
// 地址：0x1ec06
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::SimpleLooperCallback::~SimpleLooperCallback() */

void __thiscall android::SimpleLooperCallback::~SimpleLooperCallback(SimpleLooperCallback *this)

{
  ~SimpleLooperCallback(this + *(int *)(*(int *)this + -0xc));
  return;
}
