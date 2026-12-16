// 功能：通过过程链接表转发对 android::WeakMessageHandler::~WeakMessageHandler 的调用。
// 名称：~WeakMessageHandler
// 地址：0x1ada0
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void __thiscall android::WeakMessageHandler::~WeakMessageHandler(WeakMessageHandler *this)

{
  ~WeakMessageHandler(this);
  return;
}
