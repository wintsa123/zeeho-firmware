// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186dfd8，读写参数对象字段，返回处理结果。
// 名称：FUN_41988dc0
// 地址：0x41988dc0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41988dc0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int unaff_r5;
  int unaff_r7;

  *(char *)(unaff_r5 + unaff_r7) = (char)param_1;
  uVar1 = *param_2;
  *param_1 = uVar1;
  FUN_4186dfd8(uVar1,param_2,param_2);
  return param_1;
}
