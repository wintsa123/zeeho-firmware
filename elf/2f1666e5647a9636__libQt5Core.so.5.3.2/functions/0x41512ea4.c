// 功能：实现 QStringList_removeDuplicates：清理、释放相关资源或注销对象；调用 QtPrivate::QStringList_removeDuplicates、FUN_41513156、FUN_41512afe、QHashData::rehash、FUN_414f55d0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：QStringList_removeDuplicates
// 地址：0x41512ea4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::QStringList_removeDuplicates(QStringList*) */

int QtPrivate::QStringList_removeDuplicates(QStringList *param_1)

{
  int iVar1;
  int iVar2;
  QString *pQVar3;
  undefined4 *puVar4;
  int *piVar5;
  QHashData *this;
  int *piVar6;
  QString *this_00;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  QHashData *local_38;
  int local_34;
  uint local_30;
  int local_2c [2];

  iVar2 = FUN_41513156();
  local_38 = (QHashData *)QHashData::shared_null;
  FUN_41512afe(&local_38);
  iVar7 = iVar2;
  if (iVar2 < 1) {
    iVar7 = 1;
  }
  QHashData::rehash(local_38,-iVar7);
  iVar7 = 0;
  for (iVar11 = 0; iVar11 < iVar2; iVar11 = iVar11 + 1) {
    pQVar3 = (QString *)FUN_414f55d0(param_1,iVar11);
    puVar4 = (undefined4 *)FUN_415131c8(&local_38,pQVar3,0);
    if ((QHashData *)*puVar4 == local_38) {
      if (1 < *(uint *)((QHashData *)*puVar4 + 8)) {
        FUN_41512afe(&local_38);
      }
      piVar5 = (int *)FUN_415131c8(&local_38,pQVar3,local_2c);
      this = (QHashData *)*piVar5;
      if (this == local_38) {
        if (*(int *)(this + 0x18) <= *(int *)(this + 0xc)) {
          QHashData::rehash(this,*(short *)(this + 0x16) + 1);
          piVar5 = (int *)FUN_415131c8(&local_38,pQVar3,local_2c);
        }
        iVar1 = local_2c[0];
        piVar6 = (int *)QHashData::allocateNode(local_38,4);
        *piVar6 = *piVar5;
        piVar6[1] = iVar1;
        piVar6[2] = *(int *)pQVar3;
        FUN_414d5462();
        *piVar5 = (int)piVar6;
        *(int *)(local_38 + 0xc) = *(int *)(local_38 + 0xc) + 1;
      }
      if (iVar7 != iVar11) {
        this_00 = (QString *)FUN_415131ae(param_1,iVar7);
        QString::operator=(this_00,pQVar3);
      }
      iVar7 = iVar7 + 1;
    }
  }
  if (iVar7 != iVar2) {
    FUN_414e7c44(&local_34,param_1);
    uVar10 = local_34 + iVar7 * 4;
    FUN_41513190(&local_30,param_1);
    puVar8 = *(uint **)param_1;
    if (1 < *puVar8) {
      uVar9 = puVar8[2];
      FUN_414e7c44(local_2c,param_1);
      uVar10 = (uVar10 - (int)(puVar8 + uVar9 + 4)) + local_2c[0];
      local_30 = local_2c[0] + (local_30 - (int)(puVar8 + uVar9 + 4));
    }
    for (uVar9 = uVar10; uVar9 < local_30; uVar9 = uVar9 + 4) {
      FUN_414d7bdc(uVar9);
    }
    FUN_414e7c44(local_2c,param_1);
    QListData::remove((QListData *)param_1,(int)(uVar10 - local_2c[0]) >> 2,
                      (int)(local_30 - uVar10) >> 2);
    FUN_414e7c44(local_2c,param_1);
  }
  FUN_41513160(&local_38);
  return iVar2 - iVar7;
}
