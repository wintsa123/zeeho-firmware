// 功能：实现 layout：处理相关业务逻辑；调用 QTreeViewPrivate::layout、QPersistentModelIndex::operator_cast_to_QModelIndex_、modelIndex、FUN_418cd85a、QTreeView::indexRowSizeHint，操作全局量 LAB_4193ee4c、LAB_4193ee64，根据条件分支处理，包含循环遍历。
// 名称：layout
// 地址：0x4193ed3e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeViewPrivate::layout(int, bool, bool) */

void __thiscall
QTreeViewPrivate::layout(QTreeViewPrivate *this,int param_1,bool param_2,bool param_3)

{
  byte bVar1;
  QModelIndex *pQVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  short sVar8;
  QTreeView *this_00;
  int *piVar9;
  uint uVar10;
  int iVar11;
  QTreeViewPrivate *pQVar12;
  int local_a4;
  int local_a0;
  uint local_9c;
  int local_98;
  int local_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int local_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  uint local_3c;
  uint uStack_38;
  undefined4 local_34;
  uint uStack_30;
  uint local_2c;

  uVar10 = (uint)param_3;
  this_00 = *(QTreeView **)(this + 4);
  local_64 = -1;
  iStack_60 = -1;
  iStack_5c = 0;
  iStack_58 = 0;
  if (param_1 < 0) {
    pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)(this + 0x1f0));
    local_54 = *(undefined4 *)pQVar2;
    uStack_50 = *(undefined4 *)(pQVar2 + 4);
    uStack_4c = *(undefined4 *)(pQVar2 + 8);
    uStack_48 = *(undefined4 *)(pQVar2 + 0xc);
  }
  else {
    modelIndex((int)&local_54,(int)this);
    iVar3 = FUN_418cd85a(&local_54);
    if (iVar3 == 0) {
      return;
    }
  }
  iVar3 = (**(code **)(**(int **)(this + 0x18c) + 0x44))(*(int **)(this + 0x18c),&local_54);
  uVar4 = 0;
  if (iVar3 != 0) {
    iVar3 = (**(code **)(**(int **)(this + 0x18c) + 0x94))(*(int **)(this + 0x18c),&local_54);
    if (iVar3 != 0) {
      (**(code **)(**(int **)(this + 0x18c) + 0x90))(*(int **)(this + 0x18c),&local_54);
    }
    uVar4 = (**(code **)(**(int **)(this + 0x18c) + 0x3c))(*(int **)(this + 0x18c),&local_54);
  }
  pQVar12 = this + 0x2e4;
  local_a0 = param_1 + 1;
  if (param_1 == -1) {
    if (this[0x2f0] != (QTreeViewPrivate)0x0) {
      (**(code **)(**(int **)(this + 0x18c) + 0x30))
                ((QModelIndex *)&local_44,*(int **)(this + 0x18c),0,0,&local_54);
      uVar5 = QTreeView::indexRowSizeHint(this_00,(QModelIndex *)&local_44);
      *(undefined4 *)(this + 0x2ec) = uVar5;
    }
    FUN_41943062(pQVar12,uVar4);
    uVar10 = 1;
    local_9c = 1;
  }
  else {
    iVar3 = FUN_4194304a(pQVar12,param_1);
    if (uVar4 == *(uint *)(iVar3 + 0x14) >> 4) {
      local_9c = 0;
LAB_4193ee4c:
    }
    else {
      if (uVar10 == 0) {
        local_44 = 0xffffffff;
        uStack_40 = 0xffffffff;
        local_34 = 0xffffffff;
        local_3c = uVar10;
        uStack_38 = uVar10;
        uStack_30 = uVar10;
        local_2c = uVar10;
        insertViewItems(this,local_a0,uVar4,(QTreeViewItem *)&local_44);
        local_9c = 1;
        goto LAB_4193ee4c;
      }
      if (0 < (int)uVar4) {
        FUN_41943062(pQVar12,*(int *)(*(int *)(this + 0x2e4) + 4) + uVar4);
      }
      local_9c = uVar10;
    }
    if (-1 < param_1) {
      sVar8 = *(short *)(param_1 * 0x1c + *(int *)(this + 0x2e4) +
                         *(int *)(*(int *)(this + 0x2e4) + 0xc) + 0x18) + 1;
      goto LAB_4193ee64;
    }
  }
  sVar8 = 0;
