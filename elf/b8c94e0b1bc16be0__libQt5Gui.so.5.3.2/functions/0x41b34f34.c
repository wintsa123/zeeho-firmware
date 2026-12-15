// 功能：发出 QAbstractTextDocumentLayout 的 updateBlock 信号。
// 名称：updateBlock
// 地址：0x41b34f34
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTextDocumentLayout::updateBlock(QTextBlock const&) */

void __thiscall
QAbstractTextDocumentLayout::updateBlock(QAbstractTextDocumentLayout *this,QTextBlock *param_1)

{
  void *local_10;
  QTextBlock *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,&local_10);
  return;
}
