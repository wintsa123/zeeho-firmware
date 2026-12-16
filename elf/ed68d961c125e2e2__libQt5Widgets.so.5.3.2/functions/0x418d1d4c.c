// 功能：构造 QDateTimeEdit 对象。
// 名称：QDateTimeEdit
// 地址：0x418d1d4c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::QDateTimeEdit(QDateTime const&, QWidget*) */

QDateTimeEdit * __thiscall
QDateTimeEdit::QDateTimeEdit(QDateTimeEdit *this,QDateTime *param_1,QWidget *param_2)

{
  QAbstractSpinBoxPrivate *pQVar1;
  int iVar2;
  undefined4 uVar3;
  QDateTime aQStack_40 [4];
  QTime aQStack_3c [4];
  QDate aQStack_38 [8];
  QVariant aQStack_30 [20];

  pQVar1 = operator_new(0x270);
  FUN_418d1568();
  QAbstractSpinBox::QAbstractSpinBox((QAbstractSpinBox *)this,pQVar1,param_2);
  uVar3 = *(undefined4 *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41a29b0c;
  *(undefined ***)(this + 8) = &PTR__QDateTimeEdit_41a29bf8;
  iVar2 = QDateTime::isValid();
  if (iVar2 == 0) {
    QDate::QDate(aQStack_38,2000,1,1);
    QTime::QTime(aQStack_3c,0,0,0,0);
    QDateTime::QDateTime(aQStack_40,aQStack_38,aQStack_3c,0);
  }
  else {
    QDateTime::QDateTime(aQStack_40,param_1);
  }
  ::QVariant::QVariant(aQStack_30,aQStack_40);
  FUN_418d1b64(uVar3,aQStack_30);
  ::QVariant::~QVariant(aQStack_30);
  QDateTime::~QDateTime(aQStack_40);
  return this;
}
