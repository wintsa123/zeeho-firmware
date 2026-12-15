// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<void(*&)(unsigned_int,long_long,long_long,void*)>
// 地址：0x16aa40
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::move<void(*&)(unsigned_int,long_long,long_long,void*)>
                 (_func_void_uint_longlong_longlong_void_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<void(*&)(unsigned_int,long_long,long_long,void*)>(param_1);
  return ptVar1;
}
