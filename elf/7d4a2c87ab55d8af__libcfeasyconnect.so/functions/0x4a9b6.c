// 功能：释放 QList<指针> 类型：逆序对区间内每个非空指针 operator_delete，然后 QListData::dispose。
// 名称：FUN_0004a9b6
// 地址：0x4a9b6
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void FUN_0004a9b6(Data *param_1)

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
