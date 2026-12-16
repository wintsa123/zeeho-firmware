// 功能：写入大端 32 位值：调用 FUN_00402c00(h)n 后把结果写到 *param_2。
// 名称：FUN_00402cd6
// 地址：0x402cd6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00402cd6(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00402c00(param_1);
  *param_2 = uVar1;
  return;
}
