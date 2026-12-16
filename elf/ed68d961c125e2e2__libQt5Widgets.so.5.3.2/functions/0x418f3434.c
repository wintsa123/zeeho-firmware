// 功能：QDoubleSpinBox：设置 Maximum。
// 名称：setMaximum
// 地址：0x418f3434
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDoubleSpinBox::setMaximum(double) */

void QDoubleSpinBox::setMaximum(double param_1)

{
  int in_r0;
  int iVar1;
  QVariant *pQVar2;
  int *piVar3;
  code *pcVar4;
  char in_CY;
  undefined4 uVar5;
  undefined4 extraout_s1;
  QVariant aQStack_28 [20];

  piVar3 = *(int **)(in_r0 + 4);
  *(double *)(piVar3 + 0x74) = param_1;
  uVar5 = FUN_418f33a0(piVar3);
  ::QVariant::QVariant(aQStack_28,(double)CONCAT44(extraout_s1,uVar5));
  pcVar4 = *(code **)(*piVar3 + 0x14);
  iVar1 = FUN_418c2318(piVar3 + 0x48,aQStack_28);
  pQVar2 = (QVariant *)((uint)(piVar3 + 0x48) & iVar1 >> 0x20);
  if (in_CY == '\0') {
    pQVar2 = aQStack_28;
  }
  (*pcVar4)(piVar3,pQVar2,aQStack_28);
  ::QVariant::~QVariant(aQStack_28);
  return;
}
