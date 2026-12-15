// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach_grow、QPersistentModelIndex::QPersistentModelIndex、FUN_4186e0b6、FUN_4192a72c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4192f276
// 地址：0x4192f276
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4192f276(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  QPersistentModelIndex *pQVar4;
  QPersistentModelIndex *this;
  int iVar5;
  QPersistentModelIndex *pQVar6;
  int local_24;

  pQVar4 = (QPersistentModelIndex *)(*param_1 + 0x10 + *(int *)(*param_1 + 8) * 4);
  local_24 = param_2;
  uVar1 = QListData::detach_grow(param_1,(int)&local_24);
  iVar3 = *param_1 + 0x10;
  iVar2 = *(int *)(*param_1 + 8);
  iVar5 = iVar2 + local_24;
  pQVar6 = pQVar4;
  for (this = (QPersistentModelIndex *)(iVar3 + iVar2 * 4);
      (QPersistentModelIndex *)(iVar3 + iVar5 * 4) != this; this = this + 4) {
    QPersistentModelIndex::QPersistentModelIndex(this,pQVar6);
    pQVar6 = pQVar6 + 4;
  }
  iVar2 = *param_1;
  iVar3 = *(int *)(iVar2 + 0xc);
  pQVar4 = pQVar4 + local_24 * 4;
  for (pQVar6 = (QPersistentModelIndex *)
                (iVar2 + 0x10 + (param_3 + local_24 + *(int *)(iVar2 + 8)) * 4);
      (QPersistentModelIndex *)(iVar2 + 0x10 + iVar3 * 4) != pQVar6; pQVar6 = pQVar6 + 4) {
    QPersistentModelIndex::QPersistentModelIndex(pQVar6,pQVar4);
    pQVar4 = pQVar4 + 4;
  }
  iVar2 = FUN_4186e0b6(uVar1);
  if (iVar2 == 0) {
    FUN_4192a72c(uVar1);
  }
  return *param_1 + 0x10 + (local_24 + *(int *)(*param_1 + 8)) * 4;
}
