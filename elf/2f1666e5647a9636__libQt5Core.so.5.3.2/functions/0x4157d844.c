// 功能：实现 changePersistentIndexList：处理相关业务逻辑；调用 QAbstractItemModel::changePersistentIndexList、FUN_415803b8、FUN_4157fc28、FUN_4157ffec、FUN_4157fddc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：changePersistentIndexList
// 地址：0x4157d844
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::changePersistentIndexList(QList<QModelIndex> const&, QList<QModelIndex>
   const&) */

void __thiscall
QAbstractItemModel::changePersistentIndexList
          (QAbstractItemModel *this,QList *param_1,QList *param_2)

{
  QList *pQVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint *local_30;
  QList *local_2c;
  QList *pQStack_28;

  iVar8 = *(int *)(this + 4);
  if (*(int *)(*(int *)(iVar8 + 0x44) + 0xc) != 0) {
    local_30 = (uint *)QArrayData::shared_null;
    iVar3 = *(int *)(*(int *)param_2 + 0xc) - *(int *)(*(int *)param_2 + 8);
    local_2c = param_1;
    pQStack_28 = param_2;
    if (0 < iVar3) {
      FUN_415803b8(&local_30,0,iVar3,0);
    }
    iVar10 = iVar8 + 0x44;
    iVar3 = 0;
    if (*local_30 < 2) {
      *(byte *)((int)local_30 + 0xb) = *(byte *)((int)local_30 + 0xb) | 0x80;
    }
    while( true ) {
      iVar5 = *(int *)param_1;
      if (*(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8) <= iVar3) break;
      uVar9 = *(undefined4 *)(iVar5 + (*(int *)(iVar5 + 8) + iVar3) * 4 + 0x10);
      iVar5 = FUN_4157fc28(uVar9,*(undefined4 *)
                                  (*(int *)param_2 + (*(int *)(*(int *)param_2 + 8) + iVar3) * 4 +
                                  0x10));
      if (iVar5 == 0) {
        iVar5 = FUN_4157ffec(iVar10,uVar9);
        FUN_4157fddc(iVar10);
        if (iVar5 != *(int *)(iVar8 + 0x44)) {
          local_2c = *(QList **)(iVar5 + 0x18);
          FUN_4157fe2c(iVar10,iVar5);
          pQVar1 = local_2c;
          puVar6 = *(undefined4 **)
                    (*(int *)param_2 + (*(int *)(*(int *)param_2 + 8) + iVar3) * 4 + 0x10);
          uVar9 = puVar6[1];
          uVar4 = puVar6[2];
          uVar7 = puVar6[3];
          *(undefined4 *)local_2c = *puVar6;
          *(undefined4 *)(local_2c + 4) = uVar9;
          *(undefined4 *)(local_2c + 8) = uVar4;
          *(undefined4 *)(local_2c + 0xc) = uVar7;
          iVar5 = FUN_4157fc0e(local_2c);
          if (iVar5 == 0) {
            *(undefined4 *)(pQVar1 + 0x14) = 0;
          }
          else {
            FUN_4158049c(&local_30,&local_2c);
          }
        }
      }
      iVar3 = iVar3 + 1;
    }
    for (puVar6 = (undefined4 *)((int)local_30 + local_30[3]);
        puVar2 = (undefined4 *)FUN_4157cb18(local_30), puVar2 != puVar6; puVar6 = puVar6 + 1) {
      QAbstractItemModelPrivate::Persistent::insertMultiAtEnd
                ((Persistent *)(iVar8 + 0x44),(QModelIndex *)*puVar6,
                 (QPersistentModelIndexData *)*puVar6);
    }
    FUN_41580324(&local_30);
  }
  return;
}
