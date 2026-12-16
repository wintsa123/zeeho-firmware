// 功能：ComDeviceModel 刷新模型：重置模型前后对设备列表按某字段做冒泡排序，共享数据时先 detach_helper。
// 名称：refreshModel
// 地址：0x41ea0418
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComDeviceModel::refreshModel() */

void __thiscall ComDeviceModel::refreshModel(ComDeviceModel *this)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  QList<ComDeviceInfo> *this_00;
  int iVar6;
  uint *puVar7;

  QAbstractItemModel::beginResetModel();
  this_00 = (QList<ComDeviceInfo> *)(this + 8);
  for (iVar5 = 0; iVar4 = *(int *)(*(int *)(this + 8) + 0xc) - *(int *)(*(int *)(this + 8) + 8),
      iVar5 < iVar4; iVar5 = iVar5 + 1) {
    iVar4 = 0;
    while (puVar7 = *(uint **)(this + 8), iVar4 < (int)(((puVar7[3] - puVar7[2]) - iVar5) + -1)) {
      iVar1 = QList<ComDeviceInfo>::at(this_00,iVar4);
      iVar6 = iVar4 + 1;
      iVar2 = QList<ComDeviceInfo>::at(this_00,iVar6);
      if (*(int *)(iVar2 + 4) < *(int *)(iVar1 + 4)) {
        if (1 < *puVar7) {
          QList<ComDeviceInfo>::detach_helper((int)this_00);
        }
        iVar1 = *(int *)(this + 8);
        iVar4 = iVar1 + (iVar4 + *(int *)(iVar1 + 8)) * 4;
        iVar1 = iVar1 + (*(int *)(iVar1 + 8) + iVar6) * 4;
        uVar3 = *(undefined4 *)(iVar4 + 0x10);
        *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar1 + 0x10);
        *(undefined4 *)(iVar1 + 0x10) = uVar3;
      }
      iVar4 = iVar6;
    }
  }
  *(int *)(this + 0xc) = iVar4;
  QAbstractItemModel::endResetModel();
  return;
}
