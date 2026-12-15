// 功能：发出 QAbstractItemView 的 doubleClicked 信号。
// 名称：doubleClicked
// 地址：0x41923aa8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::doubleClicked(QModelIndex const&) */

void __thiscall QAbstractItemView::doubleClicked(QAbstractItemView *this,QModelIndex *param_1)

{
  void *local_10;
  QModelIndex *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,&local_10);
  return;
}
