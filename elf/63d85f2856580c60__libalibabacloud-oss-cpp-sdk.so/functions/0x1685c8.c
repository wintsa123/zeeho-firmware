// 功能：通过过程链接表转发对 std::__uninitialized_default_n_a 的调用。
// 名称：__uninitialized_default_n_a<unsigned_char*,unsigned_int,unsigned_char>
// 地址：0x1685c8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uchar * std::__uninitialized_default_n_a<unsigned_char*,unsigned_int,unsigned_char>
                  (uchar *param_1,uint param_2,allocator *param_3)

{
  uchar *puVar1;

  puVar1 = __uninitialized_default_n_a<unsigned_char*,unsigned_int,unsigned_char>
                     (param_1,param_2,param_3);
  return puVar1;
}
