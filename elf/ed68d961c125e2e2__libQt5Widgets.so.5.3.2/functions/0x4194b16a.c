// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach、QPersistentModelIndex::QPersistentModelIndex、FUN_4186e0b6、QPersistentModelIndex::~QPersistentModelIndex、QListData::dispose，根据条件分支处理，包含循环遍历。
// 名称：FUN_4194b16a
// 地址：0x4194b16a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4194b16a(int *param_1)

{
  Data *pDVar1;
  int iVar2;
  uint *puVar3;
  Data *this;
  QPersistentModelIndex *this_00;
  QPersistentModelIndex *pQVar4;
  int iVar5;

  puVar3 = (uint *)*param_1;
  if (1 < *puVar3) {
    pQVar4 = (QPersistentModelIndex *)(puVar3 + puVar3[2] + 4);
    pDVar1 = (Data *)QListData::detach((int)param_1);
    iVar2 = *param_1;
    iVar5 = *(int *)(iVar2 + 0xc);
    for (this_00 = (QPersistentModelIndex *)(iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4);
        (QPersistentModelIndex *)(iVar2 + 0x10 + iVar5 * 4) != this_00; this_00 = this_00 + 4) {
      QPersistentModelIndex::QPersistentModelIndex(this_00,pQVar4);
      pQVar4 = pQVar4 + 4;
    }
    iVar2 = FUN_4186e0b6(pDVar1);
    if (iVar2 == 0) {
      iVar2 = *(int *)(pDVar1 + 8);
      this = pDVar1 + *(int *)(pDVar1 + 0xc) * 4 + 0x10;
      while (pDVar1 + iVar2 * 4 + 0x10 != this) {
        this = this + -4;
        QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)this);
      }
      QListData::dispose(pDVar1);
      return;
    }
  }
  return;
}
