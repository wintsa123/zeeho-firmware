// 功能：通过过程链接表转发对 accessory::AutoTrace::~AutoTrace 的调用。
// 名称：~AutoTrace
// 地址：0x20fbc
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void __thiscall accessory::AutoTrace::~AutoTrace(AutoTrace *this)

{
  ~AutoTrace(this);
  return;
}
