// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::realloc、QListData::detach、FUN_414e5846、FUN_414d5546、FUN_414d7bdc，根据条件分支处理，包含循环遍历。
// 名称：FUN_414e5d04
// 地址：0x414e5d04
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414e5d04(QListData *param_1,int param_2)

{
  Data *pDVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  Data *pDVar5;

  puVar3 = *(uint **)param_1;
  if ((int)puVar3[1] < param_2) {
    if (*puVar3 < 2) {
      QListData::realloc(param_1,param_2);
      return;
    }
    uVar2 = puVar3[2];
    pDVar1 = (Data *)QListData::detach(param_1,param_2);
    iVar4 = *(int *)param_1;
    FUN_414e5846(iVar4 + 0x10 + *(int *)(iVar4 + 8) * 4,iVar4 + 0x10 + *(int *)(iVar4 + 0xc) * 4,
                 puVar3 + uVar2 + 4);
    iVar4 = FUN_414d5546(pDVar1);
    if (iVar4 == 0) {
      iVar4 = *(int *)(pDVar1 + 8);
      pDVar5 = pDVar1 + *(int *)(pDVar1 + 0xc) * 4 + 0x10;
      while (pDVar1 + iVar4 * 4 + 0x10 != pDVar5) {
        pDVar5 = pDVar5 + -4;
        FUN_414d7bdc(pDVar5);
      }
      QListData::dispose(pDVar1);
      return;
    }
  }
  return;
}
