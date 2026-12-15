// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDropEvent::source、FUN_4187399e、QWidget::acceptDrops、FUN_41876a1c、FUN_418cdf3e，操作全局量 LAB_41933e52、LAB_41933e6a，根据条件分支处理，包含循环遍历。
// 名称：FUN_41933c4c
// 地址：0x41933c4c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41933c4c(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  QWidget *this;
  code *pcVar9;
  int iVar10;
  int iVar11;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar1 = QDropEvent::source();
  if (param_1[2] != iVar1) {
    return 0;
  }
  iVar7 = param_1[3];
  iVar8 = param_1[4];
  iVar1 = (**(code **)(*param_1 + 0x34))(param_1);
  iVar2 = (**(code **)(*param_1 + 0x38))(param_1);
  FUN_4187399e((QRect *)&local_38,param_2 + 0xc);
  local_68 = local_38 + iVar1;
  local_64 = iVar2 + local_34;
  iVar1 = QWidget::acceptDrops((QWidget *)param_1[2]);
  if (iVar1 != 0) {
    pcVar9 = *(code **)(*param_1 + 0x1c);
    local_48 = 1;
    local_44 = 1;
    FUN_41876a1c((QRect *)&local_38,&local_68,&local_48);
    (*pcVar9)(&local_58,param_1,(QRect *)&local_38);
    FUN_418cdf3e((QRect *)&local_38,&local_58);
    local_34 = 0;
    local_30 = *(int *)(local_38 + 0xc) + local_38;
    local_2c = FUN_4192fdf4();
    for (; (iVar1 = local_30, iVar2 = local_34 + 1, local_34 == 0 &&
           (local_34 = 1, local_30 != local_2c)); local_30 = local_30 + 0x10) {
      do {
        piVar5 = *(int **)(iVar1 + 0xc);
        if ((piVar5 != (int *)0x0) &&
           (uVar6 = (**(code **)(*piVar5 + 0x98))(piVar5,iVar1), (uVar6 & 0x28) == 0x28)) {
          FUN_418cdba8((QRect *)&local_38);
          FUN_418cdba8(&local_58);
          return 0;
        }
        local_34 = local_34 + -1;
      } while (local_34 != 0);
      local_34 = 0;
    }
    local_34 = iVar2;
    FUN_418cdba8((QRect *)&local_38);
    FUN_418cdba8(&local_58);
  }
  iVar2 = param_1[1];
  local_60 = *(int *)(iVar2 + 0x1d4);
  iVar1 = *(int *)(iVar2 + 0x1d8);
  local_5c = iVar1;
  if (*(int *)(iVar2 + 0x2b4) == 2) {
    FUN_41930c6c(&local_48,param_1,&local_68);
    FUN_41930c6c((QRect *)&local_38,param_1,&local_60);
    iVar11 = local_48 - local_38;
    iVar2 = local_44;
    iVar1 = local_34;
  }
  else {
    iVar11 = local_68 - local_60;
    iVar2 = local_64;
  }
  FUN_4186e0fe(param_1[1] + 0x1a0);
  QItemSelectionModel::selectedIndexes();
  for (iVar10 = 0; iVar10 < *(int *)(local_6c + 0xc) - *(int *)(local_6c + 8); iVar10 = iVar10 + 1)
  {
    puVar3 = (undefined4 *)FUN_419351da((QList *)&local_6c,iVar10);
    local_58 = *puVar3;
    uStack_54 = puVar3[1];
    uStack_50 = puVar3[2];
    uStack_4c = puVar3[3];
    FUN_4193547c(&local_48,param_1[1],(QModelIndex *)&local_58);
    this = *(QWidget **)(param_1[1] + 0x150);
    FUN_41930adc((QRect *)&local_38,param_1[1],&local_48,0);
    QWidget::update(this,(QRect *)&local_38);
    local_38 = iVar11 + local_48;
    local_34 = local_44 + (iVar2 - iVar1);
    iVar4 = FUN_41934f44(param_1[2]);
    if (iVar4 != 0) {
      local_38 = FUN_4193503a(param_1[1],local_38);
      local_38 = local_38 - ((local_40 - local_48) + 1);
    }
    FUN_41933b1a(param_1,local_58,(QRect *)&local_38);
    QAbstractItemView::update((QAbstractItemView *)param_1[2],(QModelIndex *)&local_58);
  }
  iVar1 = param_1[1];
  QBasicTimer::stop();
  *(undefined4 *)(iVar1 + 0x244) = 0;
  FUN_41935764(param_1 + 0xd);
  QListView::indexesMoved(*(QListView **)(param_1[1] + 4),(QList *)&local_6c);
  *(byte *)(param_2 + 10) = *(byte *)(param_2 + 10) | 4;
  if (param_1[3] == iVar7) {
    if (param_1[4] == iVar8) goto LAB_41933e52;
LAB_41933e6a:
    FUN_41930e72(param_1);
  }
  else if ((param_1[3] <= iVar7) || (param_1[4] <= iVar8)) goto LAB_41933e6a;
  FUN_41935102(param_1[1]);
LAB_41933e52:
  FUN_418cdada((QList *)&local_6c);
  return 1;
}
