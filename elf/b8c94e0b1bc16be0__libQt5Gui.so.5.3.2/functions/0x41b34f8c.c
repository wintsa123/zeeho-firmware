// 功能：发出 QAbstractTextDocumentLayout 的 pageCountChanged 信号。
// 名称：pageCountChanged
// 地址：0x41b34f8c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTextDocumentLayout::pageCountChanged(int) */

void __thiscall
QAbstractTextDocumentLayout::pageCountChanged(QAbstractTextDocumentLayout *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,4,&local_10);
  return;
}
