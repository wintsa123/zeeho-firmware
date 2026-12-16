// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a172、CARRY4、FUN_0000a2b6，操作全局量 DAT_0003ef3c，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001ea98
// 地址：0x1ea98
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0001ea98(int param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;

  iVar6 = param_2 + 0xe0;
  iVar9 = 0;
  do {
    iVar7 = param_1 + iVar9;
    FUN_0000a172(iVar6);
    uVar1 = *(uint *)(iVar6 + 0x30);
    uVar3 = *(uint *)(iVar7 + 0x20);
    iVar4 = *(int *)(iVar7 + 0x24);
    iVar9 = iVar9 + 0x18;
    *(uint *)(iVar6 + 0x30) = uVar3 + uVar1;
    *(uint *)(iVar6 + 0x34) = iVar4 + *(int *)(iVar6 + 0x34) + (uint)CARRY4(uVar3,uVar1);
    FUN_0000a2b6(iVar6);
    *(undefined4 *)(iVar7 + 0x20) = 0;
    *(undefined4 *)(iVar7 + 0x24) = 0;
    iVar6 = iVar6 + 0x60;
  } while (iVar9 != 0x2e8);
  puVar2 = (uint *)(param_1 + 0x308);
  for (uVar1 = 0x1f; uVar1 < DAT_0003ef3c; uVar1 = uVar1 + 1) {
    uVar8 = *(uint *)(param_2 + 0x48);
    uVar3 = *puVar2;
    uVar5 = puVar2[1];
    iVar6 = *(int *)(param_2 + 0x70) + (uVar1 + 0x7ffffe1) * 0x20;
    *(uint *)(param_2 + 0x48) = uVar3 + uVar8;
    *(uint *)(param_2 + 0x4c) = uVar5 + *(int *)(param_2 + 0x4c) + (uint)CARRY4(uVar3,uVar8);
    uVar8 = *(uint *)(iVar6 + 0x10);
    uVar3 = *puVar2;
    uVar5 = puVar2[1];
    *(uint *)(iVar6 + 0x10) = uVar3 + uVar8;
    *(uint *)(iVar6 + 0x14) = uVar5 + *(int *)(iVar6 + 0x14) + (uint)CARRY4(uVar3,uVar8);
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2 = puVar2 + 6;
  }
  return;
}
