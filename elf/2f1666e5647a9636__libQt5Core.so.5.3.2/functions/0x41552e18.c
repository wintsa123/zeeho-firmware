// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_41552e18
// 地址：0x41552e18
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41552e18(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar1;
  uVar1 = param_1[1];
  param_1[1] = param_2[1];
  param_2[1] = uVar1;
  uVar1 = param_1[2];
  param_1[2] = param_2[2];
  param_2[2] = uVar1;
  return;
}
