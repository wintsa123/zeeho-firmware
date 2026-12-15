// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach、FUN_41b13926、FUN_41ad6ab4、QListData::dispose，根据条件分支处理。
// 名称：FUN_41b1761c
// 地址：0x41b1761c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b1761c(int *param_1)

{
  Data *pDVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;

  puVar3 = (uint *)*param_1;
  if (1 < *puVar3) {
    uVar2 = puVar3[2];
    pDVar1 = (Data *)QListData::detach((int)param_1);
    iVar4 = *param_1;
    FUN_41b13926(iVar4 + 0x10 + *(int *)(iVar4 + 8) * 4,iVar4 + 0x10 + *(int *)(iVar4 + 0xc) * 4,
                 puVar3 + uVar2 + 4);
    iVar4 = FUN_41ad6ab4(pDVar1);
    if (iVar4 == 0) {
      QListData::dispose(pDVar1);
      return;
    }
  }
  return;
}
