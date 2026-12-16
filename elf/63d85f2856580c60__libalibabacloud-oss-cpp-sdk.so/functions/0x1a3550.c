// 功能：实现 __uninit_default_n<unsigned_char*,unsigned_int>：清理、释放相关资源或注销对象；调用 std::__uninitialized_default_n_1<true>::__uninit_default_n<unsigned char*, unsigned int>、std::__uninitialized_default_n_1<true>::__uninit_default_n<unsigned_char*,unsigned_int>、fill_n<unsi…
// 名称：__uninit_default_n<unsigned_char*,unsigned_int>
// 地址：0x1a3550
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* unsigned char* std::__uninitialized_default_n_1<true>::__uninit_default_n<unsigned char*,
   unsigned int>(unsigned char*, unsigned int) */

uchar * std::__uninitialized_default_n_1<true>::__uninit_default_n<unsigned_char*,unsigned_int>
                  (uchar *param_1,uint param_2)

{
  uchar *puVar1;
  uchar local_9;

  local_9 = '\0';
  puVar1 = fill_n<unsigned_char*,unsigned_int,unsigned_char>(param_1,param_2,&local_9);
  return puVar1;
}
