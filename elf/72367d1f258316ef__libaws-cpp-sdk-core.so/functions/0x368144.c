// 功能：把 const unsigned char* 源区间逐个复制构造到未初始化目标区，使用分配器构造并返回终止指针。
// 名称：__uninitialized_copy_a<unsigned_char_const*,unsigned_char*,unsigned_char>
// 地址：0x368144
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned char* std::__uninitialized_copy_a<unsigned char const*, unsigned char*, unsigned
   char>(unsigned char const*, unsigned char const*, unsigned char*, std::allocator<unsigned char>&)
    */

uchar * std::__uninitialized_copy_a<unsigned_char_const*,unsigned_char*,unsigned_char>
                  (uchar *param_1,uchar *param_2,uchar *param_3,allocator *param_4)

{
  uchar *puVar1;

  puVar1 = uninitialized_copy<unsigned_char_const*,unsigned_char*>(param_1,param_2,param_3);
  return puVar1;
}
