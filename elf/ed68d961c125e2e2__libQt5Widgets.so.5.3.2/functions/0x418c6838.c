// 功能：QCalendarWidget：显示 NextYear。
// 名称：showNextYear
// 地址：0x418c6838
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::showNextYear() */

void __thiscall QCalendarWidget::showNextYear(QCalendarWidget *this)

{
  int iVar1;
  int iVar2;

  iVar1 = yearShown(this);
  iVar2 = monthShown(this);
  setCurrentPage(this,iVar1 + 1,iVar2);
  return;
}
