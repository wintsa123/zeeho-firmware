// 功能：QAbstractSpinBox：初始化 StyleOption。
// 名称：initStyleOption
// 地址：0x418c1aee
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::initStyleOption(QStyleOptionSpinBox*) const */

void QAbstractSpinBox::initStyleOption(QStyleOptionSpinBox *param_1)

{
  int *piVar1;
  QStyleOption *in_r1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  if (in_r1 == (QStyleOption *)0x0) {
    return;
  }
  iVar5 = *(int *)(param_1 + 4);
  QStyleOption::init(in_r1,(QWidget *)param_1);
  *(undefined4 *)(in_r1 + 0x34) = 0;
  iVar2 = *(int *)(iVar5 + 0x1b4);
  *(int *)(in_r1 + 0x38) = iVar2;
  iVar3 = *(int *)(iVar5 + 0x168);
  if (iVar2 == 2) {
    *(undefined4 *)(in_r1 + 0x30) = 0xc;
LAB_418c1b38:
    if (iVar3 == 0) {
      *(undefined4 *)(in_r1 + 0x34) = *(undefined4 *)(iVar5 + 0x1a0);
      goto LAB_418c1b42;
    }
  }
  else {
    *(undefined4 *)(in_r1 + 0x30) = 0xf;
    if (iVar3 << 0x1b < 0) {
      uVar4 = 1;
    }
    else {
      if (-1 < iVar3 << 0x1a) goto LAB_418c1b38;
      uVar4 = 2;
    }
    *(undefined4 *)(in_r1 + 0x34) = uVar4;
  }
  *(uint *)(in_r1 + 8) = *(uint *)(in_r1 + 8) | 4;
LAB_418c1b42:
  piVar1 = (int *)QWidget::style((QWidget *)param_1);
  iVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0x38,0,0,0);
  if (iVar2 == 0) {
    *(undefined4 *)(in_r1 + 0x3c) = 3;
  }
  else {
    uVar4 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
    *(undefined4 *)(in_r1 + 0x3c) = uVar4;
  }
  in_r1[0x40] = SUB41((*(byte *)(iVar5 + 0x194) & 0x1f) >> 4,0);
  return;
}
