// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach_grow、FUN_4186dff2、FUN_4186e0b6、FUN_4186e0ca、QListData::dispose，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41898e74
// 地址：0x41898e74
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41898e74(int *param_1,int param_2,int param_3)

{
  Data *pDVar1;
  int iVar2;
  int iVar3;
  Data *pDVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int local_24;

  iVar5 = *param_1 + 0x10 + *(int *)(*param_1 + 8) * 4;
  local_24 = param_2;
  pDVar1 = (Data *)QListData::detach_grow(param_1,(int)&local_24);
  puVar8 = (undefined4 *)(iVar5 + -4);
  iVar3 = *param_1 + 0x10;
  iVar2 = *(int *)(*param_1 + 8);
  iVar6 = iVar2 + local_24;
  for (puVar7 = (undefined4 *)(iVar3 + iVar2 * 4); (undefined4 *)(iVar3 + iVar6 * 4) != puVar7;
      puVar7 = puVar7 + 1) {
    puVar8 = puVar8 + 1;
    *puVar7 = *puVar8;
    FUN_4186dff2();
  }
  iVar2 = *param_1;
  iVar3 = *(int *)(iVar2 + 0xc);
  puVar8 = (undefined4 *)(iVar5 + local_24 * 4 + -4);
  for (puVar7 = (undefined4 *)(iVar2 + 0x10 + (param_3 + local_24 + *(int *)(iVar2 + 8)) * 4);
      (undefined4 *)(iVar2 + 0x10 + iVar3 * 4) != puVar7; puVar7 = puVar7 + 1) {
    puVar8 = puVar8 + 1;
    *puVar7 = *puVar8;
    FUN_4186dff2();
  }
  iVar2 = FUN_4186e0b6(pDVar1);
  if (iVar2 == 0) {
    iVar2 = *(int *)(pDVar1 + 8);
    pDVar4 = pDVar1 + *(int *)(pDVar1 + 0xc) * 4 + 0x10;
    while (pDVar1 + iVar2 * 4 + 0x10 != pDVar4) {
      pDVar4 = pDVar4 + -4;
      FUN_4186e0ca(pDVar4);
    }
    QListData::dispose(pDVar1);
  }
  return *param_1 + 0x10 + (local_24 + *(int *)(*param_1 + 8)) * 4;
}