LAB_4193ee64:
  piVar9 = (int *)0x0;
  iVar11 = 0;
  local_98 = 0;
  iVar3 = uVar4 + local_a0;
  local_a4 = 0;
  do {
    if (iVar3 <= local_a0) {
      if (local_a4 != 0) {
        if (uVar10 == 0) {
          removeViewItems(this,iVar11 + 1,local_a4);
        }
        else {
          FUN_41943062(pQVar12,*(int *)(*(int *)(this + 0x2e4) + 4) - local_a4);
        }
      }
      if (local_9c != 0) {
        while (-1 < param_1) {
          iVar3 = FUN_4194304a(pQVar12,param_1);
          *(uint *)(iVar3 + 0x14) =
               *(uint *)(iVar3 + 0x14) & 0xf |
               ((uVar4 - local_a4) + (*(uint *)(iVar3 + 0x14) >> 4)) * 0x10;
          iVar3 = FUN_4194304a(pQVar12,param_1);
          param_1 = *(int *)(iVar3 + 0x10);
        }
      }
      return;
    }
    (**(code **)(**(int **)(this + 0x18c) + 0x30))
              (&local_78,*(int **)(this + 0x18c),~param_1 + local_a0,0,&local_54);
    local_64 = local_78;
    iStack_60 = iStack_74;
    iStack_5c = iStack_70;
    iStack_58 = iStack_6c;
    iVar11 = FUN_4194315a(this,&local_64);
    if (iVar11 == 0) {
      iVar11 = (local_a0 - local_a4) + local_98;
      if (piVar9 != (int *)0x0) {
        *(byte *)(piVar9 + 5) = *(byte *)(piVar9 + 5) | 8;
      }
      piVar9 = (int *)FUN_4194304a(pQVar12,iVar11);
      piVar9[4] = param_1;
      *piVar9 = local_64;
      piVar9[1] = iStack_60;
      piVar9[2] = iStack_5c;
      piVar9[3] = iStack_58;
      *(short *)(piVar9 + 6) = sVar8;
      *(undefined2 *)((int)piVar9 + 0x1a) = 0;
      uVar6 = QTreeView::isFirstColumnSpanned(this_00,local_64,(QModelIndex *)&local_54);
      piVar9[5] = piVar9[5] & 4U | (uVar6 & 0x7ffffffd) << 1;
      if ((param_2) && (iVar7 = FUN_418cd8e0(&local_64), -1 < iVar7 << 0x18)) {
LAB_4193ef6e:
        QPersistentModelIndex::QPersistentModelIndex
                  ((QPersistentModelIndex *)&local_44,(QModelIndex *)&local_64);
        iVar7 = FUN_419432be(this,(QPersistentModelIndex *)&local_44);
        uVar6 = 0;
        if (iVar7 != 0) {
          uVar6 = ((*(byte *)(*(int *)(this_00 + 4) + 0x10) ^ 2) & 3) >> 1;
        }
        QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)&local_44);
        if (uVar6 != 0) {
          QTreeView::expanded(this_00,(QModelIndex *)&local_64);
        }
      }
      else {
        iVar7 = FUN_4194320c(this,(QModelIndex *)&local_64);
        if (iVar7 == 0) {
          bVar1 = hasVisibleChildren(this,(QModelIndex *)&local_64);
          *(byte *)(piVar9 + 5) = *(byte *)(piVar9 + 5) & 0xfb | (bVar1 & 1) << 2;
          goto LAB_4193eeca;
        }
        if (param_2) goto LAB_4193ef6e;
      }
      *(byte *)(piVar9 + 5) = *(byte *)(piVar9 + 5) | 1;
      layout(this,iVar11,param_2,SUB41(uVar10,0));
      piVar9 = (int *)FUN_4194304a(pQVar12,iVar11);
      local_98 = local_98 + ((uint)piVar9[5] >> 4);
      *(byte *)(piVar9 + 5) = *(byte *)(piVar9 + 5) & 0xfb | ((piVar9[5] & 0xfffffff0U) != 0) << 2;
      iVar11 = (local_a0 - local_a4) + local_98;
    }
    else {
      local_a4 = local_a4 + 1;
      iVar11 = (local_a0 - local_a4) + local_98;
    }
LAB_4193eeca:
    local_a0 = local_a0 + 1;
  } while( true );
}
