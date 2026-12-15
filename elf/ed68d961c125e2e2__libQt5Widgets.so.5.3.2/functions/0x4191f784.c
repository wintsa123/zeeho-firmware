// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_4191f784
// 地址：0x4191f784
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4191f784(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = **(undefined4 **)*param_2;
  param_1[2] = param_4;
  *param_1 = param_3;
  param_1[1] = uVar1;
  return;
}
