// 功能：通过过程链接表转发对 std::__uninitialized_copy_a 的调用。
// 名称：__uninitialized_copy_a<unsigned_char_const*,unsigned_char*,unsigned_char>
// 地址：0x2ed554
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uchar * std::__uninitialized_copy_a<unsigned_char_const*,unsigned_char*,unsigned_char>
                  (uchar *param_1,uchar *param_2,uchar *param_3,allocator *param_4)

{
  uchar *puVar1;

  puVar1 = __uninitialized_copy_a<unsigned_char_const*,unsigned_char*,unsigned_char>
                     (param_1,param_2,param_3,param_4);
  return puVar1;
}
