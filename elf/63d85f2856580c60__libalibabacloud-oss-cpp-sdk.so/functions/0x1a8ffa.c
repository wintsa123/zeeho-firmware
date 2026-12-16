// 功能：实现 uninitialized_copy<unsigned_char*,unsigned_char*>：复制、移动或整理数据；调用 std::uninitialized_copy<unsigned char*, unsigned char*>、std::uninitialized_copy<unsigned_char*,unsigned_char*>、__uninitialized_copy<true>::__uninit_copy<unsigned_char*,unsigned_char*>。
// 名称：uninitialized_copy<unsigned_char*,unsigned_char*>
// 地址：0x1a8ffa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned char* std::uninitialized_copy<unsigned char*, unsigned char*>(unsigned char*, unsigned
   char*, unsigned char*) */

uchar * std::uninitialized_copy<unsigned_char*,unsigned_char*>
                  (uchar *param_1,uchar *param_2,uchar *param_3)

{
  uchar *puVar1;

  puVar1 = __uninitialized_copy<true>::__uninit_copy<unsigned_char*,unsigned_char*>
                     (param_1,param_2,param_3);
  return puVar1;
}
