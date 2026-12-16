// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPersistentModelIndex::model、QPersistentModelIndex::operator_cast_to_QModelIndex_、QPersistentModelIndex::row、QPersistentModelIndex::column、FUN_4158553a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415835ec
// 地址：0x415835ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415835ec(QPersistentModelIndex *param_1,undefined4 param_2)

{
  int iVar1;
  QModelIndex *pQVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int local_58;
  int local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [20];

  iVar1 = QPersistentModelIndex::model(param_1);
  if (iVar1 != 0) {
    pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(param_1);
    local_58 = *(int *)pQVar2;
    local_54 = *(int *)(pQVar2 + 4);
    uStack_50 = *(undefined4 *)(pQVar2 + 8);
    uStack_4c = *(undefined4 *)(pQVar2 + 0xc);
    iVar3 = QPersistentModelIndex::row(param_1 + 4);
    iVar4 = QPersistentModelIndex::column(param_1 + 4);
    for (iVar1 = local_58; iVar1 <= iVar3; iVar1 = iVar1 + 1) {
      FUN_4158553a(auStack_48,&local_58,iVar1,local_54);
      for (iVar7 = local_54; iVar7 <= iVar4; iVar7 = iVar7 + 1) {
        FUN_4158553a(auStack_38,auStack_48,iVar1,iVar7);
        piVar5 = (int *)QPersistentModelIndex::model(param_1);
        uVar6 = (**(code **)(*piVar5 + 0x98))(piVar5,auStack_38);
        if ((uVar6 & 0x21) == 0x21) {
          FUN_415802c0(param_2,auStack_38);
        }
      }
    }
  }
  return;
}
