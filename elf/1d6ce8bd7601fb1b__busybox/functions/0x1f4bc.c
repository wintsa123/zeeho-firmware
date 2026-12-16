// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00090d42，操作全局量 DAT_000a2c08、LAB_0001f504，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001f4bc
// 地址：0x1f4bc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001f4bc(int param_1)

{
  uint uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int extraout_r2;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int extraout_r3;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  undefined8 uVar20;
  int *local_c4;
  uint auStack_a8 [8];
  uint auStack_88 [5];
  uint auStack_74 [20];

  iVar7 = param_1 + -4;
  puVar2 = auStack_a8;
  do {
    uVar20 = FUN_00090d42(*(undefined4 *)(iVar7 + 4),puVar2,(undefined4 *)(iVar7 + 4));
    puVar3 = (undefined4 *)((ulonglong)uVar20 >> 0x20);
    puVar3[0x10] = (int)uVar20;
    puVar2 = puVar3 + 1;
    *puVar3 = (int)uVar20;
    iVar7 = extraout_r2;
  } while (extraout_r2 != param_1 + 0x3c);
  uVar8 = *(uint *)(extraout_r3 + 0x50);
  uVar1 = 0;
  iVar7 = 0;
  uVar9 = *(uint *)(extraout_r3 + 0x54);
  uVar10 = *(uint *)(extraout_r3 + 0x58);
  uVar11 = *(uint *)(extraout_r3 + 0x5c);
  uVar12 = *(uint *)(extraout_r3 + 0x60);
  local_c4 = &DAT_000a2c08;
  uVar13 = uVar10;
  uVar14 = uVar12;
  uVar5 = uVar8;
  uVar15 = uVar11;
  uVar16 = uVar9;
LAB_0001f504:
  iVar17 = 0x13;
  iVar4 = *local_c4;
  uVar18 = uVar15;
  uVar15 = uVar13;
  uVar13 = uVar14;
  uVar19 = uVar16;
  do {
    uVar16 = uVar5;
    uVar14 = uVar18;
    if (iVar7 == 0) {
      uVar5 = uVar19 & (uVar15 ^ uVar14) ^ uVar14;
      if (iVar17 < 4) goto LAB_0001f5b8;
      iVar6 = uVar5 + auStack_a8[uVar1];
    }
    else {
      if (iVar7 == 2) {
        uVar5 = (uVar19 | uVar15) & uVar14 | uVar19 & uVar15;
      }
      else {
        uVar5 = uVar19 ^ uVar15 ^ uVar14;
      }
LAB_0001f5b8:
      uVar18 = auStack_74[uVar1] ^ auStack_88[uVar1] ^ auStack_a8[uVar1] ^ auStack_a8[uVar1 + 2];
      uVar18 = uVar18 >> 0x1f | uVar18 << 1;
      auStack_74[uVar1 + 3] = uVar18;
      iVar6 = uVar5 + uVar18;
      auStack_a8[uVar1] = uVar18;
    }
    iVar17 = iVar17 + -1;
    uVar1 = uVar1 + 1 & 0xf;
    uVar5 = iVar4 + (uVar16 >> 0x1b | uVar16 << 5) + iVar6 + uVar13;
    uVar13 = uVar19 >> 2 | uVar19 << 0x1e;
    if (iVar17 == -1) break;
    uVar18 = uVar15;
    uVar15 = uVar13;
    uVar13 = uVar14;
    uVar19 = uVar16;
  } while( true );
  iVar7 = iVar7 + 1;
  local_c4 = local_c4 + 1;
  if (iVar7 == 4) {
    *(uint *)(extraout_r3 + 0x50) = uVar8 + uVar5;
    *(uint *)(extraout_r3 + 0x54) = uVar16 + uVar9;
    *(uint *)(extraout_r3 + 0x58) = uVar10 + uVar13;
    *(uint *)(extraout_r3 + 0x5c) = uVar15 + uVar11;
    *(uint *)(extraout_r3 + 0x60) = uVar14 + uVar12;
    return;
  }
  goto LAB_0001f504;
}
