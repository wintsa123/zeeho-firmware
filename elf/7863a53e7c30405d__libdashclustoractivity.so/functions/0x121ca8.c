// 功能：另一 QList 指针元素私有节点析构：逆序删除节点中的 4 字节堆对象后释放 QList 数据块。
// 名称：FUN_00121ca8
// 地址：0x121ca8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00121ca8(Data *param_1)

{
  int iVar1;
  Data *pDVar2;

  iVar1 = *(int *)(param_1 + 8);
  pDVar2 = param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10;
  while (param_1 + iVar1 * 4 + 0x10 != pDVar2) {
    pDVar2 = pDVar2 + -4;
    if (*(void **)pDVar2 != (void *)0x0) {
      operator_delete(*(void **)pDVar2,4);
    }
  }
  QListData::dispose(param_1);
  return;
}
