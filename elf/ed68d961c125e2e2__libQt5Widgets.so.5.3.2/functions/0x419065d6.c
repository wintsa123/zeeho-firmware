// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAbstractScrollAreaPrivate::_q_showOrHideScrollBars、QWidget::style、FUN_418f183a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419065d6
// 地址：0x419065d6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419065d6(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  code *pcVar5;
  int *piVar6;
  undefined4 unaff_r4;
  int iVar7;
  undefined4 unaff_r5;
  undefined4 unaff_lr;

  if (param_2 != 0) {
    return;
  }
  if (param_3 == 1) {
    iVar1 = *(int *)(param_1 + 4);
    iVar3 = **(int **)(param_4 + 4);
    iVar7 = *(int *)(iVar1 + 0x17c);
    *(int *)(iVar1 + 0x17c) = iVar3;
    (**(code **)(**(int **)(iVar1 + 4) + 0xd0))(*(int **)(iVar1 + 4),0,iVar7 - iVar3);
    uVar2 = extraout_r1_00;
    uVar4 = extraout_r2_00;
  }
  else {
    if (param_3 == 2) {
      QAbstractScrollAreaPrivate::_q_showOrHideScrollBars();
      return;
    }
    if (param_3 != 0) {
      return;
    }
    piVar6 = *(int **)(param_4 + 4);
    iVar1 = *(int *)(param_1 + 4);
    iVar3 = *piVar6;
    iVar7 = *(int *)(iVar1 + 0x178);
    *(int *)(iVar1 + 0x178) = iVar3;
    pcVar5 = *(code **)(**(int **)(iVar1 + 4) + 0xd0);
    (*pcVar5)(*(int **)(iVar1 + 4),iVar7 - iVar3,0,pcVar5,piVar6);
    uVar2 = extraout_r1;
    uVar4 = extraout_r2;
  }
  piVar6 = (int *)QWidget::style(*(QWidget **)(iVar1 + 0x130));
  iVar3 = (**(code **)(*piVar6 + 0x78))
                    (piVar6,0x61,0,*(undefined4 *)(iVar1 + 0x130),0,uVar2,uVar4,unaff_r4,unaff_r5,
                     unaff_lr);
  if ((*(int *)(iVar1 + 0x13c) != 1) && ((*(int *)(iVar1 + 0x13c) == 0 || (iVar3 != 0)))) {
    FUN_418f183a(*(undefined4 *)(*(int *)(iVar1 + 0x130) + 4));
  }
  piVar6 = (int *)QWidget::style(*(QWidget **)(iVar1 + 0x134));
  iVar3 = (**(code **)(*piVar6 + 0x78))(piVar6,0x61,0,*(undefined4 *)(iVar1 + 0x134),0);
  if ((*(int *)(iVar1 + 0x138) == 1) || ((*(int *)(iVar1 + 0x138) != 0 && (iVar3 == 0)))) {
    return;
  }
  FUN_418f183a(*(undefined4 *)(*(int *)(iVar1 + 0x134) + 4));
  return;
}
