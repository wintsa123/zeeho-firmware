// 功能：析构 WeakMessageHandler 对象。
// 名称：~WeakMessageHandler
// 地址：0x1eaf0
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::WeakMessageHandler::~WeakMessageHandler() */

void __thiscall android::WeakMessageHandler::~WeakMessageHandler(WeakMessageHandler *this)

{
  ~WeakMessageHandler(this + *(int *)(*(int *)this + -0xc));
  return;
}
