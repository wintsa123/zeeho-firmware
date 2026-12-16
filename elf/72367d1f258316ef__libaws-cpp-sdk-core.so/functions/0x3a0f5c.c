// 功能：调用器：取捕获上下文（3a2738/3a2ee8+3a2f00）并调用 39d746，解析响应流 XML 并处理解析错误。
// 名称：FUN_003a0f5c
// 地址：0x3a0f5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a0f5c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_003a2738(param_2);
  FUN_0039d746(param_1,uVar1);
  return param_1;
}
