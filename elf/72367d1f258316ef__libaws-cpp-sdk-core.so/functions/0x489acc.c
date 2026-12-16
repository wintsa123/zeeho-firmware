// 功能：调用 s2n_connection_is_quic_enabled 并返回其结果。
// 名称：FUN_00489acc
// 地址：0x489acc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00489acc(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = s2n_connection_is_quic_enabled(param_1);
  return uVar1;
}
