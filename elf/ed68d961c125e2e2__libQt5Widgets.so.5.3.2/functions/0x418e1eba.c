// 功能：QLineEdit：设置 Selection。
// 名称：setSelection
// 地址：0x418e1eba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::setSelection(int, int) */

void __thiscall QLineEdit::setSelection(QLineEdit *this,int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_58;
  undefined4 uStack_54;
  char *local_50;
  char *local_4c;
  char *local_48;

  iVar3 = *(int *)(this + 4);
  if ((param_1 < 0) ||
     (*(int *)(*(int *)(*(QWidgetLineControl **)(iVar3 + 0x100) + 8) + 4) < param_1)) {
    local_58 = 1;
    uStack_54 = 999;
    local_50 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qlineedit.cpp"
    ;
    local_4c = "void QLineEdit::setSelection(int, int)";
    local_48 = "default";
    QMessageLogger::warning
              ((char *)&local_58,"QLineEdit::setSelection: Invalid start position (%d)",param_1);
  }
  else {
    QWidgetLineControl::setSelection(*(QWidgetLineControl **)(iVar3 + 0x100),param_1,param_2);
    iVar1 = FUN_418e15f2(*(undefined4 *)(iVar3 + 0x100));
    if (iVar1 != 0) {
      QStyleOptionFrame::QStyleOptionFrame((QStyleOptionFrame *)&local_58);
      initStyleOption(this,(QStyleOptionFrame *)&local_58);
      piVar2 = (int *)QWidget::style((QWidget *)this);
      iVar1 = (**(code **)(*piVar2 + 0x78))(piVar2,0x1c,(QStyleOptionFrame *)&local_58,this,0);
      if (iVar1 == 0) {
        FUN_418e0e08(iVar3,0);
      }
      QStyleOption::~QStyleOption((QStyleOption *)&local_58);
    }
  }
  return;
}
