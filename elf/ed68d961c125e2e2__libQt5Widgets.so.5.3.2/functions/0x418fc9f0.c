// 功能：构造 QTextEdit 对象。
// 名称：QTextEdit
// 地址：0x418fc9f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::QTextEdit(QString const&, QWidget*) */

QTextEdit * __thiscall QTextEdit::QTextEdit(QTextEdit *this,QString *param_1,QWidget *param_2)

{
  QAbstractScrollAreaPrivate *pQVar1;

  pQVar1 = operator_new(0x1c0);
  FUN_418fc360();
  QAbstractScrollArea::QAbstractScrollArea((QAbstractScrollArea *)this,pQVar1,param_2);
  *(undefined ***)this = &PTR_metaObject_41a2b610;
  *(undefined ***)(this + 8) = &PTR__QTextEdit_41a2b704;
  FUN_418fc4fc(*(undefined4 *)(this + 4),param_1);
  return this;
}
