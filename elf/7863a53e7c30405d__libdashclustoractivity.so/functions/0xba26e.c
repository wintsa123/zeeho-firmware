// 功能：QList<QPoint> 私有节点析构函数：逆序遍历节点数组，对每个非空 QPoint 指针执行 operator_delete(ptr,8)，随后 QListData::dispose 释放数据块。
// 名称：FUN_000ba26e
// 地址：0xba26e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_000ba26e(Data *param_1)

{
  int iVar1;
  Data *pDVar2;

  iVar1 = *(int *)(param_1 + 8);
  pDVar2 = param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10;
  while (param_1 + iVar1 * 4 + 0x10 != pDVar2) {
    pDVar2 = pDVar2 + -4;
    if (*(void **)pDVar2 != (void *)0x0) {
      operator_delete(*(void **)pDVar2,8);
    }
  }
  QListData::dispose(param_1);
  return;
}
