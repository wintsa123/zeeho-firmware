// 功能：发出 QListWidget 的 itemSelectionChanged 信号。
// 名称：itemSelectionChanged
// 地址：0x41948984
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::itemSelectionChanged() */

void __thiscall QListWidget::itemSelectionChanged(QListWidget *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,9,(void **)0x0);
  return;
}
