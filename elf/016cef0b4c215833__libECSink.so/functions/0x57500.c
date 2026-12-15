// 功能：构造 BluetoothCallRequestECReport 对象。
// 名称：BluetoothCallRequestECReport
// 地址：0x57500
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* BluetoothCallRequestECReport::BluetoothCallRequestECReport(int, char const*, char const*) */

BluetoothCallRequestECReport * __thiscall
BluetoothCallRequestECReport::BluetoothCallRequestECReport
          (BluetoothCallRequestECReport *this,int param_1,char *param_2,char *param_3)

{
  allocator aaStack_18 [4];
  allocator aaStack_14 [8];

  ECReportEvent::ECReportEvent((ECReportEvent *)this);
  *(undefined ***)this = &PTR__BluetoothCallRequestECReport_00074990;
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)(this + 4),param_2,aaStack_18);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)(this + 0x1c),param_3,aaStack_14);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  *(int *)(this + 0x34) = param_1;
  return this;
}
