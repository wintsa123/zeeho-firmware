// 功能：实现 intersected：处理相关业务逻辑；调用 QItemSelectionRange::intersected、QPersistentModelIndex::model、QPersistentModelIndex::parent、FUN_4157fc28、QPersistentModelIndex::row，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：intersected
// 地址：0x41582230
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemSelectionRange::intersected(QItemSelectionRange const&) const */

QItemSelectionRange * QItemSelectionRange::intersected(QItemSelectionRange *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  QPersistentModelIndex *in_r1;
  QPersistentModelIndex *in_r2;
  code *pcVar5;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [20];

  iVar1 = QPersistentModelIndex::model(in_r1);
  iVar2 = QPersistentModelIndex::model(in_r2);
  if (iVar1 == iVar2) {
    QPersistentModelIndex::parent();
    QPersistentModelIndex::parent();
    iVar1 = FUN_4157fc28(auStack_48,auStack_38);
    if (iVar1 != 0) {
      piVar3 = (int *)QPersistentModelIndex::model(in_r1);
      pcVar5 = *(code **)(*piVar3 + 0x30);
      iVar1 = QPersistentModelIndex::row(in_r1);
      iVar2 = QPersistentModelIndex::row(in_r2);
      if (iVar1 < iVar2) {
        iVar1 = iVar2;
      }
      iVar2 = QPersistentModelIndex::column(in_r1);
      iVar4 = QPersistentModelIndex::column(in_r2);
      if (iVar2 < iVar4) {
        iVar2 = iVar4;
      }
      QPersistentModelIndex::parent();
      (*pcVar5)(auStack_58,piVar3,iVar1,iVar2,auStack_38);
      piVar3 = (int *)QPersistentModelIndex::model(in_r1);
      pcVar5 = *(code **)(*piVar3 + 0x30);
      iVar1 = QPersistentModelIndex::row(in_r1 + 4);
      iVar2 = QPersistentModelIndex::row(in_r2 + 4);
      if (iVar2 <= iVar1) {
        iVar1 = iVar2;
      }
      iVar2 = QPersistentModelIndex::column(in_r1 + 4);
      iVar4 = QPersistentModelIndex::column(in_r2 + 4);
      if (iVar4 <= iVar2) {
        iVar2 = iVar4;
      }
      QPersistentModelIndex::parent();
      (*pcVar5)(auStack_48,piVar3,iVar1,iVar2,auStack_38);
      FUN_415856c4(param_1,auStack_58,auStack_48);
      return param_1;
    }
  }
  QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)param_1);
  QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)(param_1 + 4));
  return param_1;
}
