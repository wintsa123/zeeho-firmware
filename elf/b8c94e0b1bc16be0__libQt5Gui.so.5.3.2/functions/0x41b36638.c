// 功能：构造 QTextDocumentLayout 对象。
// 名称：QTextDocumentLayout
// 地址：0x41b36638
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentLayout::QTextDocumentLayout(QTextDocument*) */

QTextDocumentLayout * __thiscall
QTextDocumentLayout::QTextDocumentLayout(QTextDocumentLayout *this,QTextDocument *param_1)

{
  QAbstractTextDocumentLayoutPrivate *pQVar1;
  QTextImageHandler *this_00;

  pQVar1 = operator_new(0xa8);
  FUN_41b35ecc();
  QAbstractTextDocumentLayout::QAbstractTextDocumentLayout
            ((QAbstractTextDocumentLayout *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR_metaObject_41bf2214;
  this_00 = operator_new(0xc);
  QTextImageHandler::QTextImageHandler(this_00,(QObject *)this);
  QAbstractTextDocumentLayout::registerHandler
            ((QAbstractTextDocumentLayout *)this,1,(QObject *)this_00);
  return this;
}
