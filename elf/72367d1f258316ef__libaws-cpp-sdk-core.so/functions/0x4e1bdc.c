// 功能：调用 FUN_004e16b8 处理两个参数，并将返回码经 FUN_004fbab4 统一转换为 S2N_RESULT 结果。
// 名称：FUN_004e1bdc
// 地址：0x4e1bdc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004e1bdc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_004e16b8(param_1,param_2);
  uVar1 = FUN_004fbab4(uVar1);
  return uVar1;
}
