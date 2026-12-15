// 功能：调用器：取捕获上下文（3a239e/3a2dbc+3a2dd4）并调用 39c174，把 HTTP Outcome 转为 JsonValue 结果。
// 名称：FUN_003a0ad4
// 地址：0x3a0ad4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a0ad4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_003a239e(param_2);
  FUN_0039c174(param_1,uVar1);
  return param_1;
}
