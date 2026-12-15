// 功能：QCalendarWidget：显示 PreviousYear。
// 名称：showPreviousYear
// 地址：0x418c6856
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::showPreviousYear() */

void __thiscall QCalendarWidget::showPreviousYear(QCalendarWidget *this)

{
  int iVar1;
  int iVar2;

  iVar1 = yearShown(this);
  iVar2 = monthShown(this);
  setCurrentPage(this,iVar1 + -1,iVar2);
  return;
}
