// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<unsigned_short&>
// 地址：0x30a8ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort * std::forward<unsigned_short&>(type *param_1)

{
  ushort *puVar1;

  puVar1 = forward<unsigned_short&>(param_1);
  return puVar1;
}
