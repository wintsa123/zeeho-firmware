// 功能：QMessageBox：设置 WindowModality。
// 名称：setWindowModality
// 地址：0x41919b2e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::setWindowModality(Qt::WindowModality) */

void __thiscall QMessageBox::setWindowModality(QMessageBox *this,int param_2)

{
  undefined4 uVar1;

  QWidget::setWindowModality();
  if ((*(int *)(*(int *)(this + 4) + 8) == 0) || (param_2 != 1)) {
    uVar1 = 3;
  }
  else {
    uVar1 = 5;
  }
  QWidget::setParent((QWidget *)this,*(int *)(*(int *)(this + 4) + 8),uVar1);
  setDefaultButton((QPushButton *)this);
  return;
}
