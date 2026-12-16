// 功能：检查 vector<string> 请求的初始元素数是否超过 max_size；超限时抛出 length_error，避免分配溢出。
// 名称：_S_check_init_len
// 地址：0x3c5370
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_S_check_init_len(unsigned int, std::allocator<std::__cxx11::string > const&) */

uint std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_S_check_init_len
               (uint param_1,allocator *param_2)

{
  uint uVar1;
  allocator aaStack_14 [8];

  allocator<std::__cxx11::string>::allocator(aaStack_14);
  uVar1 = _S_max_size(aaStack_14);
  allocator<std::__cxx11::string>::~allocator((allocator<std::__cxx11::string> *)aaStack_14);
  if (uVar1 < param_1) {
    std::__throw_length_error("cannot create std::vector larger than max_size()");
  }
  return param_1;
}
