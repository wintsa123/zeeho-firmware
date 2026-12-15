// 功能：QList 指针元素清理：倒序释放区间内非空元素（operator_delete），再调用 QListData::dispose。
// 名称：FUN_0002b24e
// 地址：0x2b24e
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void FUN_0002b24e(Data *param_1)

{
  int iVar1;
  Data *pDVar2;

  iVar1 = *(int *)(param_1 + 8);
  pDVar2 = param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10;
  while (param_1 + iVar1 * 4 + 0x10 != pDVar2) {
    pDVar2 = pDVar2 + -4;
    if (*(void **)pDVar2 != (void *)0x0) {
      operator_delete(*(void **)pDVar2);
    }
  }
  QListData::dispose(param_1);
  return;
}
