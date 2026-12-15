// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0b6、FUN_4186e0ca、QListData::dispose，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_41873d40
// 地址：0x41873d40
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41873d40(undefined4 *param_1)

{
  int iVar1;
  Data *pDVar2;
  Data *pDVar3;

  iVar1 = FUN_4186e0b6(*param_1);
  if (iVar1 == 0) {
    pDVar3 = (Data *)*param_1;
    iVar1 = *(int *)(pDVar3 + 8);
    pDVar2 = pDVar3 + *(int *)(pDVar3 + 0xc) * 4 + 0x10;
    while (pDVar3 + iVar1 * 4 + 0x10 != pDVar2) {
      pDVar2 = pDVar2 + -4;
      FUN_4186e0ca(pDVar2);
    }
    QListData::dispose(pDVar3);
  }
  return param_1;
}
