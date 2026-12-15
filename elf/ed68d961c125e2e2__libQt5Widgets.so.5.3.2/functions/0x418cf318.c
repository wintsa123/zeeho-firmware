// 功能：QDateTimeEdit：设置 MinimumTime。
// 名称：setMinimumTime
// 地址：0x418cf318
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::setMinimumTime(QTime const&) */

void __thiscall QDateTimeEdit::setMinimumTime(QDateTimeEdit *this,QTime *param_1)

{
  int iVar1;
  int iVar2;
  QDateTime aQStack_24 [4];
  undefined1 auStack_20 [12];

  iVar2 = *(int *)(this + 4);
  iVar1 = QTime::isValid();
  if (iVar1 != 0) {
    ::QVariant::toDate();
    QDateTime::QDateTime(aQStack_24,auStack_20,param_1,*(undefined4 *)(iVar2 + 0x22c));
    setMinimumDateTime(this,aQStack_24);
    QDateTime::~QDateTime(aQStack_24);
  }
  return;
}
