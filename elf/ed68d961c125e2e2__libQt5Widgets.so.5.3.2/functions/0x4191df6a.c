// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4191c8f4、FUN_418cd85a、FUN_4186dff2、FUN_4191fd4a、FUN_4186e0ca，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4191df6a
// 地址：0x4191df6a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4191df6a(int param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  QHashData *this;
  int *piVar5;
  QModelIndex *pQVar6;
  void *pvVar7;
  undefined4 local_3c;
  undefined1 auStack_38 [20];

  pQVar6 = *(QModelIndex **)(param_1 + 4);
  FUN_4191c8f4(auStack_38,param_1,param_2);
  if (param_2 == param_1 + 0xc4) {
    bVar1 = 0;
  }
  else {
    bVar1 = FUN_418cd85a(auStack_38);
    bVar1 = bVar1 ^ 1;
  }
  local_3c = *param_3;
  FUN_4186dff2();
  iVar2 = FUN_4191fd4a(param_2,&local_3c);
  FUN_4186e0ca(&local_3c);
  if ((-1 < iVar2) && (bVar1 == 0)) {
    iVar3 = FUN_4191c8d0(*(undefined4 *)(param_1 + 0xa8),param_2,iVar2);
    QAbstractItemModel::beginRemoveRows(pQVar6,(int)auStack_38,iVar3);
  }
  if (*(int *)(*(int *)(param_2 + 8) + 0xc) != 0) {
    FUN_419205a4(param_2 + 8);
    piVar4 = (int *)FUN_419203ac(param_2 + 8,param_3,0);
    piVar5 = (int *)*piVar4;
    if (piVar5 != (int *)*(int *)(param_2 + 8)) {
      pvVar7 = (void *)piVar5[3];
      iVar3 = *piVar5;
      FUN_4186e0ca(piVar5 + 2);
      QHashData::freeNode(*(void **)(param_2 + 8));
      *piVar4 = iVar3;
      this = *(QHashData **)(param_2 + 8);
      *(int *)(this + 0xc) = *(int *)(this + 0xc) + -1;
      QHashData::hasShrunk(this);
      if (pvVar7 != (void *)0x0) {
        FUN_4191ff10(pvVar7);
        operator_delete(pvVar7);
      }
    }
  }
  if ((-1 < iVar2) && (FUN_41920b02(param_2 + 0xc,iVar2), bVar1 == 0)) {
    QAbstractItemModel::endRemoveRows();
  }
  return;
}
