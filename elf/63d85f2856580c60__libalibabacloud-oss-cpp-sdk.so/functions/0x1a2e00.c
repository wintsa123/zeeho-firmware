// 功能：实现 _S_check_init_len：检查条件或比较数据并返回判断结果；调用 allocator、_S_max_size、std::__throw_length_error、max_size，使用字符串 "cannot create std::vector larger than max_siz…"，根据条件分支处理，返回处理结果。
// 名称：_S_check_init_len
// 地址：0x1a2e00
// 组件：libalibabacloud-oss-cpp-sdk.so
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
