// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、VectorAdd，操作全局量 UNK_00016380，根据条件分支处理，包含循环遍历。
// 名称：FUN_00013d70
// 地址：0x13d70
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

void FUN_00013d70(int param_1,uint param_2,undefined8 *param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  bool bVar23;
  uint uVar24;
  uint uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  uint local_380;
  uint uStack_37c;
  uint local_378;
  uint uStack_374;
  uint local_370;
  uint uStack_36c;
  uint local_368;
  uint uStack_364;
  uint local_318;
  uint local_314;
  uint local_2f8;
  uint uStack_2f4;
  uint local_2f0;
  uint uStack_2ec;
  uint local_2e8;
  uint uStack_2e4;
  uint local_2e0;
  uint uStack_2dc;
  uint local_2d8;
  uint uStack_2d4;
  uint local_2d0;
  uint uStack_2cc;
  uint *local_2c8;
  uint local_2c4;
  uint local_2b0 [2];
  uint local_2a8 [18];
  undefined8 local_260 [5];
  uint local_238 [133];

  uVar5 = *(uint *)(param_3 + 8);
  uVar9 = *(uint *)((int)param_3 + 0x44);
  uVar18 = *(uint *)(param_3 + 9);
  uVar27 = *param_3;
  local_2f0 = *(uint *)(param_3 + 3);
  uStack_2ec = *(uint *)((int)param_3 + 0x1c);
  *(uint *)(param_3 + 8) = uVar5 + param_2;
  *(uint *)((int)param_3 + 0x44) = uVar9 + CARRY4(uVar5,param_2);
  uVar5 = (uint)CARRY4(uVar9,(uint)CARRY4(uVar5,param_2));
  local_2e8 = *(uint *)(param_3 + 1);
  uStack_2e4 = *(uint *)((int)param_3 + 0xc);
  local_2d0 = *(uint *)(param_3 + 7);
  uStack_2cc = *(uint *)((int)param_3 + 0x3c);
  local_2e0 = *(uint *)(param_3 + 2);
  uStack_2dc = *(uint *)((int)param_3 + 0x14);
  local_2c4 = param_2 >> 3;
  uVar26 = param_3[4];
  local_2f8 = *(uint *)(param_3 + 5);
  uStack_2f4 = *(uint *)((int)param_3 + 0x2c);
  *(uint *)(param_3 + 9) = uVar18 + uVar5;
  *(uint *)((int)param_3 + 0x4c) = *(int *)((int)param_3 + 0x4c) + (uint)CARRY4(uVar18,uVar5);
  local_2d8 = *(uint *)(param_3 + 6);
  uStack_2d4 = *(uint *)((int)param_3 + 0x34);
  if (local_2c4 != 0) {
    local_2c8 = (uint *)(param_1 + 0x78);
    do {
      puVar4 = local_2c8 + -0x20;
      puVar6 = local_2a8;
      do {
        puVar1 = puVar4 + 2;
        uVar5 = *puVar1;
        puVar6[1] = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                    uVar5 >> 0x18;
        uVar5 = puVar4[3];
        *puVar6 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                  uVar5 >> 0x18;
        puVar4 = puVar1;
        puVar6 = puVar6 + 2;
      } while (local_2c8 != puVar1);
      puVar4 = local_2a8;
      do {
        uVar5 = puVar4[0x1c];
        uVar18 = puVar4[0x1d];
        puVar6 = puVar4 + 2;
        uVar7 = *puVar6;
        uVar10 = puVar4[3];
        uVar15 = (uVar5 >> 6 | uVar18 << 0x1a) ^
                 (uVar5 >> 0x13 | uVar18 << 0xd) ^ (uVar5 << 3 | uVar18 >> 0x1d);
        uVar24 = (uint)*(undefined8 *)(puVar4 + 0x12);
        uVar25 = (uint)*(undefined8 *)puVar4;
        uVar9 = uVar25 + uVar24;
        uVar12 = uVar15 + uVar9;
        uVar8 = (uVar7 >> 7 | uVar10 << 0x19) ^
                (uVar7 >> 1 | uVar10 << 0x1f) ^ (uVar7 >> 8 | uVar10 << 0x18);
        puVar4[0x20] = uVar8 + uVar12;
        puVar4[0x21] = (uVar10 >> 7 ^ (uVar10 >> 1 | uVar7 << 0x1f) ^ (uVar10 >> 8 | uVar7 << 0x18))
                       + (uVar18 >> 6 ^
                         (uVar18 >> 0x13 | uVar5 << 0xd) ^ (uVar18 << 3 | uVar5 >> 0x1d)) +
                         (int)((ulonglong)*(undefined8 *)puVar4 >> 0x20) +
                         (int)((ulonglong)*(undefined8 *)(puVar4 + 0x12) >> 0x20) +
                         (uint)CARRY4(uVar25,uVar24) + (uint)CARRY4(uVar15,uVar9) +
                       (uint)CARRY4(uVar8,uVar12);
        puVar4 = puVar6;
      } while (local_238 + 100 != puVar6);
      local_318 = 0xd728ae22;
      local_370 = local_2d8;
      uStack_36c = uStack_2d4;
      local_368 = local_2f8;
      uStack_364 = uStack_2f4;
      local_380 = local_2e0;
      uStack_37c = uStack_2dc;
      local_378 = local_2e8;
      uStack_374 = uStack_2e4;
      local_314 = 0x428a2f98;
      uVar5 = (uint)uVar26;
      uVar9 = (uint)((ulonglong)uVar26 >> 0x20);
      uVar18 = (uint)uVar27;
      uVar7 = (uint)((ulonglong)uVar27 >> 0x20);
      puVar4 = local_2b0;
      puVar6 = (uint *)&UNK_00016380;
      uVar8 = local_2d0;
      uVar10 = uStack_2cc;
      uVar12 = local_2f0;
      uVar15 = uStack_2ec;
      while( true ) {
        uVar17 = uVar7;
        uVar16 = uVar18;
        uVar14 = uVar9;
        uVar13 = uVar5;
        uVar3 = uStack_36c;
        uVar2 = local_370;
        uVar25 = uStack_37c;
        uVar24 = local_380;
        uVar11 = (uVar13 << 0x17 | uVar14 >> 9) ^
                 (uVar13 >> 0xe | uVar14 << 0x12) ^ (uVar13 >> 0x12 | uVar14 << 0xe);
        puVar1 = puVar4 + 2;
        uVar5 = local_368 & uVar13 ^ local_370 & ~uVar13;
        uVar9 = uVar5 + uVar11;
        uVar19 = *puVar1 + uVar9;
        uVar18 = uVar19 + uVar8;
        uVar7 = (local_378 ^ local_380) & uVar16 ^ local_378 & local_380;
        uVar20 = (uVar16 << 0x19 | uVar17 >> 7) ^
                 (uVar16 >> 0x1c | uVar17 << 4) ^ (uVar16 << 0x1e | uVar17 >> 2);
        uVar21 = uVar18 + local_318;
        iVar22 = puVar4[3] +
                 (uStack_364 & uVar14 ^ uStack_36c & ~uVar14) +
                 ((uVar14 << 0x17 | uVar13 >> 9) ^
                 (uVar14 >> 0xe | uVar13 << 0x12) ^ (uVar14 >> 0x12 | uVar13 << 0xe)) +
                 (uint)CARRY4(uVar5,uVar11) + (uint)CARRY4(*puVar1,uVar9) +
                 uVar10 + CARRY4(uVar19,uVar8) + local_314 + CARRY4(uVar18,local_318);
        uVar5 = uVar7 + uVar20;
        uVar9 = uVar15 + iVar22 + (uint)CARRY4(uVar12,uVar21);
        uVar18 = uVar5 + uVar21;
        uVar7 = ((uStack_374 ^ uStack_37c) & uVar17 ^ uStack_374 & uStack_37c) +
                ((uVar17 << 0x19 | uVar16 >> 7) ^
                (uVar17 >> 0x1c | uVar16 << 4) ^ (uVar17 << 0x1e | uVar16 >> 2)) +
                (uint)CARRY4(uVar7,uVar20) + iVar22 + (uint)CARRY4(uVar5,uVar21);
        if (local_238 + 0x82 == puVar1) break;
        local_318 = puVar6[2];
        local_314 = puVar6[3];
        local_370 = local_368;
        uStack_36c = uStack_364;
        local_380 = local_378;
        uStack_37c = uStack_374;
        uVar5 = uVar12 + uVar21;
        puVar4 = puVar1;
        puVar6 = puVar6 + 2;
        local_378 = uVar16;
        uStack_374 = uVar17;
        local_368 = uVar13;
        uStack_364 = uVar14;
        uVar8 = uVar2;
        uVar10 = uVar3;
        uVar12 = uVar24;
        uVar15 = uVar25;
      }
      uVar27 = VectorAdd(uVar27,CONCAT44(uVar7,uVar18),8);
      bVar23 = CARRY4(local_2e8,uVar16);
      local_2e8 = local_2e8 + uVar16;
      uStack_2e4 = uStack_2e4 + uVar17 + bVar23;
      bVar23 = CARRY4(local_378,local_2e0);
      local_2e0 = local_378 + local_2e0;
      uStack_2dc = uStack_374 + uStack_2dc + (uint)bVar23;
      bVar23 = CARRY4(local_380,local_2f0);
      local_2f0 = local_380 + local_2f0;
      uStack_2ec = uStack_37c + uStack_2ec + (uint)bVar23;
      uVar26 = VectorAdd(uVar26,CONCAT44(uVar9,uVar12 + uVar21),8);
      bVar23 = CARRY4(local_2f8,uVar13);
      local_2f8 = local_2f8 + uVar13;
      uStack_2f4 = uStack_2f4 + uVar14 + (uint)bVar23;
      bVar23 = CARRY4(local_368,local_2d8);
      local_2d8 = local_368 + local_2d8;
      uStack_2d4 = uStack_364 + uStack_2d4 + (uint)bVar23;
      bVar23 = CARRY4(local_370,local_2d0);
      local_2d0 = local_370 + local_2d0;
      uStack_2cc = uStack_36c + uStack_2cc + (uint)bVar23;
      local_2c8 = local_2c8 + 0x20;
      local_2c4 = local_2c4 - 0x10;
    } while (local_2c4 != 0);
  }
  *param_3 = uVar27;
  *(uint *)(param_3 + 1) = local_2e8;
  *(uint *)((int)param_3 + 0xc) = uStack_2e4;
  param_3[4] = uVar26;
  *(uint *)(param_3 + 2) = local_2e0;
  *(uint *)((int)param_3 + 0x14) = uStack_2dc;
  *(uint *)(param_3 + 3) = local_2f0;
  *(uint *)((int)param_3 + 0x1c) = uStack_2ec;
  *(uint *)(param_3 + 5) = local_2f8;
  *(uint *)((int)param_3 + 0x2c) = uStack_2f4;
  *(uint *)(param_3 + 6) = local_2d8;
  *(uint *)((int)param_3 + 0x34) = uStack_2d4;
  *(uint *)(param_3 + 7) = local_2d0;
  *(uint *)((int)param_3 + 0x3c) = uStack_2cc;
  return;
}
