// 功能：实现 __uninitialized_default_n_a<unsigned_char*,unsigned_int,unsigned_char>：处理相关业务逻辑；调用 std::__uninitialized_default_n_a<unsigned char*, unsigned int, unsigned char>、std::__uninitialized_default_n_a<unsigned_char*,unsigned_int,unsigned_char>、__uninitialized_d…
// 名称：__uninitialized_default_n_a<unsigned_char*,unsigned_int,unsigned_char>
// 地址：0x1a3234
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned char* std::__uninitialized_default_n_a<unsigned char*, unsigned int, unsigned
   char>(unsigned char*, unsigned int, std::allocator<unsigned char>&) */

uchar * std::__uninitialized_default_n_a<unsigned_char*,unsigned_int,unsigned_char>
                  (uchar *param_1,uint param_2,allocator *param_3)

{
  uchar *puVar1;

  puVar1 = __uninitialized_default_n<unsigned_char*,unsigned_int>(param_1,param_2);
  return puVar1;
}
