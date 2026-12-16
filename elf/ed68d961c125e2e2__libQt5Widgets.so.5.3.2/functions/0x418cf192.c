// 功能：QDateTimeEdit：设置 DateTimeRange。
// 名称：setDateTimeRange
// 地址：0x418cf192
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::setDateTimeRange(QDateTime const&, QDateTime const&) */

void __thiscall
QDateTimeEdit::setDateTimeRange(QDateTimeEdit *this,QDateTime *param_1,QDateTime *param_2)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  QDateTime aQStack_48 [4];
  QDateTime aQStack_44 [4];
  QVariant aQStack_40 [16];
  QVariant aQStack_30 [20];

  piVar2 = *(int **)(this + 4);
  QDateTime::toTimeSpec(aQStack_48,param_1,piVar2[0x8b]);
  QDateTime::toTimeSpec(aQStack_44,param_2,piVar2[0x8b]);
  iVar1 = QDateTime::operator<(param_2,param_1);
  if (iVar1 != 0) {
    QDateTime::operator=(aQStack_44,aQStack_48);
  }
  pcVar3 = *(code **)(*piVar2 + 0x14);
  ::QVariant::QVariant(aQStack_40,aQStack_48);
  ::QVariant::QVariant(aQStack_30,aQStack_44);
  (*pcVar3)(piVar2,aQStack_40,aQStack_30);
  ::QVariant::~QVariant(aQStack_30);
  ::QVariant::~QVariant(aQStack_40);
  QDateTime::~QDateTime(aQStack_44);
  QDateTime::~QDateTime(aQStack_48);
  return;
}
