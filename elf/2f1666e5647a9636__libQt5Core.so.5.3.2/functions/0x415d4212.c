// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415d8530、FUN_415d84a2、FUN_415d791c、FUN_415d7baa、FUN_414d7bdc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415d4212
// 地址：0x415d4212
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d4212(int param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 local_34 [4];

  iVar1 = *(int *)(param_1 + 0xd8);
  uVar2 = *(int *)(param_1 + 0xd0) + 1;
  uVar5 = 0;
  uVar4 = *(uint *)(iVar1 + 8) & 0x7fffffff;
  if ((int)uVar4 < (int)uVar2) {
    uVar5 = 8;
    uVar4 = uVar2;
  }
  else if (((-1 < *(char *)(iVar1 + 0xb)) && ((int)uVar2 < *(int *)(iVar1 + 4))) &&
          ((int)uVar2 < (int)uVar4 >> 1)) {
    uVar5 = 8;
    uVar4 = uVar2;
  }
  FUN_415d8530(param_1 + 0xd8,uVar2,uVar4,uVar5);
  for (iVar1 = 0; iVar1 <= *(int *)(param_1 + 0xd0); iVar1 = iVar1 + 1) {
    puVar3 = *(uint **)(param_1 + 0xd8);
    iVar8 = iVar1 * 0x24 + *(int *)(param_1 + 0xcc);
    if (1 < *puVar3) {
      if ((puVar3[2] & 0x7fffffff) == 0) {
        uVar5 = FUN_415d84a2(0,2);
        *(undefined4 *)(param_1 + 0xd8) = uVar5;
      }
      else {
        FUN_415d8530(param_1 + 0xd8,puVar3[1],puVar3[2] & 0x7fffffff,0);
      }
    }
    iVar7 = iVar1 * 0x28 + *(int *)(*(int *)(param_1 + 0xd8) + 0xc) + *(int *)(param_1 + 0xd8);
    FUN_415d791c(local_34,iVar8);
    FUN_415d7baa(iVar7,local_34);
    FUN_414d7bdc(local_34);
    FUN_415d791c(local_34,iVar8 + 0x18);
    FUN_415d7baa(iVar7 + 0xc,local_34);
    FUN_414d7bdc(local_34);
    FUN_415d791c(local_34,iVar8 + 0xc);
    FUN_415d7baa(iVar7 + 0x18,local_34);
    FUN_414d7bdc(local_34);
  }
  iVar1 = *(int *)(param_1 + 0xec);
  *(undefined4 *)(param_1 + 0xd0) = 0xffffffff;
  uVar5 = 0;
  uVar2 = *(int *)(param_1 + 0xe4) + 1;
  uVar4 = *(uint *)(iVar1 + 8) & 0x7fffffff;
  if ((int)uVar4 < (int)uVar2) {
    uVar5 = 8;
    uVar4 = uVar2;
  }
  else if (((-1 < *(char *)(iVar1 + 0xb)) && ((int)uVar2 < *(int *)(iVar1 + 4))) &&
          ((int)uVar2 < (int)uVar4 >> 1)) {
    uVar5 = 8;
    uVar4 = uVar2;
  }
  FUN_415d8770(param_1 + 0xec,uVar2,uVar4,uVar5);
  for (iVar1 = 0; iVar1 <= *(int *)(param_1 + 0xe4); iVar1 = iVar1 + 1) {
    puVar3 = *(uint **)(param_1 + 0xec);
    iVar8 = *(int *)(param_1 + 0xe0) + iVar1 * 0x40;
    if (1 < *puVar3) {
      if ((puVar3[2] & 0x7fffffff) == 0) {
        uVar5 = FUN_415d86e4(0,2);
        *(undefined4 *)(param_1 + 0xec) = uVar5;
      }
      else {
        FUN_415d8770(param_1 + 0xec,puVar3[1],puVar3[2] & 0x7fffffff,0);
      }
    }
    iVar6 = *(int *)(param_1 + 0xec);
    iVar7 = *(int *)(iVar6 + 0xc);
    FUN_415d791c(local_34,iVar8);
    iVar6 = iVar6 + iVar1 * 0x40 + iVar7;
    FUN_415d7baa(iVar6,local_34);
    FUN_414d7bdc(local_34);
    FUN_415d791c(local_34,iVar8 + 0xc);
    FUN_415d7baa(iVar6 + 0xc,local_34);
    FUN_414d7bdc(local_34);
    FUN_415d791c(local_34,iVar8 + 0x24);
    FUN_415d7baa(iVar6 + 0x18,local_34);
    FUN_414d7bdc(local_34);
    FUN_415d791c(local_34,iVar8 + 0x18);
    FUN_415d7baa(iVar6 + 0x24,local_34);
    FUN_414d7bdc(local_34);
    FUN_415d791c(local_34,iVar8 + 0x30);
    FUN_415d7baa(iVar6 + 0x30,local_34);
    FUN_414d7bdc(local_34);
  }
  *(undefined4 *)(param_1 + 0xe4) = 0xffffffff;
  local_34[0] = *(undefined4 *)(param_1 + 0x58);
  *(undefined1 **)(param_1 + 0x58) = QHashData::shared_null;
  FUN_415d7d00(local_34);
  return;
}
