// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<unsigned_long_long_const&>
// 地址：0x2f880c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulonglong * std::forward<unsigned_long_long_const&>(type *param_1)

{
  ulonglong *puVar1;

  puVar1 = forward<unsigned_long_long_const&>(param_1);
  return puVar1;
}
