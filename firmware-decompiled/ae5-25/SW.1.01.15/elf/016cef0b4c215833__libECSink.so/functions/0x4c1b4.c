// 功能：通过过程链接表转发对 std::shared_ptr::shared_ptr 的调用。
// 名称：shared_ptr<PhoneStatusMessageChangeECReport,void>
// 地址：0x4c1b4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::shared_ptr<ECReportEvent>::shared_ptr<PhoneStatusMessageChangeECReport,void>
          (shared_ptr<ECReportEvent> *this,PhoneStatusMessageChangeECReport *param_1)

{
  shared_ptr<PhoneStatusMessageChangeECReport,void>(this,param_1);
  return;
}
