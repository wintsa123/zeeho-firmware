// 功能：QDateTimeEdit：设置 MaximumDate。
// 名称：setMaximumDate
// 地址：0x418cf2b2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::setMaximumDate(QDate const&) */

void __thiscall QDateTimeEdit::setMaximumDate(QDateTimeEdit *this,QDate *param_1)

{
  int iVar1;
  QDateTimeEdit *local_18;
  QDate *pQStack_14;

  local_18 = this;
  pQStack_14 = param_1;
  iVar1 = FUN_418c80c8(param_1);
  if (iVar1 != 0) {
    iVar1 = *(int *)(this + 4);
    local_18 = (QDateTimeEdit *)::QVariant::toTime();
    QDateTime::QDateTime((QDateTime *)&pQStack_14,param_1,&local_18,*(undefined4 *)(iVar1 + 0x22c));
    setMaximumDateTime(this,(QDateTime *)&pQStack_14);
    QDateTime::~QDateTime((QDateTime *)&pQStack_14);
  }
  return;
}
