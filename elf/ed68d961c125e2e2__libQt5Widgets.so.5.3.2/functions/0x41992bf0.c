// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QButtonGroup::buttonClicked、QButtonGroup::buttonPressed、QButtonGroup::buttonReleased、QButtonGroup::buttonToggled，按多分支选择处理路径。
// 名称：FUN_41992bf0
// 地址：0x41992bf0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41992bf0(QButtonGroup *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QButtonGroup::buttonClicked(param_1,*(QAbstractButton **)param_4[1]);
      return;
    case 1:
      QButtonGroup::buttonClicked(param_1,*(int *)param_4[1]);
      return;
    case 2:
      QButtonGroup::buttonPressed(param_1,*(QAbstractButton **)param_4[1]);
      return;
    case 3:
      QButtonGroup::buttonPressed(param_1,*(int *)param_4[1]);
      return;
    case 4:
      QButtonGroup::buttonReleased(param_1,*(QAbstractButton **)param_4[1]);
      return;
    case 5:
      QButtonGroup::buttonReleased(param_1,*(int *)param_4[1]);
      return;
    case 6:
      QButtonGroup::buttonToggled(param_1,*(QAbstractButton **)param_4[1],*(bool *)param_4[2]);
      return;
    case 7:
      QButtonGroup::buttonToggled(param_1,*(int *)param_4[1],*(bool *)param_4[2]);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == QButtonGroup::buttonClicked) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == QButtonGroup::buttonClicked) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
    if (((code *)*puVar2 == QButtonGroup::buttonPressed) && (puVar2[1] == 0)) {
      *puVar1 = 2;
    }
    if (((code *)*puVar2 == QButtonGroup::buttonPressed) && (puVar2[1] == 0)) {
      *puVar1 = 3;
    }
    if (((code *)*puVar2 == QButtonGroup::buttonReleased) && (puVar2[1] == 0)) {
      *puVar1 = 4;
    }
    if (((code *)*puVar2 == QButtonGroup::buttonReleased) && (puVar2[1] == 0)) {
      *puVar1 = 5;
    }
    if (((code *)*puVar2 == QButtonGroup::buttonToggled) && (puVar2[1] == 0)) {
      *puVar1 = 6;
    }
    if (((code *)*puVar2 == QButtonGroup::buttonToggled) && (puVar2[1] == 0)) {
      *puVar1 = 7;
    }
  }
  return;
}
