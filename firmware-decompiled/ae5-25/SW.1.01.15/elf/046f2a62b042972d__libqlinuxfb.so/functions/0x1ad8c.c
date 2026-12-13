// 功能：功能未能确认；可见对 QListData::dispose 的调用。
// 名称：FUN_0001ad8c
// 地址：0x1ad8c
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001ad8c(undefined4 *param_1)

{
  int iVar1;
  Data *pDVar2;
  Data *pDVar3;

  iVar1 = FUN_0001acb6(*param_1);
  if (iVar1 == 0) {
    pDVar3 = (Data *)*param_1;
    iVar1 = *(int *)(pDVar3 + 8);
    pDVar2 = pDVar3 + *(int *)(pDVar3 + 0xc) * 4 + 0x10;
    while (pDVar3 + iVar1 * 4 + 0x10 != pDVar2) {
      pDVar2 = pDVar2 + -4;
      FUN_0001acfa(pDVar2);
    }
    QListData::dispose(pDVar3);
  }
  return param_1;
}
