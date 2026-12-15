// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4158b100、QPersistentModelIndex::QPersistentModelIndex、FUN_4158c01e、QPersistentModelIndex::~QPersistentModelIndex、QHashData::nextNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415882aa
// 地址：0x415882aa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415882aa(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  QPersistentModelIndex aQStack_70 [4];
  undefined1 auStack_6c [4];
  int local_68;
  Node *local_64;
  Node *pNStack_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  QModelIndex aQStack_4c [16];
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  QPersistentModelIndex aQStack_2c [8];

  piVar2 = *(int **)(param_2 + 4);
  *param_1 = QListData::shared_null;
  FUN_4158b100(auStack_6c);
  while( true ) {
    if (local_68 != 0) break;
    if (local_64 == pNStack_60) break;
    puVar1 = *(undefined4 **)(local_64 + 0x18);
    local_68 = 1;
    do {
      local_5c = *puVar1;
      uStack_58 = puVar1[1];
      uStack_54 = puVar1[2];
      uStack_50 = puVar1[3];
      (**(code **)(*piVar2 + 0xbc))(aQStack_4c,piVar2,&local_5c);
      QPersistentModelIndex::QPersistentModelIndex(aQStack_70,aQStack_4c);
      local_3c = local_5c;
      uStack_38 = uStack_58;
      uStack_34 = uStack_54;
      uStack_30 = uStack_50;
      QPersistentModelIndex::QPersistentModelIndex(aQStack_2c,aQStack_70);
      FUN_4158c01e(param_1,&local_3c);
      QPersistentModelIndex::~QPersistentModelIndex(aQStack_2c);
      QPersistentModelIndex::~QPersistentModelIndex(aQStack_70);
      local_68 = local_68 + -1;
    } while (local_68 != 0);
    local_64 = (Node *)QHashData::nextNode(local_64);
  }
  local_68 = local_68 + 1;
  FUN_4157fd1c(auStack_6c);
  return param_1;
}
