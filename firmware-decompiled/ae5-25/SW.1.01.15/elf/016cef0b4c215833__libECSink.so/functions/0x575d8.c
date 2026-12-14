// 功能：实现 classname[abi:cxx11]：处理相关业务逻辑；调用 BluetoothCallRequestECReport::classname_abi_cxx11_、allocator、std::__cxx11::string::string，使用字符串 "BluetoothCallRequestECReport"，返回处理结果。
// 名称：classname[abi:cxx11]
// 地址：0x575d8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* BluetoothCallRequestECReport::classname[abi:cxx11]() */

BluetoothCallRequestECReport * __thiscall
BluetoothCallRequestECReport::classname_abi_cxx11_(BluetoothCallRequestECReport *this)

{
  allocator aaStack_c [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)this,"BluetoothCallRequestECReport",aaStack_c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return this;
}
