// 功能：从 AdjustClockSkew 回调捕获区取出上下文指针。
// 名称：FUN_003a1bfa
// 地址：0x3a1bfa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a1bfa(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_003a2b46(param_1);
  return *puVar1;
}
