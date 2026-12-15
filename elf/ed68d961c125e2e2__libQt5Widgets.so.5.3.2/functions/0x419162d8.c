// 功能：构造 QPlainTextEdit 对象。
// 名称：QPlainTextEdit
// 地址：0x419162d8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::QPlainTextEdit(QPlainTextEditPrivate&, QWidget*) */

QPlainTextEdit * __thiscall
QPlainTextEdit::QPlainTextEdit(QPlainTextEdit *this,QPlainTextEditPrivate *param_1,QWidget *param_2)

{
  QPlainTextEdit *pQVar1;
  QPlainTextEditPrivate *local_14;
  QWidget *pQStack_10;

  pQVar1 = this;
  local_14 = param_1;
  pQStack_10 = param_2;
  QAbstractScrollArea::QAbstractScrollArea
            ((QAbstractScrollArea *)this,(QAbstractScrollAreaPrivate *)param_1,param_2);
  *(undefined ***)(this + 8) = &PTR__QPlainTextEdit_41a2c430;
  *(undefined ***)this = &PTR_metaObject_41a2c33c;
  local_14 = (QPlainTextEditPrivate *)&QArrayData::shared_null;
  FUN_419143ec(*(undefined4 *)(this + 4),&local_14,&PTR_metaObject_41a2c33c,&QArrayData::shared_null
               ,pQVar1);
  FUN_4186e0ca(&local_14);
  return this;
}
