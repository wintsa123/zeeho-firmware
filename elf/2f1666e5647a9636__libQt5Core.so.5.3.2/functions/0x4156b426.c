// 功能：QSettings：设置 值。
// 名称：setValue
// 地址：0x4156b426
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::setValue(QString const&, QVariant const&) */

void QSettings::setValue(QString *param_1,QVariant *param_2)

{
  undefined4 in_r3;
  int *piVar1;
  QVariant *pQStack_14;

  piVar1 = *(int **)(param_1 + 4);
  pQStack_14 = param_2;
  FUN_4156b3fa(&pQStack_14,piVar1,param_2,in_r3,param_1);
  (**(code **)(*piVar1 + 0xc))(piVar1,&pQStack_14);
  FUN_4156b018(piVar1);
  FUN_414d7bdc(&pQStack_14);
  return;
}
