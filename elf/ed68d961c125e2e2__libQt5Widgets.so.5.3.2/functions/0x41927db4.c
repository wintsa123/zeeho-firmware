// 功能：QAbstractItemView：更新 EditorGeometries。
// 名称：updateEditorGeometries
// 地址：0x41927db4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::updateEditorGeometries() */

void __thiscall QAbstractItemView::updateEditorGeometries(QAbstractItemView *this)

{
  QModelIndex *pQVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  QWidget *pQVar5;
  int iVar6;
  int iVar7;
  int local_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  int local_cc;
  undefined4 *local_c8;
  undefined4 *local_c4;
  QWidget *local_c0;
  undefined4 local_bc;
  undefined4 uStack_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined1 auStack_ac [16];
  int local_9c;
  int local_98;
  int local_94;
  int local_90;

  iVar6 = *(int *)(this + 4);
  if (*(int *)(*(int *)(iVar6 + 0x1b8) + 0xc) != 0) {
    iVar7 = iVar6 + 0x1b8;
    FUN_41924586(auStack_ac,iVar6);
    local_cc = FUN_41929ac8(iVar7);
    local_c8 = &QListData::shared_null;
    local_c4 = &QListData::shared_null;
    while( true ) {
      FUN_41929a78(iVar7);
      if (local_cc == *(int *)(iVar6 + 0x1b8)) break;
      pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                         ((QPersistentModelIndex *)(local_cc + 0xc));
      iVar4 = local_cc;
      local_bc = *(undefined4 *)pQVar1;
      uStack_b8 = *(undefined4 *)(pQVar1 + 4);
      local_b4 = *(undefined4 *)(pQVar1 + 8);
      uStack_b0 = *(undefined4 *)(pQVar1 + 0xc);
      pQVar5 = *(QWidget **)(local_cc + 8);
      local_c0 = pQVar5;
      iVar2 = FUN_418cd85a(&local_bc);
      if ((iVar2 == 0) || (pQVar5 == (QWidget *)0x0)) {
        FUN_41929bf2(iVar6 + 0x1bc,iVar4 + 0xc);
        local_cc = FUN_41929ad8(iVar7,local_cc);
        FUN_41874142(&local_c8,&local_c0);
      }
      else {
        (**(code **)(*(int *)this + 0xe4))(&local_e0,this,&local_bc);
        local_9c = local_e0;
        local_98 = iStack_dc;
        local_94 = iStack_d8;
        local_90 = iStack_d4;
        if (iStack_d8 < local_e0) {
LAB_41927e68:
          FUN_41874142(&local_c4,&local_c0);
        }
        else {
          if (iStack_d4 < iStack_dc) goto LAB_41927e68;
          QWidget::show(local_c0);
          piVar3 = (int *)FUN_419299d2(iVar6,&local_bc);
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x48))(piVar3,local_c0,auStack_ac,&local_bc);
          }
        }
        FUN_419296f2(&local_cc);
      }
    }
    iVar7 = 0;
    while( true ) {
      if ((int)(local_c4[3] - local_c4[2]) <= iVar7) break;
      iVar4 = local_c4[2] + iVar7;
      iVar7 = iVar7 + 1;
      QWidget::hide((QWidget *)local_c4[iVar4 + 4]);
    }
    iVar7 = 0;
    while( true ) {
      if ((int)(local_c8[3] - local_c8[2]) <= iVar7) break;
      iVar4 = local_c8[2] + iVar7;
      iVar7 = iVar7 + 1;
      local_bc = 0xffffffff;
      uStack_b8 = 0xffffffff;
      local_b4 = 0;
      uStack_b0 = 0;
      FUN_41929a1c(iVar6,local_c8[iVar4 + 4],&local_bc);
    }
    FUN_41873d92(&local_c4);
    FUN_41873d92(&local_c8);
    FUN_418a7cdc(auStack_ac);
  }
  return;
}
