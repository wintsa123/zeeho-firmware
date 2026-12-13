// 功能：通过过程链接表转发对 libutils.so::android::CallStack::~CallStack 的调用。
// 名称：~CallStack
// 地址：0x123c0
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void __thiscall android::CallStack::~CallStack(CallStack *this)

{
  ~CallStack(this);
  return;
}
