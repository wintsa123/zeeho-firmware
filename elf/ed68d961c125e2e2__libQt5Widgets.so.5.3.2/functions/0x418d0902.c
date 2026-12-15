// 功能：QDateTimeEdit：设置 日期。
// 名称：setDate
// 地址：0x418d0902
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::setDate(QDate const&) */

void __thiscall QDateTimeEdit::setDate(QDateTimeEdit *this,QDate *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_28;
  QDateTime aQStack_24 [4];
  QVariant aQStack_20 [16];

  iVar1 = FUN_418c80c8(param_1);
  if (iVar1 != 0) {
    piVar2 = *(int **)(this + 4);
    if ((piVar2[0x8d] & 0x700U) == 0) {
      setDateRange(this,param_1,param_1);
    }
    (**(code **)(*piVar2 + 0x38))(piVar2);
    local_28 = ::QVariant::toTime();
    QDateTime::QDateTime(aQStack_24,param_1,&local_28,piVar2[0x8b]);
    ::QVariant::QVariant(aQStack_20,aQStack_24);
    FUN_418c2642(piVar2,aQStack_20,0,1);
    ::QVariant::~QVariant(aQStack_20);
    QDateTime::~QDateTime(aQStack_24);
    FUN_418d0798(piVar2);
  }
  return;
}
