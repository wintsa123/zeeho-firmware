// 功能：QList<CCallbacllAdapter<BoardBottomBar,void>> 节点释放器：释放 0xc 字节回调节点并 QListData::dispose。
// 名称：FUN_00169e80
// 地址：0x169e80
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00169e80(Data *param_1)

{
  int iVar1;
  Data *pDVar2;

  iVar1 = *(int *)(param_1 + 8);
  pDVar2 = param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10;
  while (param_1 + iVar1 * 4 + 0x10 != pDVar2) {
    pDVar2 = pDVar2 + -4;
    if (*(void **)pDVar2 != (void *)0x0) {
      operator_delete(*(void **)pDVar2,0xc);
    }
  }
  QListData::dispose(param_1);
  return;
}
