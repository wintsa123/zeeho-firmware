// 功能：实现 visualRegionForSelection：处理相关业务逻辑；调用 QHeaderView::visualRegionForSelection、FUN_4192eda0、QPersistentModelIndex::QPersistentModelIndex、QPersistentModelIndex::parent、FUN_418cd85a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：visualRegionForSelection
// 地址：0x4192c5f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::visualRegionForSelection(QItemSelection const&) const */

QItemSelection * QHeaderView::visualRegionForSelection(QItemSelection *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  QHeaderView *in_r1;
  QPersistentModelIndex *pQVar4;
  int *in_r2;
  int iVar5;
  int iVar6;
  int iVar7;
  QPersistentModelIndex aQStack_40 [4];
  QPersistentModelIndex aQStack_3c [4];
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;

  iVar6 = *(int *)(in_r1 + 4);
  iVar7 = 0;
  iVar1 = FUN_4192eda0(iVar6);
  if (*(int *)(iVar6 + 0x2a4) == 1) {
    iVar6 = 0;
    while( true ) {
      iVar5 = *in_r2;
      if (*(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8) <= iVar7) break;
      pQVar4 = *(QPersistentModelIndex **)(iVar5 + (*(int *)(iVar5 + 8) + iVar7) * 4 + 0x10);
      QPersistentModelIndex::QPersistentModelIndex(aQStack_40,pQVar4);
      QPersistentModelIndex::QPersistentModelIndex(aQStack_3c,pQVar4 + 4);
      QPersistentModelIndex::parent();
      iVar5 = FUN_418cd85a(&local_38);
      if ((iVar5 == 0) && (iVar5 = FUN_4192ec30(aQStack_40), iVar5 != 0)) {
        iVar5 = QPersistentModelIndex::column();
        iVar5 = visualIndex(in_r1,iVar5);
        if (iVar5 != -1) {
          iVar2 = QPersistentModelIndex::column();
          iVar2 = visualIndex(in_r1,iVar2);
          if (iVar2 != -1) {
            if (iVar5 <= iVar1) {
              iVar1 = iVar5;
            }
            if (iVar6 < iVar2) {
              iVar6 = iVar2;
            }
          }
        }
      }
      iVar7 = iVar7 + 1;
      FUN_4192eecc(aQStack_40);
    }
    iVar1 = logicalIndex(in_r1,iVar1);
    iVar6 = logicalIndex(in_r1,iVar6);
    if ((((iVar1 < 0) || (iVar7 = count(in_r1), iVar7 <= iVar1)) || (iVar6 < 0)) ||
       (iVar7 = count(in_r1), iVar7 <= iVar6)) {
      QRegion::QRegion((QRegion *)param_1);
      return param_1;
    }
    uVar3 = sectionViewportPosition(in_r1,iVar1);
    iVar1 = sectionViewportPosition(in_r1,iVar6);
    iVar6 = sectionSize(in_r1,iVar6);
    local_2c = *(int *)(*(int *)(in_r1 + 0x14) + 0x1c) - *(int *)(*(int *)(in_r1 + 0x14) + 0x14);
    local_34 = 0;
    local_30 = iVar1 + iVar6 + -1;
    local_38 = uVar3;
  }
  else {
    iVar6 = 0;
    while( true ) {
      iVar5 = *in_r2;
      if (*(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8) <= iVar7) break;
      pQVar4 = *(QPersistentModelIndex **)(iVar5 + (*(int *)(iVar5 + 8) + iVar7) * 4 + 0x10);
      QPersistentModelIndex::QPersistentModelIndex(aQStack_40,pQVar4);
      QPersistentModelIndex::QPersistentModelIndex(aQStack_3c,pQVar4 + 4);
      QPersistentModelIndex::parent();
      iVar5 = FUN_418cd85a(&local_38);
      if ((iVar5 == 0) && (iVar5 = FUN_4192ec30(aQStack_40), iVar5 != 0)) {
        iVar5 = QPersistentModelIndex::row();
        iVar5 = visualIndex(in_r1,iVar5);
        if (iVar5 != -1) {
          iVar2 = QPersistentModelIndex::row();
          iVar2 = visualIndex(in_r1,iVar2);
          if (iVar2 != -1) {
            if (iVar5 <= iVar1) {
              iVar1 = iVar5;
            }
            if (iVar6 < iVar2) {
              iVar6 = iVar2;
            }
          }
        }
      }
      iVar7 = iVar7 + 1;
      FUN_4192eecc(aQStack_40);
    }
    iVar1 = logicalIndex(in_r1,iVar1);
    iVar6 = logicalIndex(in_r1,iVar6);
    if ((iVar1 == -1) || (iVar6 == -1)) {
      local_34 = 0;
      local_30 = -1;
      local_2c = -1;
    }
    else {
      uVar3 = sectionViewportPosition(in_r1,iVar1);
      iVar1 = sectionViewportPosition(in_r1,iVar6);
      iVar6 = sectionSize(in_r1,iVar6);
      local_30 = *(int *)(*(int *)(in_r1 + 0x14) + 0x18) - *(int *)(*(int *)(in_r1 + 0x14) + 0x10);
      local_2c = iVar1 + iVar6 + -1;
      local_34 = uVar3;
    }
    local_38 = 0;
  }
  QRegion::QRegion((QRegion *)param_1,&local_38);
  return param_1;
}
