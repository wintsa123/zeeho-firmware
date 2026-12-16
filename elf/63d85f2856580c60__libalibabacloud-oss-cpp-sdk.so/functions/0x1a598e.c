// 功能：实现 __uninitialized_copy_a<std::move_iterator<unsigned_char*>,unsigned_char*,unsigned_char>：复制、移动或整理数据；调用 std::move_iterator<unsigned char*>, unsigned char*, unsigned char>、std::move_iterator<unsigned_char*>,unsigned_char*,unsigned_char>、uninitialized_copy<s…
// 名称：__uninitialized_copy_a<std::move_iterator<unsigned_char*>,unsigned_char*,unsigned_char>
// 地址：0x1a598e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001a59a2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned char* std::__uninitialized_copy_a<std::move_iterator<unsigned char*>, unsigned char*,
   unsigned char>(std::move_iterator<unsigned char*>, std::move_iterator<unsigned char*>, unsigned
   char*, std::allocator<unsigned char>&) */

uchar * std::__uninitialized_copy_a<std::move_iterator<unsigned_char*>,unsigned_char*,unsigned_char>
                  (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uchar *puVar1;

  puVar1 = uninitialized_copy<std::move_iterator<unsigned_char*>,unsigned_char*>
                     (param_1,param_2,param_3);
  return puVar1;
}
