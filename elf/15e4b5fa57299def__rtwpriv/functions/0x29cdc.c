// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a172、FUN_0000a2b6、FUN_00029c64、FUN_0000d8a4、FUN_00026d70，操作全局量 DAT_0003e5e0、DAT_0003ef14，根据条件分支处理，包含循环遍历。
// 名称：FUN_00029cdc
// 地址：0x29cdc
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00029cdc(void)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  int aiStack_60 [4];
  uint local_50;
  int iStack_4c;
  uint local_48;
  int local_44;
  undefined4 *local_38;
  int iStack_34;
  uint local_30;
  int iStack_2c;

  iVar10 = -(DAT_0003e5e0 * 4 + 10 & 0xfffffff8);
  local_44 = (int)aiStack_60 + iVar10 + 0x10;
  FUN_0000a172(&DAT_0003ef14);
  DAT_0003e5c8 = DAT_0003eef4;
  DAT_0003e5d8 = DAT_0003eef0;
  DAT_0003e5d0 = DAT_0003eee8;
  DAT_0003e5d4 = DAT_0003eeec;
  FUN_0000a2b6(&DAT_0003ef14);
  *(undefined4 *)(DAT_0003e5e0 * 0x960 + DAT_0003e5e4 + 4) = 0;
  FUN_00029c64();
  FUN_0000a172(&DAT_0003ef08);
  iVar7 = DAT_0003ef04;
  uVar1 = DAT_0003e5e0;
  FUN_0000d8a4(local_44,DAT_0003ef04,DAT_0003e5e0 << 2);
  iVar5 = DAT_0003e5e4;
  for (uVar12 = 0; uVar12 != uVar1; uVar12 = uVar12 + 1) {
    iVar6 = *(int *)(iVar7 + uVar12 * 4);
    if (iVar6 == 0) {
      *(undefined4 *)(uVar12 * 0x960 + iVar5 + 4) = 0;
    }
    else {
      *(undefined4 *)(uVar12 * 0x960 + iVar5 + 4) = *(undefined4 *)(iVar6 + 4);
    }
  }
  FUN_0000a2b6(&DAT_0003ef08);
  for (local_48 = 0; iVar5 = DAT_0003e5e4, uVar1 = DAT_0003e5e0, local_48 < DAT_0003e5e0;
      local_48 = local_48 + 1) {
    iVar6 = *(int *)(local_44 + local_48 * 4);
    iVar7 = DAT_0003e5e4 + local_48 * 0x960;
    *(bool *)(DAT_0003e5e4 + local_48 * 0x960) = iVar6 != 0;
    if (iVar6 != 0) {
      iVar5 = uVar1 * 0x960 + iVar5;
      FUN_00029c64(iVar7);
      *(int *)(iVar5 + 4) = *(int *)(iVar7 + 4) + *(int *)(iVar5 + 4);
      *(int *)((int)aiStack_60 + iVar10) = iVar7 + 0x18;
      *(int *)((int)aiStack_60 + iVar10 + 4) = iVar7 + 0xa0;
      *(undefined4 *)((int)aiStack_60 + iVar10 + 8) = *(undefined4 *)(iVar7 + 0x958);
      FUN_00026d70(iVar6,iVar7 + 8,iVar7 + 0xc,iVar7 + 0x10);
      local_30 = *(uint *)(iVar7 + 0x88);
      iStack_2c = *(int *)(iVar7 + 0x8c);
      local_38 = *(undefined4 **)(iVar7 + 0x90);
      iStack_34 = *(int *)(iVar7 + 0x94);
      iVar6 = *(int *)(iVar7 + 0x80);
      iVar8 = 0x1f;
      puVar3 = (uint *)(iVar7 + 0xb8);
      local_50 = *(uint *)(iVar7 + 0x98);
      iStack_4c = *(int *)(iVar7 + 0x9c);
      while( true ) {
        iVar6 = iVar6 + puVar3[-6];
        bVar13 = CARRY4(local_30,puVar3[-4]);
        local_30 = local_30 + puVar3[-4];
        iStack_2c = iStack_2c + puVar3[-3] + (uint)bVar13;
        bVar13 = CARRY4((uint)local_38,puVar3[-2]);
        local_38 = (undefined4 *)((int)local_38 + puVar3[-2]);
        iStack_34 = iStack_34 + puVar3[-1] + (uint)bVar13;
        uVar1 = local_50 + *puVar3;
        iVar4 = iStack_4c + puVar3[1] + (uint)CARRY4(local_50,*puVar3);
        iVar8 = iVar8 + -1;
        if (iVar8 == 0) break;
        puVar3 = puVar3 + 0x12;
        local_50 = uVar1;
        iStack_4c = iVar4;
      }
      *(int *)(iVar7 + 0x80) = iVar6;
      *(uint *)(iVar7 + 0x98) = uVar1;
      *(int *)(iVar7 + 0x9c) = iVar4;
      *(uint *)(iVar7 + 0x88) = local_30;
      *(int *)(iVar7 + 0x8c) = iStack_2c;
      *(undefined4 **)(iVar7 + 0x90) = local_38;
      *(int *)(iVar7 + 0x94) = iStack_34;
      *(int *)(iVar5 + 0xc) = *(int *)(iVar7 + 0xc) + *(int *)(iVar5 + 0xc);
      *(int *)(iVar5 + 0x10) = *(int *)(iVar7 + 0x10) + *(int *)(iVar5 + 0x10);
      *(int *)(iVar5 + 0x18) = *(int *)(iVar7 + 0x18) + *(int *)(iVar5 + 0x18);
      uVar1 = *(uint *)(iVar5 + 0x20);
      uVar2 = *(uint *)(iVar7 + 0x20);
      iVar6 = *(int *)(iVar7 + 0x24);
      uVar12 = *(uint *)(iVar5 + 0x28);
      *(uint *)(iVar5 + 0x20) = uVar2 + uVar1;
      *(uint *)(iVar5 + 0x24) = iVar6 + *(int *)(iVar5 + 0x24) + (uint)CARRY4(uVar2,uVar1);
      uVar2 = *(uint *)(iVar7 + 0x28);
      iVar6 = *(int *)(iVar7 + 0x2c);
      uVar1 = *(uint *)(iVar5 + 0x30);
      *(uint *)(iVar5 + 0x28) = uVar2 + uVar12;
      *(uint *)(iVar5 + 0x2c) = iVar6 + *(int *)(iVar5 + 0x2c) + (uint)CARRY4(uVar2,uVar12);
      uVar12 = *(uint *)(iVar7 + 0x30);
      iVar6 = *(int *)(iVar7 + 0x34);
      *(uint *)(iVar5 + 0x30) = uVar12 + uVar1;
      *(uint *)(iVar5 + 0x34) = iVar6 + *(int *)(iVar5 + 0x34) + (uint)CARRY4(uVar12,uVar1);
      uVar1 = *(uint *)(iVar5 + 0x88);
      *(int *)(iVar5 + 0x80) = *(int *)(iVar7 + 0x80) + *(int *)(iVar5 + 0x80);
      uVar2 = *(uint *)(iVar7 + 0x88);
      iVar6 = *(int *)(iVar7 + 0x8c);
      uVar12 = *(uint *)(iVar5 + 0x90);
      *(uint *)(iVar5 + 0x88) = uVar2 + uVar1;
      *(uint *)(iVar5 + 0x8c) = iVar6 + *(int *)(iVar5 + 0x8c) + (uint)CARRY4(uVar2,uVar1);
      uVar2 = *(uint *)(iVar7 + 0x90);
      iVar6 = *(int *)(iVar7 + 0x94);
      uVar1 = *(uint *)(iVar5 + 0x98);
      *(uint *)(iVar5 + 0x90) = uVar2 + uVar12;
      *(uint *)(iVar5 + 0x94) = iVar6 + *(int *)(iVar5 + 0x94) + (uint)CARRY4(uVar2,uVar12);
      uVar12 = *(uint *)(iVar7 + 0x98);
      iVar6 = *(int *)(iVar7 + 0x9c);
      *(uint *)(iVar5 + 0x98) = uVar12 + uVar1;
      *(uint *)(iVar5 + 0x9c) = iVar6 + *(int *)(iVar5 + 0x9c) + (uint)CARRY4(uVar12,uVar1);
      *(int *)(iVar5 + 0x38) = *(int *)(iVar7 + 0x38) + *(int *)(iVar5 + 0x38);
      uVar1 = *(uint *)(iVar5 + 0x40);
      uVar2 = *(uint *)(iVar7 + 0x40);
      iVar6 = *(int *)(iVar7 + 0x44);
      uVar12 = *(uint *)(iVar5 + 0x48);
      *(uint *)(iVar5 + 0x40) = uVar2 + uVar1;
      *(uint *)(iVar5 + 0x44) = iVar6 + *(int *)(iVar5 + 0x44) + (uint)CARRY4(uVar2,uVar1);
      uVar2 = *(uint *)(iVar7 + 0x48);
      iVar6 = *(int *)(iVar7 + 0x4c);
      uVar1 = *(uint *)(iVar5 + 0x50);
      *(uint *)(iVar5 + 0x48) = uVar2 + uVar12;
      *(uint *)(iVar5 + 0x4c) = iVar6 + *(int *)(iVar5 + 0x4c) + (uint)CARRY4(uVar2,uVar12);
      uVar12 = *(uint *)(iVar7 + 0x50);
      iVar6 = *(int *)(iVar7 + 0x54);
      *(uint *)(iVar5 + 0x50) = uVar12 + uVar1;
      *(uint *)(iVar5 + 0x54) = iVar6 + *(int *)(iVar5 + 0x54) + (uint)CARRY4(uVar12,uVar1);
      uVar1 = *(uint *)(iVar5 + 0x60);
      *(int *)(iVar5 + 0x58) = *(int *)(iVar7 + 0x58) + *(int *)(iVar5 + 0x58);
      uVar2 = *(uint *)(iVar7 + 0x60);
      iVar6 = *(int *)(iVar7 + 100);
      uVar12 = *(uint *)(iVar5 + 0x68);
      *(uint *)(iVar5 + 0x60) = uVar2 + uVar1;
      *(uint *)(iVar5 + 100) = iVar6 + *(int *)(iVar5 + 100) + (uint)CARRY4(uVar2,uVar1);
      uVar2 = *(uint *)(iVar7 + 0x68);
      iVar6 = *(int *)(iVar7 + 0x6c);
      uVar1 = *(uint *)(iVar5 + 0x70);
      *(uint *)(iVar5 + 0x68) = uVar2 + uVar12;
      *(uint *)(iVar5 + 0x6c) = iVar6 + *(int *)(iVar5 + 0x6c) + (uint)CARRY4(uVar2,uVar12);
      uVar12 = *(uint *)(iVar7 + 0x70);
      iVar6 = *(int *)(iVar7 + 0x74);
      *(uint *)(iVar5 + 0x70) = uVar12 + uVar1;
      *(uint *)(iVar5 + 0x74) = iVar6 + *(int *)(iVar5 + 0x74) + (uint)CARRY4(uVar12,uVar1);
      local_38 = &DAT_0003ef2c;
      for (uVar1 = 0; uVar1 < (uint)(DAT_0003ef10 - DAT_0003ef2c); uVar1 = uVar1 + 1) {
        iVar6 = uVar1 * 0x20;
        puVar9 = (uint *)(*(int *)(iVar5 + 0x958) + iVar6);
        puVar3 = (uint *)(*(int *)(iVar7 + 0x958) + iVar6);
        uVar11 = *puVar9;
        uVar12 = *puVar3;
        uVar2 = puVar3[1];
        *puVar9 = uVar12 + uVar11;
        puVar9[1] = uVar2 + puVar9[1] + (uint)CARRY4(uVar12,uVar11);
        iVar4 = *(int *)(iVar5 + 0x958) + iVar6;
        iVar8 = *(int *)(iVar7 + 0x958) + iVar6;
        uVar2 = *(uint *)(iVar4 + 8);
        uVar12 = *(uint *)(iVar8 + 8);
        iVar8 = *(int *)(iVar8 + 0xc);
        *(uint *)(iVar4 + 8) = uVar12 + uVar2;
        *(uint *)(iVar4 + 0xc) = iVar8 + *(int *)(iVar4 + 0xc) + (uint)CARRY4(uVar12,uVar2);
        iVar4 = *(int *)(iVar5 + 0x958) + iVar6;
        iVar8 = *(int *)(iVar7 + 0x958) + iVar6;
        uVar2 = *(uint *)(iVar4 + 0x10);
        uVar12 = *(uint *)(iVar8 + 0x10);
        iVar8 = *(int *)(iVar8 + 0x14);
        *(uint *)(iVar4 + 0x10) = uVar12 + uVar2;
        *(uint *)(iVar4 + 0x14) = iVar8 + *(int *)(iVar4 + 0x14) + (uint)CARRY4(uVar12,uVar2);
        iVar8 = *(int *)(iVar5 + 0x958) + iVar6;
        *(int *)(iVar8 + 0x18) =
             *(int *)(iVar8 + 0x18) + *(int *)(iVar6 + *(int *)(iVar7 + 0x958) + 0x18);
      }
      iVar6 = 0x1f;
      puVar3 = (uint *)(iVar5 + 0xd8);
      puVar9 = (uint *)(iVar7 + 0xd8);
      do {
        uVar1 = puVar3[-0xc];
        puVar3[-0xe] = puVar9[-0xe] + puVar3[-0xe];
        uVar2 = puVar9[-0xc];
        uVar11 = puVar9[-0xb];
        uVar12 = puVar3[-10];
        puVar3[-0xc] = uVar2 + uVar1;
        puVar3[-0xb] = uVar11 + puVar3[-0xb] + (uint)CARRY4(uVar2,uVar1);
        uVar2 = puVar9[-10];
        uVar11 = puVar9[-9];
        uVar1 = puVar3[-8];
        puVar3[-10] = uVar2 + uVar12;
        puVar3[-9] = uVar11 + puVar3[-9] + (uint)CARRY4(uVar2,uVar12);
        uVar2 = puVar9[-8];
        uVar11 = puVar9[-7];
        uVar12 = puVar3[-6];
        puVar3[-8] = uVar2 + uVar1;
        puVar3[-7] = uVar11 + puVar3[-7] + (uint)CARRY4(uVar2,uVar1);
        uVar2 = puVar9[-6];
        uVar11 = puVar9[-5];
        uVar1 = puVar3[-4];
        puVar3[-6] = uVar2 + uVar12;
        puVar3[-5] = uVar11 + puVar3[-5] + (uint)CARRY4(uVar2,uVar12);
        uVar2 = puVar9[-4];
        uVar11 = puVar9[-3];
        uVar12 = puVar3[-2];
        puVar3[-4] = uVar2 + uVar1;
        puVar3[-3] = uVar11 + puVar3[-3] + (uint)CARRY4(uVar2,uVar1);
        uVar2 = puVar9[-2];
        uVar11 = puVar9[-1];
        uVar1 = *puVar3;
        puVar3[-2] = uVar2 + uVar12;
        puVar3[-1] = uVar11 + puVar3[-1] + (uint)CARRY4(uVar2,uVar12);
        uVar12 = *puVar9;
        uVar2 = puVar9[1];
        iVar6 = iVar6 + -1;
        *puVar3 = uVar12 + uVar1;
        puVar3[1] = uVar2 + puVar3[1] + (uint)CARRY4(uVar12,uVar1);
        puVar3[2] = puVar9[2] + puVar3[2];
        puVar3 = puVar3 + 0x12;
        puVar9 = puVar9 + 0x12;
      } while (iVar6 != 0);
    }
  }
  iVar10 = DAT_0003e5e0 * 0x960 + DAT_0003e5e4;
  DAT_0003e5bc = *(int *)(iVar10 + 0xc) << 0xc;
  DAT_0003e5b8 = *(int *)(iVar10 + 0x58) + *(int *)(iVar10 + 0x38) + *(int *)(iVar10 + 0x80);
  DAT_0003e5c0 = DAT_0003e5c8 << (DAT_0003b244 & 0xff);
  bVar13 = 0xfffffffe < DAT_0003e5e8;
  DAT_0003e5e8 = DAT_0003e5e8 + 1;
  DAT_0003e5ec = DAT_0003e5ec + (uint)bVar13;
  return;
}
