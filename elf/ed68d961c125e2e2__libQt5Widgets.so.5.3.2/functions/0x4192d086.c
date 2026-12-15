// 功能：实现 sectionsInserted：处理相关业务逻辑；调用 QHeaderView::sectionsInserted、QPersistentModelIndex::operator_cast_to_QModelIndex_、FUN_418cd874、FUN_4192f704、FUN_4192f7a2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：sectionsInserted
// 地址：0x4192d086
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::sectionsInserted(QModelIndex const&, int, int) */

void __thiscall
QHeaderView::sectionsInserted(QHeaderView *this,QModelIndex *param_1,int param_2,int param_3)

{
  QModelIndex *pQVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *local_3c;
  int local_38;
  int local_34;
  uint local_30 [3];

  iVar8 = *(int *)(this + 4);
  pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                     ((QPersistentModelIndex *)(iVar8 + 0x1f0));
  iVar2 = FUN_418cd874(param_1,pQVar1);
  if (iVar2 != 0) {
    iVar10 = iVar8 + 0x338;
    uVar7 = *(uint *)(iVar8 + 0x30c);
    iVar2 = *(int *)(*(int *)(iVar8 + 0x338) + 4);
    *(undefined4 *)(iVar8 + 0x2c8) = 0xffffffff;
    *(undefined4 *)(iVar8 + 0x2cc) = 0xffffffff;
    if (*(int *)(iVar8 + 0x29c) == 1) {
      *(undefined1 *)(iVar8 + 0x2fc) = 1;
    }
    iVar9 = (param_3 - param_2) + 1;
    local_30[0] = (*(uint *)(iVar8 + 0x328) & 0x1f) << 0x15 | uVar7 & 0xfffff |
                  local_30[0] & 0xfc000000;
    local_30[1] = 0xffffffff;
    *(undefined1 *)(iVar8 + 0x330) = 1;
    *(uint *)(iVar8 + 0x2f8) = (param_3 - param_2) * uVar7 + uVar7 + *(int *)(iVar8 + 0x2f8);
    if ((iVar2 == 0) || (iVar2 <= param_2)) {
      iVar3 = FUN_4192f704(iVar10);
      iVar3 = iVar3 + iVar2 * 8;
    }
    else {
      iVar3 = FUN_4192f704(iVar10);
      iVar3 = iVar3 + param_2 * 8;
    }
    FUN_4192f7a2(iVar10,iVar3,iVar9,local_30);
    if (param_2 <= *(int *)(iVar8 + 0x2ac)) {
      *(int *)(iVar8 + 0x2ac) = *(int *)(iVar8 + 0x2ac) + iVar9;
    }
    if (*(int *)(iVar8 + 0x328) == 1) {
      *(undefined4 *)(iVar8 + 0x304) = *(undefined4 *)(*(int *)(iVar8 + 0x338) + 4);
    }
    else if (*(int *)(iVar8 + 0x328) == 3) {
      *(undefined4 *)(iVar8 + 0x308) = *(undefined4 *)(*(int *)(iVar8 + 0x338) + 4);
    }
    QByteArray::clear();
    iVar10 = *(int *)(*(int *)(iVar8 + 0x2b4) + 4);
    if ((iVar10 != 0) && (*(int *)(*(int *)(iVar8 + 0x2b8) + 4) != 0)) {
      for (iVar3 = 0; iVar3 < iVar10; iVar3 = iVar3 + 1) {
        if (param_2 <=
            *(int *)(*(int *)(iVar8 + 0x2b4) + iVar3 * 4 + *(int *)(*(int *)(iVar8 + 0x2b4) + 0xc)))
        {
          piVar4 = (int *)FUN_4187ca14(iVar8 + 0x2b4,iVar3);
          *piVar4 = *piVar4 + iVar9;
        }
        if (param_2 <=
            *(int *)(iVar3 * 4 + *(int *)(iVar8 + 0x2b8) + *(int *)(*(int *)(iVar8 + 0x2b8) + 0xc)))
        {
          piVar4 = (int *)FUN_4187ca14(iVar8 + 0x2b8,iVar3);
          *piVar4 = *piVar4 + iVar9;
        }
      }
      for (local_34 = param_2; local_34 <= param_3; local_34 = local_34 + 1) {
        FUN_4192f49c(iVar8 + 0x2b4,local_34,&local_34);
        FUN_4192f49c(iVar8 + 0x2b8,local_34,&local_34);
      }
    }
    iVar10 = iVar8 + 0x2c0;
    local_3c = &QHashData::shared_null;
    for (local_34 = 0; local_34 < param_2; local_34 = local_34 + 1) {
      iVar3 = isSectionHidden(this,local_34);
      if (iVar3 != 0) {
        puVar5 = (undefined4 *)FUN_4192f194(iVar10,&local_34);
        puVar6 = (undefined4 *)FUN_4192f194(&local_3c,&local_34);
        *puVar6 = *puVar5;
      }
    }
    while (local_38 = param_3 + 1, local_38 < *(int *)(*(int *)(iVar8 + 0x338) + 4)) {
      iVar3 = isSectionHidden(this,local_38);
      param_3 = local_38;
      if (iVar3 != 0) {
        local_34 = local_38 - iVar9;
        puVar5 = (undefined4 *)FUN_4192f194(iVar10,&local_34);
        puVar6 = (undefined4 *)FUN_4192f194(&local_3c,&local_38);
        *puVar6 = *puVar5;
        param_3 = local_38;
      }
    }
    FUN_4192a804(iVar10,local_3c);
    FUN_4192edca(iVar8);
    iVar10 = count(this);
    sectionCountChanged(this,iVar2,iVar10);
    iVar2 = FUN_4192ed82(iVar8);
    if (iVar2 == 0) {
      QWidget::update(*(QWidget **)(iVar8 + 0x150));
    }
    FUN_4192eee0(&local_3c);
  }
  return;
}
