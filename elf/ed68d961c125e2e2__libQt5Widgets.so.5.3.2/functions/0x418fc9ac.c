// 功能：构造 QTextEdit 对象。
// 名称：QTextEdit
// 地址：0x418fc9ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::QTextEdit(QTextEditPrivate&, QWidget*) */

QTextEdit * __thiscall
QTextEdit::QTextEdit(QTextEdit *this,QTextEditPrivate *param_1,QWidget *param_2)

{
  QTextEdit *pQVar1;
  QTextEditPrivate *local_14;
  QWidget *pQStack_10;

  pQVar1 = this;
  local_14 = param_1;
  pQStack_10 = param_2;
  QAbstractScrollArea::QAbstractScrollArea
            ((QAbstractScrollArea *)this,(QAbstractScrollAreaPrivate *)param_1,param_2);
  *(undefined ***)(this + 8) = &PTR__QTextEdit_41a2b704;
  *(undefined ***)this = &PTR_metaObject_41a2b610;
  local_14 = (QTextEditPrivate *)&QArrayData::shared_null;
  FUN_418fc4fc(*(undefined4 *)(this + 4),&local_14,&PTR_metaObject_41a2b610,&QArrayData::shared_null
               ,pQVar1);
  FUN_4186e0ca(&local_14);
  return this;
}
