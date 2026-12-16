// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001cfce、QPersistentModelIndex::~QPersistentModelIndex、operator_delete、QListData::dispose，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00024208
// 地址：0x24208
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00024208(undefined4 *param_1)

{
  int iVar1;
  Data *pDVar2;
  Data *pDVar3;
  QPersistentModelIndex *this;

  iVar1 = FUN_0001cfce(*param_1);
  if (iVar1 == 0) {
    pDVar3 = (Data *)*param_1;
    iVar1 = *(int *)(pDVar3 + 8);
    pDVar2 = pDVar3 + *(int *)(pDVar3 + 0xc) * 4 + 0x10;
    while (pDVar3 + iVar1 * 4 + 0x10 != pDVar2) {
      pDVar2 = pDVar2 + -4;
      this = *(QPersistentModelIndex **)pDVar2;
      if (this != (QPersistentModelIndex *)0x0) {
        QPersistentModelIndex::~QPersistentModelIndex(this + 4);
        QPersistentModelIndex::~QPersistentModelIndex(this);
        operator_delete(this);
      }
    }
    QListData::dispose(pDVar3);
  }
  return param_1;
}
