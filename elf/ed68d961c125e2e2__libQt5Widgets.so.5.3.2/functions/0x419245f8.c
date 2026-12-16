// 功能：QAbstractItemView：启动 AutoScroll。
// 名称：startAutoScroll
// 地址：0x419245f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::startAutoScroll() */

void __thiscall QAbstractItemView::startAutoScroll(QAbstractItemView *this)

{
  QObject *pQVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  if (*(int *)(iVar2 + 0x274) == 0) {
    pQVar1 = (QObject *)0x96;
  }
  else {
    pQVar1 = (QObject *)0x32;
  }
  QBasicTimer::start(iVar2 + 0x23c,pQVar1);
  *(undefined4 *)(iVar2 + 0x244) = 0;
  return;
}
