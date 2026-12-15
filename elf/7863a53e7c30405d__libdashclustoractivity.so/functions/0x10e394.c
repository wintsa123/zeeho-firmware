// 功能：FnClickDialog handlebarHide 中可见隐藏控件。
// 名称：handlebarHide
// 地址：0x10e394
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FnClickDialog::handlebarHide() */

void __thiscall FnClickDialog::handlebarHide(FnClickDialog *this)

{
  FnClickDialog *pFVar1;

  pFVar1 = this + 100;
  QWidget::hide();
  do {
    pFVar1 = pFVar1 + 4;
    QWidget::hide();
  } while (pFVar1 != this + 0x7c);
  return;
}
