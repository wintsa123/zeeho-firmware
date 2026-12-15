// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<unsigned_int&>
// 地址：0x2f5560
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint * std::forward<unsigned_int&>(type *param_1)

{
  uint *puVar1;

  puVar1 = forward<unsigned_int&>(param_1);
  return puVar1;
}
