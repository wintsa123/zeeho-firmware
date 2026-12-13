// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：classname[abi:cxx11]
// 地址：0x550e4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ConnectedBtAddressECEvent::classname[abi:cxx11]() */

ConnectedBtAddressECEvent * __thiscall
ConnectedBtAddressECEvent::classname_abi_cxx11_(ConnectedBtAddressECEvent *this)

{
  allocator aaStack_c [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)this,"ConnectedBtAddressECEvent",aaStack_c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return this;
}
