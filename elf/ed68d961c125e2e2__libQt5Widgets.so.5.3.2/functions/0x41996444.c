// 功能：发出 QListView 的 indexesMoved 信号。
// 名称：indexesMoved
// 地址：0x41996444
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::indexesMoved(QList<QModelIndex> const&) */

void __thiscall QListView::indexesMoved(QListView *this,QList *param_1)

{
  void *local_10;
  QList *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
