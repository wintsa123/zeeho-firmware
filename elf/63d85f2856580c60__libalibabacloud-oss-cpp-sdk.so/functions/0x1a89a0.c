// 功能：实现 __uninitialized_copy_a<unsigned_char*,unsigned_char*,unsigned_char>：复制、移动或整理数据；调用 std::__uninitialized_copy_a<unsigned char*, unsigned char*, unsigned char>、std::__uninitialized_copy_a<unsigned_char*,unsigned_char*,unsigned_char>、uninitialized_copy<unsig…
// 名称：__uninitialized_copy_a<unsigned_char*,unsigned_char*,unsigned_char>
// 地址：0x1a89a0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned char* std::__uninitialized_copy_a<unsigned char*, unsigned char*, unsigned
   char>(unsigned char*, unsigned char*, unsigned char*, std::allocator<unsigned char>&) */

uchar * std::__uninitialized_copy_a<unsigned_char*,unsigned_char*,unsigned_char>
                  (uchar *param_1,uchar *param_2,uchar *param_3,allocator *param_4)

{
  uchar *puVar1;

  puVar1 = uninitialized_copy<unsigned_char*,unsigned_char*>(param_1,param_2,param_3);
  return puVar1;
}
