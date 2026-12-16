// 功能：调用器：取捕获上下文（3a1f30/3a2c06+3a2c1e）并调用 3974d0，以请求、写/读限流器发起 MakeRequest。
// 名称：FUN_003a0568
// 地址：0x3a0568
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a0568(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_003a1f30(param_2);
  FUN_003974d0(param_1,uVar1);
  return param_1;
}
