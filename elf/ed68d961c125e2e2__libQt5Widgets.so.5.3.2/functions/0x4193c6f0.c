// 功能：发出 QTreeView 的 collapsed 信号。
// 名称：collapsed
// 地址：0x4193c6f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::collapsed(QModelIndex const&) */

void __thiscall QTreeView::collapsed(QTreeView *this,QModelIndex *param_1)

{
  void *local_10;
  QModelIndex *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,&local_10);
  return;
}
