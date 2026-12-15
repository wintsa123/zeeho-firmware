// 功能：QList<指针> 节点销毁函数：逆序对每个元素执行 operator_delete(ptr,8) 释放 8 字节对象，最后 QListData::dispose。
// 名称：FUN_001826f4
// 地址：0x1826f4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_001826f4(Data *param_1)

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
