// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：classname[abi:cxx11]
// 地址：0x4f8d4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* GetQRCodeUrlECReport::classname[abi:cxx11]() */

GetQRCodeUrlECReport * __thiscall
GetQRCodeUrlECReport::classname_abi_cxx11_(GetQRCodeUrlECReport *this)

{
  allocator aaStack_c [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)this,"GetQRCodeUrlECReport",aaStack_c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return this;
}
