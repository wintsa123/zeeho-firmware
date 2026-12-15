// 功能：QSpinBox：设置 Minimum。
// 名称：setMinimum
// 地址：0x418f2fd8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSpinBox::setMinimum(int) */

void __thiscall QSpinBox::setMinimum(QSpinBox *this,int param_1)

{
  int iVar1;
  QVariant *pQVar2;
  int *piVar3;
  code *pcVar4;
  QVariant aQStack_28 [20];

  pQVar2 = aQStack_28;
  piVar3 = *(int **)(this + 4);
  ::QVariant::QVariant(aQStack_28,param_1);
  pcVar4 = *(code **)(*piVar3 + 0x14);
  iVar1 = FUN_418c2318(piVar3 + 0x4c,aQStack_28);
  if (0 < iVar1) {
    pQVar2 = (QVariant *)(piVar3 + 0x4c);
  }
  (*pcVar4)(piVar3,aQStack_28,pQVar2);
  ::QVariant::~QVariant(aQStack_28);
  return;
}
