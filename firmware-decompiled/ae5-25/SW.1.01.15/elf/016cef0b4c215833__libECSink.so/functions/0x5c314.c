// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：classname[abi:cxx11]
// 地址：0x5c314
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* TouchECEvent::classname[abi:cxx11]() */

TouchECEvent * __thiscall TouchECEvent::classname_abi_cxx11_(TouchECEvent *this)

{
  allocator aaStack_c [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)this,"TouchECEvent",aaStack_c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return this;
}
