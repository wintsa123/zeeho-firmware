// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPersistentModelIndex::operator_cast_to_QModelIndex_、FUN_4157fc50、FUN_41588aba、FUN_415802c0、QAbstractItemModel::changePersistentIndexList，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41588c4a
// 地址：0x41588c4a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41588c4a(int param_1,int *param_2)

{
  QModelIndex *pQVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  QAbstractItemModel *this;
  undefined1 *local_60;
  undefined1 *puStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];

  this = *(QAbstractItemModel **)(param_1 + 4);
  iVar4 = 0;
  local_60 = QListData::shared_null;
  puStack_5c = QListData::shared_null;
  while( true ) {
    iVar2 = *param_2;
    if (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) <= iVar4) break;
    pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)
                        (*(int *)(iVar2 + (*(int *)(iVar2 + 8) + iVar4) * 4 + 0x10) + 0x10));
    local_58 = *(undefined4 *)pQVar1;
    uStack_54 = *(undefined4 *)(pQVar1 + 4);
    uStack_50 = *(undefined4 *)(pQVar1 + 8);
    uStack_4c = *(undefined4 *)(pQVar1 + 0xc);
    puVar3 = *(undefined4 **)(*param_2 + (*(int *)(*param_2 + 8) + iVar4) * 4 + 0x10);
    local_48 = *puVar3;
    uStack_44 = puVar3[1];
    uStack_40 = puVar3[2];
    uStack_3c = puVar3[3];
    FUN_4157fc50(auStack_38,&local_58);
    FUN_41588aba(param_1,auStack_38);
    (**(code **)(*(int *)this + 0xc0))(auStack_38,this,&local_58);
    FUN_415802c0((QList *)&local_60,&local_48);
    FUN_415802c0((QList *)&puStack_5c,auStack_38);
    iVar4 = iVar4 + 1;
  }
  QAbstractItemModel::changePersistentIndexList(this,(QList *)&local_60,(QList *)&puStack_5c);
  FUN_4157fd7c((QList *)&puStack_5c);
  FUN_4157fd7c((QList *)&local_60);
  return;
}
