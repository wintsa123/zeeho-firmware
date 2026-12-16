// 功能：构造 QTextDocument 对象。
// 名称：QTextDocument
// 地址：0x41b27fc8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::QTextDocument(QObject*) */

QTextDocument * __thiscall QTextDocument::QTextDocument(QTextDocument *this,QObject *param_1)

{
  QObjectPrivate *pQVar1;

  pQVar1 = operator_new(0x118);
  FUN_41b2d70c();
  QObject::QObject((QObject *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR_metaObject_41bf3e88;
  FUN_41b2f5ec(*(undefined4 *)(this + 4));
  return this;
}
