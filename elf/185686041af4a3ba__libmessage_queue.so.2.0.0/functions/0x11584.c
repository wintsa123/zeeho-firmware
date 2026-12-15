// 功能：通过过程链接表转发对 android::sp::~sp 的调用。
// 名称：~sp
// 地址：0x11584
// 组件：libmessage_queue.so.2.0.0
// 反编译器：Ghidra 12.2

void __thiscall android::sp<android::MessageHandler>::~sp(sp<android::MessageHandler> *this)

{
  ~sp(this);
  return;
}
