// 功能：QSpinBox：设置 DisplayIntegerBase。
// 名称：setDisplayIntegerBase
// 地址：0x418f308e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSpinBox::setDisplayIntegerBase(int) */

void __thiscall QSpinBox::setDisplayIntegerBase(QSpinBox *this,int param_1)

{
  int *piVar1;
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  piVar1 = *(int **)(this + 4);
  if (0x22 < param_1 - 2U) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = -0x3d;
    local_1c[5] = '\x01';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qspinbox.cpp";
    local_10 = "void QSpinBox::setDisplayIntegerBase(int)";
    local_c = "default";
    QMessageLogger::warning(local_1c,"QSpinBox::setDisplayIntegerBase: Invalid base (%d)");
    param_1 = 10;
  }
  if (piVar1[0x70] != param_1) {
    piVar1[0x70] = param_1;
    (**(code **)(*piVar1 + 0x1c))(piVar1);
  }
  return;
}
