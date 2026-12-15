// 功能：通过过程链接表转发对 std::shared_ptr::shared_ptr 的调用。
// 名称：shared_ptr<BluetoothCallRequestECReport,void>
// 地址：0x4bee4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::shared_ptr<ECReportEvent>::shared_ptr<BluetoothCallRequestECReport,void>
          (shared_ptr<ECReportEvent> *this,BluetoothCallRequestECReport *param_1)

{
  shared_ptr<BluetoothCallRequestECReport,void>(this,param_1);
  return;
}
