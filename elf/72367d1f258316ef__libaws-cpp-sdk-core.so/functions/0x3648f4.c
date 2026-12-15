// 功能：在未初始化存储上逐元素移动构造 unsigned char，并调用 allocator_traits::construct，返回构造后终止指针。
// 名称：__uninitialized_copy_a<std::move_iterator<unsigned_char*>,unsigned_char*,unsigned_char>
// 地址：0x3648f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00364908 */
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
