// 功能：构造 QDateTimeEdit 对象。
// 名称：QDateTimeEdit
// 地址：0x418d1dfc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::QDateTimeEdit(QDate const&, QWidget*) */

QDateTimeEdit * __thiscall
QDateTimeEdit::QDateTimeEdit(QDateTimeEdit *this,QDate *param_1,QWidget *param_2)

{
  QAbstractSpinBoxPrivate *pQVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_30;
  undefined4 uStack_2c;
  QVariant aQStack_28 [16];

  pQVar1 = operator_new(0x270);
  FUN_418d1568();
  QAbstractSpinBox::QAbstractSpinBox((QAbstractSpinBox *)this,pQVar1,param_2);
  uVar3 = *(undefined4 *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41a29b0c;
  *(undefined ***)(this + 8) = &PTR__QDateTimeEdit_41a29bf8;
  iVar2 = FUN_418c80c8(param_1);
  if (iVar2 == 0) {
    QDate::QDate((QDate *)&local_30,2000,1,1);
  }
  else {
    local_30 = *(undefined4 *)param_1;
    uStack_2c = *(undefined4 *)(param_1 + 4);
  }
  ::QVariant::QVariant(aQStack_28,(QDate *)&local_30);
  FUN_418d1b64(uVar3,aQStack_28);
  ::QVariant::~QVariant(aQStack_28);
  return this;
}
