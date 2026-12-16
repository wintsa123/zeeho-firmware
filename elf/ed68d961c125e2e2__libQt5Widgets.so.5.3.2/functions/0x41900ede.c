// 功能：QToolBar：初始化 StyleOption。
// 名称：initStyleOption
// 地址：0x41900ede
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBar::initStyleOption(QStyleOptionToolBar*) const */

void QToolBar::initStyleOption(QStyleOptionToolBar *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  QStyleOptionToolBar *pQVar7;
  QStyleOption *in_r1;
  undefined4 in_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar8;
  undefined4 unaff_r6;
  int iVar9;
  int iVar10;
  undefined4 unaff_lr;

  if (in_r1 != (QStyleOption *)0x0) {
    iVar9 = *(int *)(param_1 + 4);
    QStyleOption::init(in_r1,(QWidget *)param_1);
    iVar1 = orientation((QToolBar *)param_1);
    if (iVar1 == 1) {
      *(uint *)(in_r1 + 8) = *(uint *)(in_r1 + 8) | 0x80;
    }
    piVar2 = (int *)QWidget::style((QWidget *)param_1);
    uVar3 = (**(code **)(*piVar2 + 0x70))(piVar2,0x34,0,param_1);
    *(undefined4 *)(in_r1 + 0x40) = uVar3;
    uVar3 = FUN_41901878(*(undefined4 *)(iVar9 + 0x11c));
    *(undefined4 *)(in_r1 + 0x38) = 0;
    iVar1 = *(int *)(param_1 + 4);
    *(undefined4 *)(in_r1 + 0x3c) = uVar3;
    iVar1 = FUN_418d6c74(*(undefined4 *)(iVar1 + 8));
    if (iVar1 != 0) {
      iVar1 = FUN_418e3884();
      uVar3 = FUN_418e4e08(iVar1,param_1,param_1,in_r3,unaff_r4,unaff_r5,unaff_r6,unaff_lr);
      *(undefined4 *)(in_r1 + 0x38) = uVar3;
      iVar9 = iVar1 + 0x38;
      do {
        for (iVar8 = 0; iVar4 = FUN_41913442(iVar9), iVar8 < iVar4; iVar8 = iVar8 + 1) {
          iVar4 = FUN_4191344c(iVar9,iVar8);
          iVar4 = iVar4 + 0x14;
          for (iVar10 = 0; iVar5 = FUN_4191342a(iVar4), iVar10 < iVar5; iVar10 = iVar10 + 1) {
            puVar6 = (undefined4 *)FUN_41913434(iVar4,iVar10);
            pQVar7 = (QStyleOptionToolBar *)(**(code **)(*(int *)*puVar6 + 0x34))();
            if (param_1 == pQVar7) {
              iVar1 = FUN_4191342a(iVar4);
              if (iVar1 == 1) {
                uVar3 = 3;
              }
              else {
                if (iVar10 == 0) {
                  *(undefined4 *)(in_r1 + 0x34) = 0;
                  goto LAB_41911bc6;
                }
                if (iVar1 + -1 == iVar10) {
                  uVar3 = 2;
                }
                else {
                  uVar3 = 1;
                }
              }
              *(undefined4 *)(in_r1 + 0x34) = uVar3;
LAB_41911bc6:
              iVar1 = FUN_41913442(iVar9);
              if (iVar1 == 1) {
                uVar3 = 3;
              }
              else {
                if (iVar8 == 0) {
                  *(undefined4 *)(in_r1 + 0x30) = 0;
                  return;
                }
                if (iVar1 + -1 == iVar8) {
                  uVar3 = 2;
                }
                else {
                  uVar3 = 1;
                }
              }
              *(undefined4 *)(in_r1 + 0x30) = uVar3;
              return;
            }
          }
        }
        iVar9 = iVar9 + 0x20;
        if (iVar1 + 0xb8 == iVar9) {
          return;
        }
      } while( true );
    }
  }
  return;
}
