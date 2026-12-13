// 功能：析构 BluetoothCallRequestECReport 对象。
// 名称：~BluetoothCallRequestECReport
// 地址：0x57ccc
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* BluetoothCallRequestECReport::~BluetoothCallRequestECReport() */

BluetoothCallRequestECReport * __thiscall
BluetoothCallRequestECReport::~BluetoothCallRequestECReport(BluetoothCallRequestECReport *this)

{
  *(undefined ***)this = &PTR__BluetoothCallRequestECReport_00074990;
  std::__cxx11::string::~string((string *)(this + 0x1c));
  std::__cxx11::string::~string((string *)(this + 4));
  ECReportEvent::~ECReportEvent((ECReportEvent *)this);
  return this;
}
