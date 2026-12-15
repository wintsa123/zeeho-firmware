// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41948060、FUN_4186dff2、FUN_41948124、QPersistentModelIndex::QPersistentModelIndex、QDirModel::filePath，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41946960
// 地址：0x41946960
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41946960(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *local_5c;
  Node *local_58;
  int local_54;
  Node *local_50;
  Node *pNStack_4c;
  undefined4 *local_48;
  undefined4 local_44;
  undefined4 *local_40;
  QPersistentModelIndex aQStack_3c [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  local_38 = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 **)(param_1 + 0x88) = &QListData::shared_null;
  FUN_41948060((QModelIndex *)&local_38);
  local_58 = *(Node **)(param_1 + 0x44);
  FUN_4186dff2(local_58 + 8);
  if (-1 < (int)((uint)(byte)local_58[0x20] << 0x1f)) {
    FUN_41948124(&local_58);
  }
  iVar3 = 0;
  local_54 = 0;
  do {
    if (*(int *)(local_58 + 0x18) == iVar3) {
      local_50 = local_58;
      break;
    }
    iVar3 = iVar3 + 1;
    local_50 = *(Node **)(*(int *)(local_58 + 4) + -4 + iVar3 * 4);
  } while (local_58 == local_50);
  pNStack_4c = local_58;
  while( true ) {
    if (local_54 != 0) break;
    if (local_50 == pNStack_4c) break;
    puVar4 = *(undefined4 **)(local_50 + 0x18);
    local_54 = 1;
    do {
      local_48 = &QArrayData::shared_null;
      QPersistentModelIndex::QPersistentModelIndex(aQStack_3c);
      local_38 = *puVar4;
      local_34 = puVar4[1];
      uStack_30 = puVar4[2];
      uStack_2c = puVar4[3];
      QDirModel::filePath((QModelIndex *)&local_5c);
      puVar1 = local_5c;
      local_5c = local_48;
      local_48 = puVar1;
      FUN_4186e0ca((QModelIndex *)&local_5c);
      local_44 = local_34;
      local_40 = puVar4;
      QPersistentModelIndex::operator=(aQStack_3c,(QModelIndex *)&local_38);
      if (**(uint **)(param_1 + 0x88) < 2) {
        puVar1 = (undefined4 *)QListData::append();
        puVar2 = operator_new(0x10);
        *puVar2 = local_48;
        FUN_4186dff2();
        puVar2[1] = local_44;
        puVar2[2] = local_40;
        QPersistentModelIndex::QPersistentModelIndex
                  ((QPersistentModelIndex *)(puVar2 + 3),aQStack_3c);
        *puVar1 = puVar2;
      }
      else {
        puVar1 = (undefined4 *)FUN_419482d6(param_1 + 0x88,0x7fffffff,1);
        puVar2 = operator_new(0x10);
        *puVar2 = local_48;
        FUN_4186dff2();
        puVar2[1] = local_44;
        puVar2[2] = local_40;
        QPersistentModelIndex::QPersistentModelIndex
                  ((QPersistentModelIndex *)(puVar2 + 3),aQStack_3c);
        *puVar1 = puVar2;
      }
      QPersistentModelIndex::~QPersistentModelIndex(aQStack_3c);
      FUN_4186e0ca(&local_48);
      local_54 = local_54 + -1;
    } while (local_54 != 0);
    local_50 = (Node *)QHashData::nextNode(local_50);
  }
  local_54 = local_54 + 1;
  FUN_41948030(&local_58);
  return;
}
