// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186dff2、QPalette::QPalette，读写参数对象字段。
// 名称：FUN_41873bba
// 地址：0x41873bba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41873bba(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar1 = *(undefined4 *)(param_1 + 8);
  *param_2 = 0;
  param_2[1] = uVar2;
  param_2[2] = uVar1;
  FUN_4186dff2();
  QPalette::QPalette((QPalette *)(param_2 + 3),(QPalette *)(param_1 + 0xc));
  return;
}
