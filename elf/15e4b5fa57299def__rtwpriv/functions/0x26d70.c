// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a172、CARRY4、FUN_0000a2b6，操作全局量 DAT_0003b248、DAT_0003ef10，根据条件分支处理，包含循环遍历。
// 名称：FUN_00026d70
// 地址：0x26d70
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00026d70(int param_1,undefined4 *param_2,int *param_3,int *param_4,int *param_5,int param_6
                 ,uint *param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;

  FUN_0000a172(param_1 + 8);
  uVar8 = 0;
  *param_2 = (&DAT_0003b248)[*(int *)(param_1 + 0x88)];
  *param_3 = *(int *)(param_1 + 0xb8) + *param_3;
  *param_4 = *(int *)(param_1 + 0xbc) + *param_4;
  *param_5 = *(int *)(param_1 + 0x10) + *param_5;
  uVar1 = param_5[2];
  uVar3 = *(uint *)(param_1 + 0x18);
  iVar5 = *(int *)(param_1 + 0x1c);
  uVar2 = param_5[4];
  param_5[2] = uVar3 + uVar1;
  param_5[3] = iVar5 + param_5[3] + (uint)CARRY4(uVar3,uVar1);
  uVar3 = *(uint *)(param_1 + 0x20);
  iVar5 = *(int *)(param_1 + 0x24);
  uVar1 = param_5[6];
  param_5[4] = uVar3 + uVar2;
  param_5[5] = iVar5 + param_5[5] + (uint)CARRY4(uVar3,uVar2);
  uVar2 = *(uint *)(param_1 + 0x28);
  iVar5 = *(int *)(param_1 + 0x2c);
  param_5[6] = uVar2 + uVar1;
  param_5[7] = iVar5 + param_5[7] + (uint)CARRY4(uVar2,uVar1);
  uVar1 = param_5[10];
  param_5[8] = *(int *)(param_1 + 0x30) + param_5[8];
  uVar3 = *(uint *)(param_1 + 0x38);
  iVar5 = *(int *)(param_1 + 0x3c);
  uVar2 = param_5[0xc];
  param_5[10] = uVar3 + uVar1;
  param_5[0xb] = iVar5 + param_5[0xb] + (uint)CARRY4(uVar3,uVar1);
  uVar3 = *(uint *)(param_1 + 0x40);
  iVar5 = *(int *)(param_1 + 0x44);
  uVar1 = param_5[0xe];
  param_5[0xc] = uVar3 + uVar2;
  param_5[0xd] = iVar5 + param_5[0xd] + (uint)CARRY4(uVar3,uVar2);
  uVar2 = *(uint *)(param_1 + 0x48);
  iVar5 = *(int *)(param_1 + 0x4c);
  param_5[0xe] = uVar2 + uVar1;
  param_5[0xf] = iVar5 + param_5[0xf] + (uint)CARRY4(uVar2,uVar1);
  uVar1 = param_5[0x12];
  param_5[0x10] = *(int *)(param_1 + 0x50) + param_5[0x10];
  uVar2 = *(uint *)(param_1 + 0x58);
  iVar5 = *(int *)(param_1 + 0x5c);
  uVar3 = param_5[0x14];
  param_5[0x12] = uVar2 + uVar1;
  param_5[0x13] = iVar5 + param_5[0x13] + (uint)CARRY4(uVar2,uVar1);
  uVar1 = *(uint *)(param_1 + 0x60);
  iVar5 = *(int *)(param_1 + 100);
  uVar2 = param_5[0x16];
  param_5[0x14] = uVar1 + uVar3;
  param_5[0x15] = iVar5 + param_5[0x15] + (uint)CARRY4(uVar1,uVar3);
  uVar1 = *(uint *)(param_1 + 0x68);
  iVar5 = *(int *)(param_1 + 0x6c);
  param_5[0x16] = uVar1 + uVar2;
  param_5[0x17] = iVar5 + param_5[0x17] + (uint)CARRY4(uVar1,uVar2);
  while( true ) {
    if ((uint)(DAT_0003ef10 - DAT_0003ef2c) <= uVar8) break;
    iVar6 = uVar8 * 0x20;
    uVar3 = *param_7;
    uVar8 = uVar8 + 1;
    puVar4 = (uint *)(*(int *)(param_1 + 0x70) + iVar6);
    uVar1 = *puVar4;
    uVar2 = puVar4[1];
    *param_7 = uVar1 + uVar3;
    param_7[1] = uVar2 + param_7[1] + (uint)CARRY4(uVar1,uVar3);
    uVar2 = param_7[2];
    iVar5 = *(int *)(param_1 + 0x70) + iVar6;
    uVar1 = *(uint *)(iVar5 + 8);
    iVar5 = *(int *)(iVar5 + 0xc);
    param_7[2] = uVar1 + uVar2;
    param_7[3] = iVar5 + param_7[3] + (uint)CARRY4(uVar1,uVar2);
    uVar2 = param_7[4];
    iVar5 = *(int *)(param_1 + 0x70) + iVar6;
    uVar1 = *(uint *)(iVar5 + 0x10);
    iVar5 = *(int *)(iVar5 + 0x14);
    param_7[4] = uVar1 + uVar2;
    param_7[5] = iVar5 + param_7[5] + (uint)CARRY4(uVar1,uVar2);
    param_7[6] = param_7[6] + *(int *)(iVar6 + *(int *)(param_1 + 0x70) + 0x18);
    param_7 = param_7 + 8;
  }
  FUN_0000a2b6(param_1 + 8);
  iVar5 = 0;
  puVar4 = (uint *)(param_6 + 0x38);
  puVar7 = (uint *)(param_1 + 0x130);
  do {
    iVar5 = iVar5 + 1;
    FUN_0000a172(puVar7 + -0x14);
    puVar4[-0xe] = puVar7[-0xe] + puVar4[-0xe];
    uVar1 = puVar4[-0xc];
    uVar3 = puVar7[-0xc];
    uVar8 = puVar7[-0xb];
    uVar2 = puVar4[-10];
    puVar4[-0xc] = uVar3 + uVar1;
    puVar4[-0xb] = uVar8 + puVar4[-0xb] + (uint)CARRY4(uVar3,uVar1);
    uVar3 = puVar7[-10];
    uVar8 = puVar7[-9];
    uVar1 = puVar4[-8];
    puVar4[-10] = uVar3 + uVar2;
    puVar4[-9] = uVar8 + puVar4[-9] + (uint)CARRY4(uVar3,uVar2);
    uVar3 = puVar7[-8];
    uVar8 = puVar7[-7];
    uVar2 = puVar4[-6];
    puVar4[-8] = uVar3 + uVar1;
    puVar4[-7] = uVar8 + puVar4[-7] + (uint)CARRY4(uVar3,uVar1);
    uVar3 = puVar7[-6];
    uVar8 = puVar7[-5];
    uVar1 = puVar4[-4];
    puVar4[-6] = uVar3 + uVar2;
    puVar4[-5] = uVar8 + puVar4[-5] + (uint)CARRY4(uVar3,uVar2);
    uVar3 = puVar7[-4];
    uVar8 = puVar7[-3];
    uVar2 = puVar4[-2];
    puVar4[-4] = uVar3 + uVar1;
    puVar4[-3] = uVar8 + puVar4[-3] + (uint)CARRY4(uVar3,uVar1);
    uVar3 = puVar7[-2];
    uVar8 = puVar7[-1];
    uVar1 = *puVar4;
    puVar4[-2] = uVar3 + uVar2;
    puVar4[-1] = uVar8 + puVar4[-1] + (uint)CARRY4(uVar3,uVar2);
    uVar2 = *puVar7;
    uVar3 = puVar7[1];
    *puVar4 = uVar2 + uVar1;
    puVar4[1] = uVar3 + puVar4[1] + (uint)CARRY4(uVar2,uVar1);
    puVar4[2] = puVar7[2] + puVar4[2];
    FUN_0000a2b6(puVar7 + -0x14);
    puVar4 = puVar4 + 0x12;
    puVar7 = puVar7 + 0x18;
  } while (iVar5 != 0x1f);
  return;
}
