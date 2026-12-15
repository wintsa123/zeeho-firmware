// 功能：实现 __uninitialized_default_n<unsigned_char*,unsigned_int>：处理相关业务逻辑；调用 std::__uninitialized_default_n<unsigned char*, unsigned int>、std::__uninitialized_default_n<unsigned_char*,unsigned_int>、__uninitialized_default_n_1<true>::__uninit_default_n<unsigned_cha…
// 名称：__uninitialized_default_n<unsigned_char*,unsigned_int>
// 地址：0x1a3416
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned char* std::__uninitialized_default_n<unsigned char*, unsigned int>(unsigned char*,
   unsigned int) */

uchar * std::__uninitialized_default_n<unsigned_char*,unsigned_int>(uchar *param_1,uint param_2)

{
  uchar *puVar1;

  puVar1 = __uninitialized_default_n_1<true>::__uninit_default_n<unsigned_char*,unsigned_int>
                     (param_1,param_2);
  return puVar1;
}
