// 功能：调用 FUN_004e12e4 对两个参数执行处理，并用 FUN_004fbab4 把返回码归一化为 S2N_RESULT 结果。
// 名称：FUN_004e1694
// 地址：0x4e1694
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004e1694(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_004e12e4(param_1,param_2);
  uVar1 = FUN_004fbab4(uVar1);
  return uVar1;
}
