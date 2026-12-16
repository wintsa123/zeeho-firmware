// 功能：实现 __uninit_copy<unsigned_char*,unsigned_char*>：清理、释放相关资源或注销对象；调用 std::__uninitialized_copy<true>::__uninit_copy<unsigned char*, unsigned char*>、std::__uninitialized_copy<true>::__uninit_copy<unsigned_char*,unsigned_char*>、copy<unsigned_char*,unsigned_char*>。
// 名称：__uninit_copy<unsigned_char*,unsigned_char*>
// 地址：0x1a93c6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* unsigned char* std::__uninitialized_copy<true>::__uninit_copy<unsigned char*, unsigned
   char*>(unsigned char*, unsigned char*, unsigned char*) */

uchar * std::__uninitialized_copy<true>::__uninit_copy<unsigned_char*,unsigned_char*>
                  (uchar *param_1,uchar *param_2,uchar *param_3)

{
  uchar *puVar1;

  puVar1 = copy<unsigned_char*,unsigned_char*>(param_1,param_2,param_3);
  return puVar1;
}
