// 功能：通过过程链接表转发对 libutils.so::android::ProcessCallStack::~ProcessCallStack 的调用。
// 名称：~ProcessCallStack
// 地址：0x121a4
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void __thiscall android::ProcessCallStack::~ProcessCallStack(ProcessCallStack *this)

{
  ~ProcessCallStack(this);
  return;
}
