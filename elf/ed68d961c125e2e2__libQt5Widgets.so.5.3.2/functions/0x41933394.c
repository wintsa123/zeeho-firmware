// 功能：QListView：设置 Selection。
// 名称：setSelection
// 地址：0x41933394
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::setSelection(QRect const&, QFlags<QItemSelectionModel::SelectionFlag>) */

void __thiscall QListView::setSelection(QListView *this,int *param_1,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 **ppuVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *local_bc;
  undefined4 *local_b8;
  undefined1 auStack_b4 [4];
  int local_b0;
  int local_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int local_88;
  int iStack_84;
  int local_80;
  int iStack_7c;
  int local_78;
  int iStack_74;
  int local_70;
  int iStack_6c;
  undefined4 *local_68;
  int local_64;
  undefined4 *local_60;
  int local_5c;
  undefined4 *local_58;
  int local_54;
  undefined4 *local_50;
  int local_4c;
  undefined4 *local_48;
  int local_44;
  undefined4 *local_40;
  int local_3c;
  undefined4 *local_38;
  int local_34;
  undefined4 *local_30;
  int local_2c;

  iVar8 = *(int *)(this + 4);
  iVar2 = FUN_4186e0fe(iVar8 + 0x1a0);
  if (iVar2 == 0) {
    return;
  }
  if (*(char *)(iVar8 + 0x2a0) != '\0') {
    iVar7 = *(int *)(*(int *)(iVar8 + 0x150) + 0x14);
    iVar3 = *(int *)(*(int *)(iVar8 + 0x29c) + 0x10);
    iVar9 = *(int *)(*(int *)(iVar8 + 0x29c) + 0xc);
    iVar2 = (*(int *)(iVar7 + 0x18) - *(int *)(iVar7 + 0x10)) + 1;
    local_38 = (undefined4 *)0x0;
    local_34 = 0;
    local_2c = (*(int *)(iVar7 + 0x1c) - *(int *)(iVar7 + 0x14)) + 1;
    if (iVar2 < iVar9) {
      iVar2 = iVar9;
    }
    local_30 = (undefined4 *)(iVar2 + -1);
    if (local_2c < iVar3) {
      local_2c = iVar3;
    }
    local_2c = local_2c + -1;
    iVar2 = QRect::intersects((QRect *)&local_38);
    if (iVar2 == 0) {
      return;
    }
  }
  ppuVar6 = &local_48;
  local_bc = &QListData::shared_null;
  if ((*param_1 == param_1[2]) && (param_1[3] == param_1[1])) {
    iVar2 = (**(code **)(*(int *)this + 0x148))(this);
    local_2c = (**(code **)(*(int *)this + 0x14c))(this);
    local_38 = (undefined4 *)(*param_1 + iVar2);
    local_30 = (undefined4 *)(iVar2 + param_1[2]);
    local_34 = param_1[1] + local_2c;
    local_2c = local_2c + param_1[3];
    FUN_4193505c(ppuVar6,iVar8,(QRect *)&local_38,1);
    local_38 = (undefined4 *)0xffffffff;
    local_34 = -1;
    local_30 = (undefined4 *)0x0;
    local_2c = 0;
    if (local_48[1] != 0) {
      puVar5 = (undefined4 *)FUN_419351e8(ppuVar6);
      local_38 = (undefined4 *)*puVar5;
      local_34 = puVar5[1];
      local_30 = (undefined4 *)puVar5[2];
      local_2c = puVar5[3];
    }
    iVar2 = FUN_418cd85a((QRect *)&local_38);
    if ((iVar2 != 0) &&
       (iVar2 = FUN_4192fdd4(*(undefined4 *)(iVar8 + 0x18c),(QRect *)&local_38), iVar2 != 0)) {
      QItemSelection::select((QModelIndex *)&local_bc,(QModelIndex *)&local_38);
    }
  }
  else {
    iVar2 = QAbstractItemView::state((QAbstractItemView *)this);
    if (iVar2 == 2) {
      iVar2 = (**(code **)(*(int *)this + 0x148))(this);
      local_2c = (**(code **)(*(int *)this + 0x14c))(this);
      local_38 = (undefined4 *)(*param_1 + iVar2);
      local_30 = (undefined4 *)(iVar2 + param_1[2]);
      local_34 = param_1[1] + local_2c;
      local_2c = local_2c + param_1[3];
      FUN_41930efc(ppuVar6,iVar8,(QRect *)&local_38);
      puVar5 = local_48;
      local_48 = local_bc;
      local_bc = puVar5;
      FUN_4192985c(ppuVar6);
      goto LAB_41933486;
    }
    local_a8 = 0xffffffff;
    uStack_a4 = 0xffffffff;
    uStack_a0 = 0;
    uStack_9c = 0;
    local_98 = 0xffffffff;
    uStack_94 = 0xffffffff;
    uStack_90 = 0;
    uStack_8c = 0;
    iVar7 = *param_1;
    iVar2 = (**(code **)(*(int *)this + 0x148))(this);
    iVar3 = param_1[1];
    iStack_84 = (**(code **)(*(int *)this + 0x14c))(this);
    iStack_84 = iStack_84 + iVar3;
    local_88 = iVar7 + iVar2;
    local_80 = iVar7 + iVar2;
    iStack_7c = iStack_84;
    FUN_4193505c(&local_b8,iVar8,&local_88,1);
    if (local_b8[1] != 0) {
      FUN_41935798(&local_b8);
      iVar2 = FUN_4192fdf4(local_b8);
      uStack_9c = *(undefined4 *)(iVar2 + -4);
      uStack_a0 = *(undefined4 *)(iVar2 + -8);
      uStack_a4 = *(undefined4 *)(iVar2 + -0xc);
      local_a8 = *(undefined4 *)(iVar2 + -0x10);
    }
    iVar3 = param_1[2];
    iVar2 = (**(code **)(*(int *)this + 0x148))(this);
    iVar7 = param_1[3];
    iStack_74 = (**(code **)(*(int *)this + 0x14c))(this);
    iStack_74 = iStack_74 + iVar7;
    local_78 = iVar3 + iVar2;
    local_70 = iVar3 + iVar2;
    iStack_6c = iStack_74;
    FUN_4193505c(ppuVar6,iVar8,&local_78,1);
    puVar5 = local_48;
    local_48 = local_b8;
    local_b8 = puVar5;
    FUN_418cdf3e((QRect *)&local_38,&local_b8);
    FUN_418cdba8((QRect *)&local_38);
    FUN_418cdba8(ppuVar6);
    if (local_b8[1] != 0) {
      FUN_41935798(&local_b8);
      iVar2 = FUN_4192fdf4(local_b8);
      uStack_8c = *(undefined4 *)(iVar2 + -4);
      uStack_90 = *(undefined4 *)(iVar2 + -8);
      uStack_94 = *(undefined4 *)(iVar2 + -0xc);
      local_98 = *(undefined4 *)(iVar2 + -0x10);
    }
    iVar2 = FUN_418cd85a(&local_a8);
    if ((((iVar2 != 0) && (iVar2 = FUN_418cd85a(&local_98), iVar2 != 0)) &&
        (iVar2 = FUN_4192fdd4(*(undefined4 *)(iVar8 + 0x18c),&local_a8), iVar2 != 0)) &&
       (iVar2 = FUN_4192fdd4(*(undefined4 *)(iVar8 + 0x18c),&local_98), iVar2 != 0)) {
      rectForIndex((QListView *)&local_68,(QModelIndex *)this);
      rectForIndex((QListView *)&local_58,(QModelIndex *)this);
      local_48 = (undefined4 *)0x0;
      local_44 = 0;
      local_40 = (undefined4 *)0xffffffff;
      local_3c = -1;
      if (*(int *)(iVar8 + 0x2b0) == 0) {
        FUN_418a7786(&local_b0,(QListView *)&local_68);
        FUN_418a7786((QRect *)&local_38,(QListView *)&local_58);
        iVar3 = local_5c;
        puVar1 = local_60;
        iVar2 = local_64;
        puVar5 = local_68;
        if (local_34 < local_ac) {
          local_38 = local_68;
          local_34 = local_64;
          local_30 = local_60;
          local_2c = local_5c;
          local_68 = local_58;
          local_64 = local_54;
          local_60 = local_50;
          local_5c = local_4c;
          local_58 = puVar5;
          local_54 = iVar2;
          local_50 = puVar1;
          local_4c = iVar3;
        }
        if (local_64 == local_54) {
          if ((int)local_50 < (int)local_68) {
            iVar2 = FUN_41934f44(this);
            if (iVar2 == 0) {
              local_50 = local_68;
            }
            else {
              local_58 = local_60;
            }
          }
          else {
            iVar2 = FUN_41934f44(this);
            if (iVar2 == 0) {
              local_60 = local_58;
            }
            else {
              local_68 = local_50;
            }
          }
        }
        else {
          iVar2 = FUN_41934f44(this);
          if (iVar2 == 0) {
            contentsSize();
            local_60 = local_38;
          }
          else {
            local_68 = (undefined4 *)0x0;
          }
          iVar2 = FUN_41934f44(this);
          if (iVar2 == 0) {
            local_58 = (undefined4 *)0x0;
          }
          else {
            contentsSize();
            local_50 = local_38;
          }
        }
        if (local_54 <= local_5c) goto LAB_41933734;
        gridSize();
        iVar2 = FUN_418b4b20(&local_b0);
        if (iVar2 == 0) {
LAB_419337b6:
          local_44 = local_5c + 1;
        }
        else {
          gridSize();
          iVar2 = local_64;
          if (local_34 == 0 && local_38 == (undefined4 *)0x0) goto LAB_419337b6;
          gridSize();
          local_44 = local_34 + iVar2;
        }
        if ((int)local_58 < (int)local_68) {
          local_48 = local_58;
        }
        else {
          local_48 = local_68;
        }
        local_3c = local_54 + -1;
        if ((int)local_60 < (int)local_50) {
          local_40 = local_50;
        }
        else {
          local_40 = local_60;
        }
      }
      else {
        FUN_418a7786(&local_b0,(QListView *)&local_68);
        FUN_418a7786((QRect *)&local_38,(QListView *)&local_58);
        iVar3 = local_5c;
        puVar1 = local_60;
        iVar2 = local_64;
        puVar5 = local_68;
        if ((int)local_38 < local_b0) {
          local_38 = local_68;
          local_34 = local_64;
          local_30 = local_60;
          local_2c = local_5c;
          local_68 = local_58;
          local_64 = local_54;
          local_60 = local_50;
          local_5c = local_4c;
          local_58 = puVar5;
          local_54 = iVar2;
          local_50 = puVar1;
          local_4c = iVar3;
        }
        contentsSize();
        iVar2 = local_34;
        if (local_68 == local_58) {
          if (local_5c < local_54) {
            local_5c = local_54 + -1;
          }
          else {
            local_4c = local_64 + -1;
          }
        }
        else {
          iVar3 = FUN_41934f44(this);
          if (iVar3 == 0) {
            local_5c = iVar2;
          }
          else {
            local_64 = 0;
          }
          iVar3 = FUN_41934f44(this);
          if (iVar3 == 0) {
            local_54 = 0;
          }
          else {
            local_4c = iVar2;
          }
          local_3c = iVar2;
          local_44 = 0;
          gridSize();
          iVar2 = FUN_418b4b20(&local_b0);
          if (iVar2 == 0) {
LAB_41933866:
            local_48 = (undefined4 *)((int)local_60 + 1);
          }
          else {
            gridSize();
            puVar5 = local_68;
            if (local_34 == 0 && local_38 == (undefined4 *)0x0) goto LAB_41933866;
            gridSize();
            local_48 = (undefined4 *)((int)local_38 + (int)puVar5);
          }
          local_40 = (undefined4 *)((int)local_58 + -1);
        }
      }
LAB_41933734:
      FUN_41930efc(auStack_b4,iVar8,(QListView *)&local_68);
      FUN_41930efc(&local_b0,iVar8,ppuVar6);
      FUN_41930efc((QRect *)&local_38,iVar8,(QListView *)&local_58);
      QItemSelection::merge((QModelIndex *)&local_bc,auStack_b4,2);
      QItemSelection::merge((QModelIndex *)&local_bc,&local_b0,2);
      QItemSelection::merge((QModelIndex *)&local_bc,(QRect *)&local_38,2);
      FUN_4192985c((QRect *)&local_38);
      FUN_4192985c(&local_b0);
      FUN_4192985c(auStack_b4);
    }
    ppuVar6 = &local_b8;
  }
  FUN_418cdba8(ppuVar6);
LAB_41933486:
  piVar4 = (int *)FUN_4186e0fe(iVar8 + 0x1a0);
  (**(code **)(*piVar4 + 0x38))(piVar4,(QModelIndex *)&local_bc,param_3);
  FUN_4192985c((QModelIndex *)&local_bc);
  return;
}
