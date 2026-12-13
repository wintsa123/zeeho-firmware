// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：classname[abi:cxx11]
// 地址：0x5c230
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* SystemKeyECEvent::classname[abi:cxx11]() */

SystemKeyECEvent * __thiscall SystemKeyECEvent::classname_abi_cxx11_(SystemKeyECEvent *this)

{
  allocator aaStack_c [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)this,"SystemKeyECEvent",aaStack_c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return this;
}
