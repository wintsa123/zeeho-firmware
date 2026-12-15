// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f8a8、FUN_0002e94c，操作全局量 DAT_00402b00、DAT_00402b10，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002ea08
// 地址：0x2ea08
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0002ea08(void)

{
  undefined **ppuVar1;
  undefined **ppuVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined **ppuVar15;
  uint *puVar16;
  int local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  uint *local_50;
  uint *local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 local_2c [2];

  iVar14 = 0;
  iVar10 = 0;
  local_50 = &DAT_00402b00;
  local_4c = &DAT_00402b10;
  local_48 = &DAT_00402b20;
  local_44 = &DAT_005ade10;
  local_58 = (undefined4 *)0x9cc;
  puVar9 = &DAT_005f4170;
  puVar8 = &DAT_005f42e0;
  ppuVar15 = &PTR_DAT_005ade00;
  do {
    uVar4 = *local_44;
    uVar5 = *local_50;
    *(int *)(puVar8 + 0xc) = 1 << (uVar5 & 0xff);
    uVar11 = *local_4c;
    uVar6 = *local_48;
    puVar7 = *ppuVar15;
    uVar12 = (&DAT_005ade20)[iVar10];
    puVar9[3] = 1 << (uVar11 & 0xff);
    *(undefined **)(puVar8 + 4) = &DAT_005f4a90 + iVar14 * 4;
    puVar9[1] = &DAT_005f4a90 + (int)local_58 * 4;
    FUN_0009f8a8(puVar8,uVar5,uVar6,puVar7,1,1,uVar4,1,1,uVar12,1,1,4);
    ppuVar1 = &PTR_DAT_005ade50 + iVar10;
    puVar13 = &DAT_005ade40 + iVar10;
    ppuVar2 = &PTR_DAT_005ade30 + iVar10;
    puVar3 = &DAT_00402b30 + iVar10;
    iVar10 = iVar10 + 1;
    FUN_0009f8a8(puVar9,uVar11,*puVar3,*ppuVar2,1,1,*ppuVar1,1,1,*puVar13,1,1,4);
    iVar14 = iVar14 + *(int *)(puVar8 + 0xc);
    local_58 = (undefined4 *)(puVar9[3] + (int)local_58);
    puVar9 = puVar9 + 4;
    puVar8 = puVar8 + 0x10;
    ppuVar15 = ppuVar15 + 1;
    local_50 = local_50 + 1;
    local_4c = local_4c + 1;
    local_48 = local_48 + 1;
    local_44 = local_44 + 1;
  } while (iVar10 != 4);
  iVar10 = 0x4c;
  local_5c = 0;
  puVar8 = &DAT_005f4260;
  puVar9 = &DAT_005ade60;
  puVar13 = &DAT_00402b60;
  puVar16 = &DAT_00402b40;
  local_58 = &DAT_005ade80;
  local_54 = &DAT_005adea0;
  do {
    uVar5 = *puVar16;
    uVar4 = *local_58;
    local_5c = local_5c + 1;
    uVar6 = *puVar9;
    *(undefined **)(puVar8 + 4) = &DAT_005f4a90 + iVar10 * 4;
    *(int *)(puVar8 + 0xc) = 1 << (uVar5 & 0xff);
    FUN_0009f8a8(puVar8,uVar5,*puVar13,uVar6,1,1,uVar4,2,2,*local_54,1,1,4);
    iVar10 = iVar10 + *(int *)(puVar8 + 0xc);
    puVar8 = puVar8 + 0x10;
    puVar9 = puVar9 + 1;
    puVar13 = puVar13 + 1;
    puVar16 = puVar16 + 1;
    local_58 = local_58 + 1;
    local_54 = local_54 + 1;
  } while (local_5c != 8);
  iVar10 = 0;
  puVar8 = &UNK_005adec0;
  local_2c[0] = 0xa04;
  puVar7 = &DAT_005f4320;
  do {
    if (*(int *)(puVar8 + 8) == 0) {
      *(undefined4 *)(puVar7 + 4) = 0;
    }
    else {
      FUN_0002e94c(*(int *)(puVar8 + 8),*(undefined4 *)(puVar8 + 0xc),local_2c,
                   &DAT_005f4320 + iVar10 * 0x10);
    }
    iVar10 = iVar10 + 1;
    puVar8 = puVar8 + 0x10;
    puVar7 = puVar7 + 0x10;
  } while (iVar10 != 0x70);
  iVar10 = 0;
  puVar8 = &DAT_005f41b0;
  puVar9 = &DAT_005ae5ec;
  puVar13 = &DAT_005ae5c0;
  do {
    iVar10 = iVar10 + 1;
    FUN_0002e94c(*puVar13,*puVar9,local_2c,puVar8);
    puVar8 = puVar8 + 0x10;
    puVar9 = puVar9 + 1;
    puVar13 = puVar13 + 1;
  } while (iVar10 != 0xb);
  iVar10 = 0;
  puVar8 = &DAT_005f4a20;
  puVar9 = &DAT_005ae634;
  puVar13 = &DAT_005ae618;
  do {
    iVar10 = iVar10 + 1;
    FUN_0002e94c(*puVar13,*puVar9,local_2c,puVar8);
    puVar8 = puVar8 + 0x10;
    puVar9 = puVar9 + 1;
    puVar13 = puVar13 + 1;
  } while (iVar10 != 7);
  return;
}
