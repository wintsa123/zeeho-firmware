// 功能：调用 QIntValidator::bottomChanged 处理状态变化。
// 名称：FUN_41bc28a8
// 地址：0x41bc28a8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bc28a8(QIntValidator *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (param_2 == 0) {
    if (param_3 == 0) {
      QIntValidator::bottomChanged(param_1,*(int *)param_4[1]);
      return;
    }
    if (param_3 == 1) {
      QIntValidator::topChanged(param_1,*(int *)param_4[1]);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == QIntValidator::bottomChanged) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == QIntValidator::topChanged) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
  }
  return;
}
