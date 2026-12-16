// 功能：通过过程链接表转发对 android::sp::~sp 的调用。
// 名称：~sp
// 地址：0x11a54
// 组件：libwork_queue.so.2.0.0
// 反编译器：Ghidra 12.2

void __thiscall android::sp<service_utils::AccWorkItem>::~sp(sp<service_utils::AccWorkItem> *this)

{
  ~sp(this);
  return;
}
