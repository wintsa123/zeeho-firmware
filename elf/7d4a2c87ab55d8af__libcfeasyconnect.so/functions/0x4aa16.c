// 功能：释放 QList<指针> 类型（第三模板实例）：逆序 operator_delete 区间内非空元素指针并调用 QListData::dispose。
// 名称：FUN_0004aa16
// 地址：0x4aa16
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void FUN_0004aa16(Data *param_1)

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
