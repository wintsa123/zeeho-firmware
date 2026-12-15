// 功能：QDateTimeEdit：初始化 StyleOption。
// 名称：initStyleOption
// 地址：0x418cf93c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::initStyleOption(QStyleOptionSpinBox*) const */

void __thiscall QDateTimeEdit::initStyleOption(QDateTimeEdit *this,QStyleOptionSpinBox *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  if (param_1 != (QStyleOptionSpinBox *)0x0) {
    iVar3 = *(int *)(this + 4);
    QAbstractSpinBox::initStyleOption((QStyleOptionSpinBox *)this);
    iVar1 = FUN_418cf91e(iVar3);
    if (iVar1 != 0) {
      iVar1 = *(int *)(iVar3 + 0x264);
      *(undefined4 *)(param_1 + 0x30) = 7;
      if (iVar1 == 4) {
        uVar2 = *(uint *)(param_1 + 8) | 4;
      }
      else {
        uVar2 = *(uint *)(param_1 + 8) & 0xfffffffb;
      }
      *(uint *)(param_1 + 8) = uVar2;
    }
  }
  return;
}
