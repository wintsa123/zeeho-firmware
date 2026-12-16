// 功能：QAbstractSpinBox：设置 SpecialValueText。
// 名称：setSpecialValueText
// 地址：0x418c101e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::setSpecialValueText(QString const&) */

void __thiscall QAbstractSpinBox::setSpecialValueText(QAbstractSpinBox *this,QString *param_1)

{
  int *piVar1;

  piVar1 = *(int **)(this + 4);
  QString::operator=((QString *)(piVar1 + 0x43),param_1);
  piVar1[0x61] = -1;
  piVar1[0x62] = -1;
  (**(code **)(*piVar1 + 0x38))(piVar1);
                    /* WARNING: Could not recover jumptable at 0x418c1044. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x1c))(piVar1);
  return;
}
