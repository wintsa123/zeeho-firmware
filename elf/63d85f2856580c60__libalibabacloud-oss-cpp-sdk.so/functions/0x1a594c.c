// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 __relocate_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>，返回处理结果。
// 名称：_S_do_relocate
// 地址：0x1a594c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, std::allocator<unsigned char> >::_S_do_relocate(unsigned char*,
   unsigned char*, unsigned char*, std::allocator<unsigned char>&, std::integral_constant<bool,
   true>) */

uchar * std::vector<unsigned_char,std::allocator<unsigned_char>>::_S_do_relocate
                  (uchar *param_1,uchar *param_2,uchar *param_3,allocator *param_4)

{
  uchar *puVar1;

  puVar1 = __relocate_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
                     (param_1,param_2,param_3,param_4);
  return puVar1;
}
