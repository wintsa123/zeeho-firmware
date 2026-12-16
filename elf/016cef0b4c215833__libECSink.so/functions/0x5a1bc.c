// 功能：实现 classname[abi:cxx11]：处理相关业务逻辑；调用 AudioSessionECReport::classname_abi_cxx11_、allocator、std::__cxx11::string::string，使用字符串 "AudioSessionECReport"，返回处理结果。
// 名称：classname[abi:cxx11]
// 地址：0x5a1bc
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* AudioSessionECReport::classname[abi:cxx11]() */

AudioSessionECReport * __thiscall
AudioSessionECReport::classname_abi_cxx11_(AudioSessionECReport *this)

{
  allocator aaStack_c [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)this,"AudioSessionECReport",aaStack_c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return this;
}
