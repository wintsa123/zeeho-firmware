// 功能：析构 BluetoothCallRequestECReport 对象。
// 名称：~BluetoothCallRequestECReport
// 地址：0x57d14
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* BluetoothCallRequestECReport::~BluetoothCallRequestECReport() */

BluetoothCallRequestECReport * __thiscall
BluetoothCallRequestECReport::~BluetoothCallRequestECReport(BluetoothCallRequestECReport *this)

{
  ~BluetoothCallRequestECReport(this);
  operator_delete(this);
  return this;
}
