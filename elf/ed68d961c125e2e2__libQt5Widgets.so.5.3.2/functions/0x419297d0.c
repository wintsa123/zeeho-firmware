// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0b6、FUN_4186e0ca、QListData::dispose，操作全局量 LAB_41929826，根据条件分支处理，包含循环遍历。
// 名称：FUN_419297d0
// 地址：0x419297d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_419297d0(int param_1,Data *param_2,undefined4 param_3)

{
  Data *pDVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  Data *pDVar7;
  Data *pDVar8;
  int *piVar9;
  uint uVar10;
  Data *local_24;
  undefined4 uStack_20;

  iVar6 = 0;
  iVar4 = param_1;
  local_24 = param_2;
  uStack_20 = param_3;
  (**(code **)(**(int **)(param_1 + 0x18c) + 0x60))(&local_24);
  piVar9 = *(int **)(param_2 + 0x28);
  while( true ) {
    if (*(int *)(local_24 + 0xc) - *(int *)(local_24 + 8) <= iVar6) break;
    pcVar5 = *(code **)(*piVar9 + 0x30);
    iVar2 = (*pcVar5)(piVar9,local_24 + 0x10 + (*(int *)(local_24 + 8) + iVar6) * 4,pcVar5,
                      local_24 + 0x10,iVar4);
    if ((iVar2 != 0) &&
       (uVar10 = *(uint *)(param_2 + 0x20),
       uVar3 = (**(code **)(**(int **)(param_1 + 0x18c) + 0x70))(), (uVar3 & uVar10) != 0))
    goto LAB_41929826;
    iVar6 = iVar6 + 1;
  }
  iVar2 = 0;
LAB_41929826:
  iVar4 = FUN_4186e0b6(local_24);
  pDVar1 = local_24;
  if (iVar4 == 0) {
    pDVar8 = local_24 + *(int *)(local_24 + 8) * 4 + 0x10;
    pDVar7 = local_24 + *(int *)(local_24 + 0xc) * 4 + 0x10;
    while (pDVar8 != pDVar7) {
      pDVar7 = pDVar7 + -4;
      FUN_4186e0ca(pDVar7);
    }
    QListData::dispose(pDVar1);
  }
  return iVar2;
}
