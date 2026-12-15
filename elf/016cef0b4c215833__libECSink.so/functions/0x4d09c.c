// 功能：通过过程链接表转发对 std::shared_ptr::shared_ptr 的调用。
// 名称：shared_ptr<GetQRCodeUrlECReport,void>
// 地址：0x4d09c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::shared_ptr<ECReportEvent>::shared_ptr<GetQRCodeUrlECReport,void>
          (shared_ptr<ECReportEvent> *this,GetQRCodeUrlECReport *param_1)

{
  shared_ptr<GetQRCodeUrlECReport,void>(this,param_1);
  return;
}
