// 功能：QList 指针元素释放器：逆序对每个非空元素调用 operator_delete(元素, 0x12c) 后释放 QList 数据块。
// 名称：FUN_0002f3b2
// 地址：0x2f3b2
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void FUN_0002f3b2(Data *param_1)

{
  int iVar1;
  Data *pDVar2;

  iVar1 = *(int *)(param_1 + 8);
  pDVar2 = param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10;
  while (param_1 + iVar1 * 4 + 0x10 != pDVar2) {
    pDVar2 = pDVar2 + -4;
    if (*(void **)pDVar2 != (void *)0x0) {
      operator_delete(*(void **)pDVar2,300);
    }
  }
  QListData::dispose(param_1);
  return;
}
