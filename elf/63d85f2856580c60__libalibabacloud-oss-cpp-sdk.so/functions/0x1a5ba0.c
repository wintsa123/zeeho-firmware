// 功能：实现 __uninit_fill_n<unsigned_char*,unsigned_int,unsigned_char>：清理、释放相关资源或注销对象；调用 __uninit_fill_n<unsigned char*, unsigned int, unsigned char>、fill_n<unsigned_char*,unsigned_int,unsigned_char>。
// 名称：__uninit_fill_n<unsigned_char*,unsigned_int,unsigned_char>
// 地址：0x1a5ba0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* unsigned char* std::__uninitialized_fill_n<true>::__uninit_fill_n<unsigned char*, unsigned int,
   unsigned char>(unsigned char*, unsigned int, unsigned char const&) */

uchar * std::__uninitialized_fill_n<true>::
        __uninit_fill_n<unsigned_char*,unsigned_int,unsigned_char>
                  (uchar *param_1,uint param_2,uchar *param_3)

{
  uchar *puVar1;

  puVar1 = fill_n<unsigned_char*,unsigned_int,unsigned_char>(param_1,param_2,param_3);
  return puVar1;
}
