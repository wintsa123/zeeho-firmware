// 功能：调用器：取上下文指针并调用 394b8c，用其 Outcome 错误与重试策略执行 ShouldRetry 判定。
// 名称：FUN_003a01d8
// 地址：0x3a01d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a01d8(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_003a1bfa(param_1);
  uVar1 = FUN_00394b8c(uVar1);
  return uVar1;
}
