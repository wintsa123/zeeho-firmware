// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252ba、FUN_00025314、FUN_0001ff6c、FUN_000d540c、FUN_000d67d4，操作全局量 LAB_000d6b56，根据条件分支处理，包含循环遍历。
// 名称：FUN_000d69f0
// 地址：0xd69f0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000d69f0(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;

  iVar3 = FUN_000252ba(0xd0);
  if (iVar3 == 0) {
    return 0;
  }
  iVar7 = 4;
  for (uVar6 = 0; uVar6 < *(uint *)(param_1 + 0x80); uVar6 = uVar6 + 1) {
    iVar4 = *(int *)(param_1 + uVar6 * 8);
    if (iVar4 != 0) {
      iVar4 = FUN_00025314(iVar4,*(undefined4 *)(param_1 + iVar7));
      if (iVar4 == 0) goto LAB_000d6b56;
      uVar5 = *(undefined4 *)(param_1 + iVar7);
      *(int *)(iVar3 + uVar6 * 8) = iVar4;
      *(undefined4 *)(iVar3 + iVar7) = uVar5;
    }
    iVar7 = iVar7 + 8;
  }
  iVar7 = *(int *)(param_1 + 0x84);
  *(uint *)(iVar3 + 0x80) = *(uint *)(param_1 + 0x80);
  if (iVar7 != 0) {
    iVar7 = FUN_00025314(iVar7,*(undefined4 *)(param_1 + 0x88));
    if (iVar7 == 0) goto LAB_000d6b56;
    uVar5 = *(undefined4 *)(param_1 + 0x88);
    *(int *)(iVar3 + 0x84) = iVar7;
    *(undefined4 *)(iVar3 + 0x88) = uVar5;
  }
  if (*(int *)(param_1 + 0x8c) != 0) {
    iVar7 = FUN_0001ff6c();
    iVar7 = FUN_00025314(*(undefined4 *)(param_1 + 0x8c),(iVar7 + 1) * 4);
    *(int *)(iVar3 + 0x8c) = iVar7;
    if (iVar7 == 0) goto LAB_000d6b56;
  }
  if (*(int *)(param_1 + 0x90) != 0) {
    iVar7 = FUN_00025314(*(int *)(param_1 + 0x90),*(int *)(param_1 + 0x94) * 0x24);
    *(int *)(iVar3 + 0x90) = iVar7;
    if (iVar7 == 0) goto LAB_000d6b56;
    *(undefined4 *)(iVar3 + 0x94) = *(undefined4 *)(param_1 + 0x94);
  }
  bVar1 = *(byte *)(param_1 + 0x9c);
  *(undefined4 *)(iVar3 + 0x98) = *(undefined4 *)(param_1 + 0x98);
  *(byte *)(iVar3 + 0x9c) = *(byte *)(iVar3 + 0x9c) & 0xfe | bVar1 & 1;
  bVar1 = *(byte *)(iVar3 + 0x9c);
  bVar2 = *(byte *)(param_1 + 0x9c) & 2;
  *(byte *)(iVar3 + 0x9c) = bVar1 & 0xfd | bVar2;
  *(byte *)(iVar3 + 0x9c) = bVar1 & 0xf9 | bVar2 | *(byte *)(param_1 + 0x9c) & 4;
  bVar1 = *(byte *)(param_1 + 0xc2);
  *(undefined2 *)(iVar3 + 0xc0) = *(undefined2 *)(param_1 + 0xc0);
  *(byte *)(iVar3 + 0xc2) = *(byte *)(iVar3 + 0xc2) & 0xfe | bVar1 & 1;
  *(byte *)(iVar3 + 0xc9) = *(byte *)(iVar3 + 0xc9) & 0xfe | *(byte *)(param_1 + 0xc9) & 1;
  if (*(int *)(param_1 + 0xac) != 0) {
    iVar7 = FUN_00025314(*(undefined4 *)(param_1 + 0xa8),*(int *)(param_1 + 0xac) << 3);
    *(int *)(iVar3 + 0xa8) = iVar7;
    if (iVar7 == 0) goto LAB_000d6b56;
    *(undefined4 *)(iVar3 + 0xac) = *(undefined4 *)(param_1 + 0xac);
  }
  if (((int)((uint)*(byte *)(param_1 + 0x9c) << 0x1c) < 0) &&
     (iVar7 = FUN_000d540c(iVar3,*(undefined4 *)(param_1 + 0xa0)), iVar7 != 0)) {
LAB_000d6b56:
    FUN_000d67d4(iVar3);
    return 0;
  }
  if (*(int *)(param_1 + 0xb4) != 0) {
    iVar7 = FUN_00025314(*(int *)(param_1 + 0xb4),6);
    if (iVar7 == 0) goto LAB_000d6b56;
    *(int *)(iVar3 + 0xb4) = iVar7;
  }
  *(byte *)(iVar3 + 0xc2) = *(byte *)(iVar3 + 0xc2) & 0xfd | *(byte *)(param_1 + 0xc2) & 2;
  *(undefined1 *)(iVar3 + 0xc3) = *(undefined1 *)(param_1 + 0xc3);
  *(undefined4 *)(iVar3 + 0xc4) = *(undefined4 *)(param_1 + 0xc4);
  *(undefined1 *)(iVar3 + 200) = *(undefined1 *)(param_1 + 200);
  *(byte *)(iVar3 + 0xc9) = *(byte *)(iVar3 + 0xc9) & 0xfd | *(byte *)(param_1 + 0xc9) & 2;
  return iVar3;
}
