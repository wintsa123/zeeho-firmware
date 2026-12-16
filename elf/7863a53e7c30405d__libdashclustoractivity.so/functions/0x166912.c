// 功能：QList<BtFoundDeviceInfo> 节点释放器：倒序 operator_delete 每个 0x28 字节节点，再调用 QListData::dispose 释放共享数组。
// 名称：FUN_00166912
// 地址：0x166912
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00166912(Data *param_1)

{
  int iVar1;
  Data *pDVar2;

  iVar1 = *(int *)(param_1 + 8);
  pDVar2 = param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10;
  while (param_1 + iVar1 * 4 + 0x10 != pDVar2) {
    pDVar2 = pDVar2 + -4;
    if (*(void **)pDVar2 != (void *)0x0) {
      operator_delete(*(void **)pDVar2,0x28);
    }
  }
  QListData::dispose(param_1);
  return;
}
