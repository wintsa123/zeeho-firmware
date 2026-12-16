// 功能：检查请求创建的 unsigned char 向量元素数是否超过 max_size，超限时抛出 std::length_error 异常，防止分配长度溢出。
// 名称：_S_check_init_len
// 地址：0x3c0a18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, std::allocator<unsigned char> >::_S_check_init_len(unsigned int,
   std::allocator<unsigned char> const&) */

uint std::vector<unsigned_char,std::allocator<unsigned_char>>::_S_check_init_len
               (uint param_1,allocator *param_2)

{
  uint uVar1;
  allocator aaStack_14 [8];

  allocator<unsigned_char>::allocator(aaStack_14);
  uVar1 = _S_max_size(aaStack_14);
  allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_14);
  if (uVar1 < param_1) {
    std::__throw_length_error("cannot create std::vector larger than max_size()");
  }
  return param_1;
}
