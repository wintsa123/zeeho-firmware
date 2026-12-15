// 功能：实现 __relocate_a_1<unsigned_char,unsigned_char>：处理相关业务逻辑；调用 std::__relocate_a_1<unsigned char, unsigned char>、std::__relocate_a_1<unsigned_char,unsigned_char>、memmove，根据条件分支处理，读写参数对象字段。
// 名称：__relocate_a_1<unsigned_char,unsigned_char>
// 地址：0x1a5bc0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__is_bitwise_relocatable<unsigned char, void>::value, unsigned char*>::type
   std::__relocate_a_1<unsigned char, unsigned char>(unsigned char*, unsigned char*, unsigned char*,
   std::allocator<unsigned char>&) */

uchar * std::__relocate_a_1<unsigned_char,unsigned_char>
                  (uchar *param_1,uchar *param_2,uchar *param_3,allocator *param_4)

{
  size_t __n;

  __n = (int)param_2 - (int)param_1;
  if (0 < (int)__n) {
    memmove(param_3,param_1,__n);
  }
  return param_3 + __n;
}
