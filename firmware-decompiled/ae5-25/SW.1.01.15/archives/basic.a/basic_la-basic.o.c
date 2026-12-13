/* Ghidra decompilation; not original vendor source. */
/* Program: basic_la-basic.o | Language: ARM:LE:32:v8 */

/* FUNCTION FUN_00010000 @ 00010000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00010000(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte *pbVar1;
  byte bVar2;
  short sVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int extraout_r3;
  undefined4 uVar11;
  int iVar12;
  undefined1 *puVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  undefined4 uStack_30;
  undefined4 local_2c [2];
  
  while( true ) {
    local_2c[0] = 0;
    iVar9 = FUN_00010038(param_2,param_3,0,0,local_2c);
    if (iVar9 == -1) {
      return;
    }
    if (iVar9 == 0x68) break;
    if (iVar9 == 0x74) {
      iVar9 = FUN_00010066(uRam00000000,&uStack_30);
      uVar8 = uRam00000000;
      if (iVar9 < 0) {
        uVar10 = FUN_00010094();
        FUN_000100a6(iVar9,0,uVar8,uVar10);
        iVar9 = uVar8 * 2;
        iVar12 = extraout_r3 * 0x4000;
        *(char *)(extraout_r3 * 0x100 + 0x11) = (char)iVar9;
        uRam0000000d = 0;
        iRam00000050 = iVar9;
        *(int *)(iVar12 + 0x74) = iVar9;
        *(int *)(iVar12 + 0x44) = iVar9;
        *(undefined4 *)(iVar12 + 0x14) = 0xffffff9b;
        *(undefined1 *)(iVar9 + -0x65) = 99;
        *(short *)(iVar9 + extraout_r3 * 0x100) = (short)param_2;
        *(undefined4 *)(uVar8 * 4) = 0x6f742073;
        iVar12 = *(int *)(iVar12 + 0x44);
        *(undefined2 *)(extraout_r3 * 0x8000) = 0x20;
        iVar9 = _DAT_3d766568;
        *(undefined1 *)(iVar12 + 0xd) = 0x74;
        uVar14 = *(uint *)(iVar9 + 0x44);
        _DAT_3d7665b8 = iVar9;
        DAT_6f742084 = 0x70;
        uVar16 = uVar14 >> 8;
        *(char *)(uVar14 + 0x10) = (char)uVar14;
        *(undefined1 *)(iVar9 + 9) = 0x74;
        *(undefined4 *)(iVar9 + 0x54) = 0x6f742073;
        uVar14 = param_1 + 0x5f713d74;
        *(undefined1 *)(iVar9 + 0x20) = 0x20;
        *(undefined1 *)(iVar9 + 9) = uVar4;
        *(undefined4 *)(iVar9 + 0x54) = 0x6f742073;
        uVar10 = *(undefined4 *)(iVar9 + 0x44);
        *(undefined1 *)(iVar9 + 0xd) = uVar4;
        puVar13 = *(undefined1 **)(uVar16 + 0x74);
        puVar13[0xc] = 0x73;
        iVar12 = *(int *)(puVar13 + 100);
        *(int *)(iVar12 + 0x14) = iVar12;
        *(undefined1 **)(uVar16 + 0x34) = puVar13;
        iVar9 = *(int *)(iVar12 + 0x14);
        *(uint *)(iVar12 + 0x74) = uVar16;
        *puVar13 = (char)iVar9;
        *(uint *)(puVar13 + 0x34) = uVar14;
        *(undefined4 *)(iVar12 + 0x54) = uVar10;
        *(char *)(uVar16 + 0xd) = (char)puVar13;
        puVar13[0x10] = (char)iVar9;
        *(int *)(iVar12 + 0x50) = iVar12;
        *(int *)(iVar12 + 0x14) = iVar12;
        *(undefined1 **)(uVar16 + 0x34) = puVar13;
        iVar12 = *(int *)(iVar9 + uVar14);
        *(short *)(((uVar8 & 0x7fffffff) >> 7) + uVar14) = (short)iVar9;
        *(int *)(iVar12 + 0x14) = iVar12;
        *(undefined1 **)(uVar16 + 0x34) = puVar13;
        bVar2 = puVar13[1];
        *(undefined1 *)(uVar16 + 9) = 0x68;
        puVar13[0xd] = bVar2;
        iVar9 = _DAT_00010328;
        uVar10 = *(undefined4 *)(bVar2 + 100);
        *(uint *)(uVar16 + 0x54) = uVar14 >> 8;
        *(undefined1 *)(iVar9 + 0x11) = uVar4;
        *(uint *)(iVar9 + 0x30) = uVar14 >> 8;
        *(undefined1 *)(iVar9 + 0x11) = uVar4;
        iVar9 = iRam000000a7;
        uRam00000073 = 99;
        *(undefined1 *)(iRam000000a7 + 0xd) = uVar4;
        *(undefined1 *)(iVar9 + 9) = 99;
        *(undefined1 *)(iVar9 + 0x11) = uVar4;
        *(int *)(*(int *)(iVar9 + 0x14) + 0x14) = iVar9;
        iVar12 = *(int *)(iVar9 + 4);
        *(undefined4 *)(iVar9 + 0x44) = 99;
        *(undefined1 *)(iVar9 + 0x10) = 0x2c;
        *(char *)(iVar9 + 4) = (char)(uVar14 >> 8);
        *(char *)(iVar12 + 9) = (char)uVar10;
        uVar10 = iRam000000d7;
        *(undefined1 *)(iVar9 + 0xd) = uVar4;
        iVar17 = *(int *)(iVar9 + 0x14);
        iRam000000d7 = iVar17;
        *(undefined4 *)(iVar9 + 0x10) = 0x20;
        iVar9 = iRam000000a7;
        uRam00000073._0_2_ = CONCAT11(uVar5,(undefined1)uRam00000073);
        pbVar1 = (byte *)(iRam000000a7 + 4);
        *(undefined1 *)(iRam000000a7 + 0x11) = 99;
        *(uint *)(iVar9 + 0x30) = (uint)*pbVar1;
        *(undefined1 *)(iVar17 + 0xd) = 0x20;
        uRam000000b7 = uVar14;
        uRam000000c7 = uVar14;
        *(undefined4 *)(iVar17 + 0x14) = 100;
        uVar11 = *(undefined4 *)(iVar9 + 0x34);
        *(undefined1 *)(iVar9 + 0x11) = 99;
        iVar12 = *(int *)(iVar17 + 0x74);
        *(undefined4 *)(iVar12 + 0x30) = 0x73;
        iRam00000077 = iVar12;
        *(char *)(iVar17 + 0xd) = (char)uVar11;
        *(int *)(iVar12 + 0x54) = iVar12;
        *(int *)(iVar12 + 0x14) = iVar17;
        iVar9 = *(int *)(iVar17 + 0x44);
        *(uint *)(iVar12 + 0x44) = uVar14;
        *(int *)(iVar12 + 0x54) = iVar12;
        puVar13 = (undefined1 *)(iVar9 + -0x76);
        uVar4 = SUB41(puVar13,0);
        *(undefined1 *)(iVar12 + 0x11) = uVar4;
        *puVar13 = uVar4;
        uVar4 = (undefined1)uVar14;
        *(undefined1 *)(iVar12 + 9) = uVar4;
        iVar15 = *(int *)(iVar12 + 100);
        sVar3 = *(short *)(iVar17 + iVar15 + -0x74);
        iVar9 = *(int *)(iVar17 + 0x74);
        uVar5 = (undefined1)uVar10;
        *(undefined1 *)(iVar15 + -99) = uVar5;
        *(undefined4 *)(iVar12 + 0x20) = 0xcc;
        uVar6 = (undefined1)sVar3;
        *(undefined1 *)(iVar12 + 0xd) = uVar6;
        *(int *)(iVar15 + -0x40) = (int)sVar3;
        *(char *)(iVar15 + -100) = (char)(iVar15 + -0x74);
        *(undefined1 *)(iVar12 + 9) = uVar6;
        *(undefined4 *)(iVar12 + 0x54) = uVar10;
        *(int *)(iVar12 + 0x54) = iVar12;
        *(int *)(iVar12 + 0x14) = iVar17;
        iVar12 = iVar17 * 2;
        iVar15 = *(int *)(iVar9 + 100);
        *(int *)(iVar12 + 0x24) = (int)sVar3;
        *(int *)(iVar15 + 0x54) = iVar12;
        *(undefined1 *)(iVar12 + 0x10) = 0xcc;
        *(undefined4 *)(iVar17 + 0x14) = 0x6f;
        *(char *)(iVar17 + 0xd) = (char)iVar9;
        *(int *)(iVar17 + 0x14) = iVar12;
        *(int *)(iVar17 + 0x74) = iVar9;
        uVar7 = (undefined1)iVar15;
        *(undefined1 *)(iVar12 + 0x11) = uVar7;
        *(undefined1 *)(iVar12 + 0xc) = uVar7;
        *(undefined4 *)(iVar15 + 0x54) = 0x65;
        *(char *)(iVar15 + 1) = (char)iVar12;
        *(int *)(iVar17 + 0x14) = iVar12;
        *(undefined4 *)(iVar17 + 0x74) = 0xfffffffe;
        *(undefined1 *)(iVar12 + 0x11) = uVar7;
        *(undefined1 *)(iVar12 + 0x11) = uVar6;
        *(undefined4 *)(iVar12 + 0x14) = 0xfffffffe;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      FUN_00010072(param_1,uStack_30);
    }
    else if (iVar9 == 0x65) {
      uVar10 = FUN_00010052(param_1,uRam00000000);
      FUN_0001005a(param_1,uVar10);
    }
  }
  FUN_00010080(0);
  FUN_00010086(0);
  return;
}



/* FUNCTION FUN_00010038 @ 00010038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00010038(void)

{
  byte *pbVar1;
  byte bVar2;
  short sVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  int iVar8;
  undefined4 uVar9;
  int extraout_r3;
  undefined4 uVar10;
  undefined4 unaff_r4;
  int iVar11;
  undefined1 *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined2 unaff_r6;
  uint uVar16;
  int iVar17;
  int unaff_r7;
  int unaff_r9;
  uint *unaff_r10;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  
  while( true ) {
    iVar8 = FUN_00010038();
    if (iVar8 == -1) {
      return;
    }
    if (iVar8 == 0x68) break;
    if (iVar8 == 0x74) {
      iVar8 = FUN_00010066(*unaff_r10,&uStack00000008);
      if (iVar8 < 0) {
        uVar13 = *unaff_r10;
        uVar9 = FUN_00010094();
        FUN_000100a6(iVar8,0,uVar13,uVar9);
        iVar8 = uVar13 * 2;
        iVar11 = extraout_r3 * 0x4000;
        *(char *)(extraout_r3 * 0x100 + 0x11) = (char)iVar8;
        *(int *)(unaff_r7 + 0x50) = iVar8;
        *(undefined1 *)(unaff_r7 + 0xd) = 0;
        *(int *)(iVar11 + 0x74) = iVar8;
        *(int *)(iVar11 + 0x44) = iVar8;
        *(int *)(iVar11 + 0x14) = unaff_r7 + -0x65;
        *(undefined1 *)(unaff_r7 + -0x65 + iVar8) = 99;
        *(undefined2 *)(iVar8 + extraout_r3 * 0x100) = unaff_r6;
        *(undefined4 *)(uVar13 * 4) = 0x6f742073;
        iVar11 = *(int *)(iVar11 + 0x44);
        *(undefined2 *)(extraout_r3 * 0x8000) = 0x20;
        iVar8 = _DAT_3d766568;
        *(undefined1 *)(iVar11 + 0xd) = 0x74;
        uVar14 = *(uint *)(iVar8 + 0x44);
        _DAT_3d7665b8 = iVar8;
        DAT_6f742084 = 0x70;
        uVar16 = uVar14 >> 8;
        *(char *)(uVar14 + 0x10) = (char)uVar14;
        *(undefined1 *)(iVar8 + 9) = 0x74;
        *(undefined4 *)(iVar8 + 0x54) = 0x6f742073;
        uVar14 = unaff_r9 + 0x5f713d74;
        *(undefined1 *)(iVar8 + 0x20) = 0x20;
        *(undefined1 *)(iVar8 + 9) = uVar4;
        *(undefined4 *)(iVar8 + 0x54) = 0x6f742073;
        uVar9 = *(undefined4 *)(iVar8 + 0x44);
        *(undefined1 *)(iVar8 + 0xd) = uVar4;
        puVar12 = *(undefined1 **)(uVar16 + 0x74);
        puVar12[0xc] = 0x73;
        iVar11 = *(int *)(puVar12 + 100);
        *(int *)(iVar11 + 0x14) = iVar11;
        *(undefined1 **)(uVar16 + 0x34) = puVar12;
        iVar8 = *(int *)(iVar11 + 0x14);
        *(uint *)(iVar11 + 0x74) = uVar16;
        *puVar12 = (char)iVar8;
        *(uint *)(puVar12 + 0x34) = uVar14;
        *(undefined4 *)(iVar11 + 0x54) = uVar9;
        *(char *)(uVar16 + 0xd) = (char)puVar12;
        puVar12[0x10] = (char)iVar8;
        *(int *)(iVar11 + 0x50) = iVar11;
        *(int *)(iVar11 + 0x14) = iVar11;
        *(undefined1 **)(uVar16 + 0x34) = puVar12;
        iVar11 = *(int *)(iVar8 + uVar14);
        *(short *)(((uVar13 & 0x7fffffff) >> 7) + uVar14) = (short)iVar8;
        *(int *)(iVar11 + 0x14) = iVar11;
        *(undefined1 **)(uVar16 + 0x34) = puVar12;
        bVar2 = puVar12[1];
        *(undefined1 *)(uVar16 + 9) = 0x68;
        puVar12[0xd] = bVar2;
        iVar8 = _DAT_00010328;
        uVar9 = *(undefined4 *)(bVar2 + 100);
        *(uint *)(uVar16 + 0x54) = uVar14 >> 8;
        *(undefined1 *)(iVar8 + 0x11) = uVar4;
        *(uint *)(iVar8 + 0x30) = uVar14 >> 8;
        *(undefined1 *)(iVar8 + 0x11) = uVar4;
        iVar8 = iRam000000a7;
        uRam00000073 = 99;
        *(undefined1 *)(iRam000000a7 + 0xd) = uVar4;
        *(undefined1 *)(iVar8 + 9) = 99;
        *(undefined1 *)(iVar8 + 0x11) = uVar4;
        *(int *)(*(int *)(iVar8 + 0x14) + 0x14) = iVar8;
        iVar11 = *(int *)(iVar8 + 4);
        *(undefined4 *)(iVar8 + 0x44) = 99;
        *(undefined1 *)(iVar8 + 0x10) = 0x2c;
        *(char *)(iVar8 + 4) = (char)(uVar14 >> 8);
        *(char *)(iVar11 + 9) = (char)uVar9;
        uVar9 = iRam000000d7;
        *(undefined1 *)(iVar8 + 0xd) = uVar4;
        iVar17 = *(int *)(iVar8 + 0x14);
        iRam000000d7 = iVar17;
        *(undefined4 *)(iVar8 + 0x10) = 0x20;
        iVar8 = iRam000000a7;
        uRam00000073._0_2_ = CONCAT11(uVar5,(undefined1)uRam00000073);
        pbVar1 = (byte *)(iRam000000a7 + 4);
        *(undefined1 *)(iRam000000a7 + 0x11) = 99;
        *(uint *)(iVar8 + 0x30) = (uint)*pbVar1;
        *(undefined1 *)(iVar17 + 0xd) = 0x20;
        uRam000000b7 = uVar14;
        uRam000000c7 = uVar14;
        *(undefined4 *)(iVar17 + 0x14) = 100;
        uVar10 = *(undefined4 *)(iVar8 + 0x34);
        *(undefined1 *)(iVar8 + 0x11) = 99;
        iVar11 = *(int *)(iVar17 + 0x74);
        *(undefined4 *)(iVar11 + 0x30) = 0x73;
        iRam00000077 = iVar11;
        *(char *)(iVar17 + 0xd) = (char)uVar10;
        *(int *)(iVar11 + 0x54) = iVar11;
        *(int *)(iVar11 + 0x14) = iVar17;
        iVar8 = *(int *)(iVar17 + 0x44);
        *(uint *)(iVar11 + 0x44) = uVar14;
        *(int *)(iVar11 + 0x54) = iVar11;
        puVar12 = (undefined1 *)(iVar8 + -0x76);
        uVar4 = SUB41(puVar12,0);
        *(undefined1 *)(iVar11 + 0x11) = uVar4;
        *puVar12 = uVar4;
        uVar4 = (undefined1)uVar14;
        *(undefined1 *)(iVar11 + 9) = uVar4;
        iVar15 = *(int *)(iVar11 + 100);
        sVar3 = *(short *)(iVar17 + iVar15 + -0x74);
        iVar8 = *(int *)(iVar17 + 0x74);
        uVar5 = (undefined1)uVar9;
        *(undefined1 *)(iVar15 + -99) = uVar5;
        *(undefined4 *)(iVar11 + 0x20) = 0xcc;
        uVar6 = (undefined1)sVar3;
        *(undefined1 *)(iVar11 + 0xd) = uVar6;
        *(int *)(iVar15 + -0x40) = (int)sVar3;
        *(char *)(iVar15 + -100) = (char)(iVar15 + -0x74);
        *(undefined1 *)(iVar11 + 9) = uVar6;
        *(undefined4 *)(iVar11 + 0x54) = uVar9;
        *(int *)(iVar11 + 0x54) = iVar11;
        *(int *)(iVar11 + 0x14) = iVar17;
        iVar11 = iVar17 * 2;
        iVar15 = *(int *)(iVar8 + 100);
        *(int *)(iVar11 + 0x24) = (int)sVar3;
        *(int *)(iVar15 + 0x54) = iVar11;
        *(undefined1 *)(iVar11 + 0x10) = 0xcc;
        *(undefined4 *)(iVar17 + 0x14) = 0x6f;
        *(char *)(iVar17 + 0xd) = (char)iVar8;
        *(int *)(iVar17 + 0x14) = iVar11;
        *(int *)(iVar17 + 0x74) = iVar8;
        uVar7 = (undefined1)iVar15;
        *(undefined1 *)(iVar11 + 0x11) = uVar7;
        *(undefined1 *)(iVar11 + 0xc) = uVar7;
        *(undefined4 *)(iVar15 + 0x54) = 0x65;
        *(char *)(iVar15 + 1) = (char)iVar11;
        *(int *)(iVar17 + 0x14) = iVar11;
        *(undefined4 *)(iVar17 + 0x74) = 0xfffffffe;
        *(undefined1 *)(iVar11 + 0x11) = uVar7;
        *(undefined1 *)(iVar11 + 0x11) = uVar6;
        *(undefined4 *)(iVar11 + 0x14) = 0xfffffffe;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      FUN_00010072();
    }
    else if (iVar8 == 0x65) {
      FUN_00010052();
      FUN_0001005a();
    }
    unaff_r4 = 0;
    in_stack_0000000c = 0;
  }
  FUN_00010080(0);
  FUN_00010086(unaff_r4);
  return;
}



/* FUNCTION FUN_00010052 @ 00010052 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00010052(void)

{
  byte *pbVar1;
  byte bVar2;
  short sVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  int iVar8;
  undefined4 uVar9;
  int extraout_r3;
  undefined4 uVar10;
  int iVar11;
  undefined1 *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined2 unaff_r6;
  uint uVar16;
  int iVar17;
  int unaff_r7;
  int unaff_r9;
  uint *unaff_r10;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  
  do {
    FUN_00010052();
    FUN_0001005a();
    do {
      while( true ) {
        in_stack_0000000c = 0;
        iVar8 = FUN_00010038();
        if (iVar8 == -1) {
          return;
        }
        if (iVar8 == 0x68) {
          FUN_00010080(0);
          FUN_00010086(0);
          return;
        }
        if (iVar8 != 0x74) break;
        iVar8 = FUN_00010066(*unaff_r10,&uStack00000008);
        if (iVar8 < 0) {
          uVar13 = *unaff_r10;
          uVar9 = FUN_00010094();
          FUN_000100a6(iVar8,0,uVar13,uVar9);
          iVar8 = uVar13 * 2;
          iVar11 = extraout_r3 * 0x4000;
          *(char *)(extraout_r3 * 0x100 + 0x11) = (char)iVar8;
          *(int *)(unaff_r7 + 0x50) = iVar8;
          *(undefined1 *)(unaff_r7 + 0xd) = 0;
          *(int *)(iVar11 + 0x74) = iVar8;
          *(int *)(iVar11 + 0x44) = iVar8;
          *(int *)(iVar11 + 0x14) = unaff_r7 + -0x65;
          *(undefined1 *)(unaff_r7 + -0x65 + iVar8) = 99;
          *(undefined2 *)(iVar8 + extraout_r3 * 0x100) = unaff_r6;
          *(undefined4 *)(uVar13 * 4) = 0x6f742073;
          iVar11 = *(int *)(iVar11 + 0x44);
          *(undefined2 *)(extraout_r3 * 0x8000) = 0x20;
          iVar8 = _DAT_3d766568;
          *(undefined1 *)(iVar11 + 0xd) = 0x74;
          uVar14 = *(uint *)(iVar8 + 0x44);
          _DAT_3d7665b8 = iVar8;
          DAT_6f742084 = 0x70;
          uVar16 = uVar14 >> 8;
          *(char *)(uVar14 + 0x10) = (char)uVar14;
          *(undefined1 *)(iVar8 + 9) = 0x74;
          *(undefined4 *)(iVar8 + 0x54) = 0x6f742073;
          uVar14 = unaff_r9 + 0x5f713d74;
          *(undefined1 *)(iVar8 + 0x20) = 0x20;
          *(undefined1 *)(iVar8 + 9) = uVar4;
          *(undefined4 *)(iVar8 + 0x54) = 0x6f742073;
          uVar9 = *(undefined4 *)(iVar8 + 0x44);
          *(undefined1 *)(iVar8 + 0xd) = uVar4;
          puVar12 = *(undefined1 **)(uVar16 + 0x74);
          puVar12[0xc] = 0x73;
          iVar11 = *(int *)(puVar12 + 100);
          *(int *)(iVar11 + 0x14) = iVar11;
          *(undefined1 **)(uVar16 + 0x34) = puVar12;
          iVar8 = *(int *)(iVar11 + 0x14);
          *(uint *)(iVar11 + 0x74) = uVar16;
          *puVar12 = (char)iVar8;
          *(uint *)(puVar12 + 0x34) = uVar14;
          *(undefined4 *)(iVar11 + 0x54) = uVar9;
          *(char *)(uVar16 + 0xd) = (char)puVar12;
          puVar12[0x10] = (char)iVar8;
          *(int *)(iVar11 + 0x50) = iVar11;
          *(int *)(iVar11 + 0x14) = iVar11;
          *(undefined1 **)(uVar16 + 0x34) = puVar12;
          iVar11 = *(int *)(iVar8 + uVar14);
          *(short *)(((uVar13 & 0x7fffffff) >> 7) + uVar14) = (short)iVar8;
          *(int *)(iVar11 + 0x14) = iVar11;
          *(undefined1 **)(uVar16 + 0x34) = puVar12;
          bVar2 = puVar12[1];
          *(undefined1 *)(uVar16 + 9) = 0x68;
          puVar12[0xd] = bVar2;
          iVar8 = _DAT_00010328;
          uVar9 = *(undefined4 *)(bVar2 + 100);
          *(uint *)(uVar16 + 0x54) = uVar14 >> 8;
          *(undefined1 *)(iVar8 + 0x11) = uVar4;
          *(uint *)(iVar8 + 0x30) = uVar14 >> 8;
          *(undefined1 *)(iVar8 + 0x11) = uVar4;
          iVar8 = iRam000000a7;
          uRam00000073 = 99;
          *(undefined1 *)(iRam000000a7 + 0xd) = uVar4;
          *(undefined1 *)(iVar8 + 9) = 99;
          *(undefined1 *)(iVar8 + 0x11) = uVar4;
          *(int *)(*(int *)(iVar8 + 0x14) + 0x14) = iVar8;
          iVar11 = *(int *)(iVar8 + 4);
          *(undefined4 *)(iVar8 + 0x44) = 99;
          *(undefined1 *)(iVar8 + 0x10) = 0x2c;
          *(char *)(iVar8 + 4) = (char)(uVar14 >> 8);
          *(char *)(iVar11 + 9) = (char)uVar9;
          uVar9 = iRam000000d7;
          *(undefined1 *)(iVar8 + 0xd) = uVar4;
          iVar17 = *(int *)(iVar8 + 0x14);
          iRam000000d7 = iVar17;
          *(undefined4 *)(iVar8 + 0x10) = 0x20;
          iVar8 = iRam000000a7;
          uRam00000073._0_2_ = CONCAT11(uVar5,(undefined1)uRam00000073);
          pbVar1 = (byte *)(iRam000000a7 + 4);
          *(undefined1 *)(iRam000000a7 + 0x11) = 99;
          *(uint *)(iVar8 + 0x30) = (uint)*pbVar1;
          *(undefined1 *)(iVar17 + 0xd) = 0x20;
          uRam000000b7 = uVar14;
          uRam000000c7 = uVar14;
          *(undefined4 *)(iVar17 + 0x14) = 100;
          uVar10 = *(undefined4 *)(iVar8 + 0x34);
          *(undefined1 *)(iVar8 + 0x11) = 99;
          iVar11 = *(int *)(iVar17 + 0x74);
          *(undefined4 *)(iVar11 + 0x30) = 0x73;
          iRam00000077 = iVar11;
          *(char *)(iVar17 + 0xd) = (char)uVar10;
          *(int *)(iVar11 + 0x54) = iVar11;
          *(int *)(iVar11 + 0x14) = iVar17;
          iVar8 = *(int *)(iVar17 + 0x44);
          *(uint *)(iVar11 + 0x44) = uVar14;
          *(int *)(iVar11 + 0x54) = iVar11;
          puVar12 = (undefined1 *)(iVar8 + -0x76);
          uVar4 = SUB41(puVar12,0);
          *(undefined1 *)(iVar11 + 0x11) = uVar4;
          *puVar12 = uVar4;
          uVar4 = (undefined1)uVar14;
          *(undefined1 *)(iVar11 + 9) = uVar4;
          iVar15 = *(int *)(iVar11 + 100);
          sVar3 = *(short *)(iVar17 + iVar15 + -0x74);
          iVar8 = *(int *)(iVar17 + 0x74);
          uVar5 = (undefined1)uVar9;
          *(undefined1 *)(iVar15 + -99) = uVar5;
          *(undefined4 *)(iVar11 + 0x20) = 0xcc;
          uVar6 = (undefined1)sVar3;
          *(undefined1 *)(iVar11 + 0xd) = uVar6;
          *(int *)(iVar15 + -0x40) = (int)sVar3;
          *(char *)(iVar15 + -100) = (char)(iVar15 + -0x74);
          *(undefined1 *)(iVar11 + 9) = uVar6;
          *(undefined4 *)(iVar11 + 0x54) = uVar9;
          *(int *)(iVar11 + 0x54) = iVar11;
          *(int *)(iVar11 + 0x14) = iVar17;
          iVar11 = iVar17 * 2;
          iVar15 = *(int *)(iVar8 + 100);
          *(int *)(iVar11 + 0x24) = (int)sVar3;
          *(int *)(iVar15 + 0x54) = iVar11;
          *(undefined1 *)(iVar11 + 0x10) = 0xcc;
          *(undefined4 *)(iVar17 + 0x14) = 0x6f;
          *(char *)(iVar17 + 0xd) = (char)iVar8;
          *(int *)(iVar17 + 0x14) = iVar11;
          *(int *)(iVar17 + 0x74) = iVar8;
          uVar7 = (undefined1)iVar15;
          *(undefined1 *)(iVar11 + 0x11) = uVar7;
          *(undefined1 *)(iVar11 + 0xc) = uVar7;
          *(undefined4 *)(iVar15 + 0x54) = 0x65;
          *(char *)(iVar15 + 1) = (char)iVar11;
          *(int *)(iVar17 + 0x14) = iVar11;
          *(undefined4 *)(iVar17 + 0x74) = 0xfffffffe;
          *(undefined1 *)(iVar11 + 0x11) = uVar7;
          *(undefined1 *)(iVar11 + 0x11) = uVar6;
          *(undefined4 *)(iVar11 + 0x14) = 0xfffffffe;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        FUN_00010072();
      }
    } while (iVar8 != 0x65);
  } while( true );
}



/* FUNCTION FUN_0001005a @ 0001005a */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0001005a(void)

{
  byte *pbVar1;
  byte bVar2;
  short sVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  int iVar8;
  undefined4 uVar9;
  int extraout_r3;
  undefined4 uVar10;
  int iVar11;
  undefined1 *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined2 unaff_r6;
  uint uVar16;
  int iVar17;
  int unaff_r7;
  int unaff_r9;
  uint *unaff_r10;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  
  do {
    FUN_0001005a();
    do {
      while( true ) {
        in_stack_0000000c = 0;
        iVar8 = FUN_00010038();
        if (iVar8 == -1) {
          return;
        }
        if (iVar8 == 0x68) {
          FUN_00010080(0);
          FUN_00010086(0);
          return;
        }
        if (iVar8 != 0x74) break;
        iVar8 = FUN_00010066(*unaff_r10,&uStack00000008);
        if (iVar8 < 0) {
          uVar13 = *unaff_r10;
          uVar9 = FUN_00010094();
          FUN_000100a6(iVar8,0,uVar13,uVar9);
          iVar8 = uVar13 * 2;
          iVar11 = extraout_r3 * 0x4000;
          *(char *)(extraout_r3 * 0x100 + 0x11) = (char)iVar8;
          *(int *)(unaff_r7 + 0x50) = iVar8;
          *(undefined1 *)(unaff_r7 + 0xd) = 0;
          *(int *)(iVar11 + 0x74) = iVar8;
          *(int *)(iVar11 + 0x44) = iVar8;
          *(int *)(iVar11 + 0x14) = unaff_r7 + -0x65;
          *(undefined1 *)(unaff_r7 + -0x65 + iVar8) = 99;
          *(undefined2 *)(iVar8 + extraout_r3 * 0x100) = unaff_r6;
          *(undefined4 *)(uVar13 * 4) = 0x6f742073;
          iVar11 = *(int *)(iVar11 + 0x44);
          *(undefined2 *)(extraout_r3 * 0x8000) = 0x20;
          iVar8 = _DAT_3d766568;
          *(undefined1 *)(iVar11 + 0xd) = 0x74;
          uVar14 = *(uint *)(iVar8 + 0x44);
          _DAT_3d7665b8 = iVar8;
          DAT_6f742084 = 0x70;
          uVar16 = uVar14 >> 8;
          *(char *)(uVar14 + 0x10) = (char)uVar14;
          *(undefined1 *)(iVar8 + 9) = 0x74;
          *(undefined4 *)(iVar8 + 0x54) = 0x6f742073;
          uVar14 = unaff_r9 + 0x5f713d74;
          *(undefined1 *)(iVar8 + 0x20) = 0x20;
          *(undefined1 *)(iVar8 + 9) = uVar4;
          *(undefined4 *)(iVar8 + 0x54) = 0x6f742073;
          uVar9 = *(undefined4 *)(iVar8 + 0x44);
          *(undefined1 *)(iVar8 + 0xd) = uVar4;
          puVar12 = *(undefined1 **)(uVar16 + 0x74);
          puVar12[0xc] = 0x73;
          iVar11 = *(int *)(puVar12 + 100);
          *(int *)(iVar11 + 0x14) = iVar11;
          *(undefined1 **)(uVar16 + 0x34) = puVar12;
          iVar8 = *(int *)(iVar11 + 0x14);
          *(uint *)(iVar11 + 0x74) = uVar16;
          *puVar12 = (char)iVar8;
          *(uint *)(puVar12 + 0x34) = uVar14;
          *(undefined4 *)(iVar11 + 0x54) = uVar9;
          *(char *)(uVar16 + 0xd) = (char)puVar12;
          puVar12[0x10] = (char)iVar8;
          *(int *)(iVar11 + 0x50) = iVar11;
          *(int *)(iVar11 + 0x14) = iVar11;
          *(undefined1 **)(uVar16 + 0x34) = puVar12;
          iVar11 = *(int *)(iVar8 + uVar14);
          *(short *)(((uVar13 & 0x7fffffff) >> 7) + uVar14) = (short)iVar8;
          *(int *)(iVar11 + 0x14) = iVar11;
          *(undefined1 **)(uVar16 + 0x34) = puVar12;
          bVar2 = puVar12[1];
          *(undefined1 *)(uVar16 + 9) = 0x68;
          puVar12[0xd] = bVar2;
          iVar8 = _DAT_00010328;
          uVar9 = *(undefined4 *)(bVar2 + 100);
          *(uint *)(uVar16 + 0x54) = uVar14 >> 8;
          *(undefined1 *)(iVar8 + 0x11) = uVar4;
          *(uint *)(iVar8 + 0x30) = uVar14 >> 8;
          *(undefined1 *)(iVar8 + 0x11) = uVar4;
          iVar8 = iRam000000a7;
          uRam00000073 = 99;
          *(undefined1 *)(iRam000000a7 + 0xd) = uVar4;
          *(undefined1 *)(iVar8 + 9) = 99;
          *(undefined1 *)(iVar8 + 0x11) = uVar4;
          *(int *)(*(int *)(iVar8 + 0x14) + 0x14) = iVar8;
          iVar11 = *(int *)(iVar8 + 4);
          *(undefined4 *)(iVar8 + 0x44) = 99;
          *(undefined1 *)(iVar8 + 0x10) = 0x2c;
          *(char *)(iVar8 + 4) = (char)(uVar14 >> 8);
          *(char *)(iVar11 + 9) = (char)uVar9;
          uVar9 = iRam000000d7;
          *(undefined1 *)(iVar8 + 0xd) = uVar4;
          iVar17 = *(int *)(iVar8 + 0x14);
          iRam000000d7 = iVar17;
          *(undefined4 *)(iVar8 + 0x10) = 0x20;
          iVar8 = iRam000000a7;
          uRam00000073._0_2_ = CONCAT11(uVar5,(undefined1)uRam00000073);
          pbVar1 = (byte *)(iRam000000a7 + 4);
          *(undefined1 *)(iRam000000a7 + 0x11) = 99;
          *(uint *)(iVar8 + 0x30) = (uint)*pbVar1;
          *(undefined1 *)(iVar17 + 0xd) = 0x20;
          uRam000000b7 = uVar14;
          uRam000000c7 = uVar14;
          *(undefined4 *)(iVar17 + 0x14) = 100;
          uVar10 = *(undefined4 *)(iVar8 + 0x34);
          *(undefined1 *)(iVar8 + 0x11) = 99;
          iVar11 = *(int *)(iVar17 + 0x74);
          *(undefined4 *)(iVar11 + 0x30) = 0x73;
          iRam00000077 = iVar11;
          *(char *)(iVar17 + 0xd) = (char)uVar10;
          *(int *)(iVar11 + 0x54) = iVar11;
          *(int *)(iVar11 + 0x14) = iVar17;
          iVar8 = *(int *)(iVar17 + 0x44);
          *(uint *)(iVar11 + 0x44) = uVar14;
          *(int *)(iVar11 + 0x54) = iVar11;
          puVar12 = (undefined1 *)(iVar8 + -0x76);
          uVar4 = SUB41(puVar12,0);
          *(undefined1 *)(iVar11 + 0x11) = uVar4;
          *puVar12 = uVar4;
          uVar4 = (undefined1)uVar14;
          *(undefined1 *)(iVar11 + 9) = uVar4;
          iVar15 = *(int *)(iVar11 + 100);
          sVar3 = *(short *)(iVar17 + iVar15 + -0x74);
          iVar8 = *(int *)(iVar17 + 0x74);
          uVar5 = (undefined1)uVar9;
          *(undefined1 *)(iVar15 + -99) = uVar5;
          *(undefined4 *)(iVar11 + 0x20) = 0xcc;
          uVar6 = (undefined1)sVar3;
          *(undefined1 *)(iVar11 + 0xd) = uVar6;
          *(int *)(iVar15 + -0x40) = (int)sVar3;
          *(char *)(iVar15 + -100) = (char)(iVar15 + -0x74);
          *(undefined1 *)(iVar11 + 9) = uVar6;
          *(undefined4 *)(iVar11 + 0x54) = uVar9;
          *(int *)(iVar11 + 0x54) = iVar11;
          *(int *)(iVar11 + 0x14) = iVar17;
          iVar11 = iVar17 * 2;
          iVar15 = *(int *)(iVar8 + 100);
          *(int *)(iVar11 + 0x24) = (int)sVar3;
          *(int *)(iVar15 + 0x54) = iVar11;
          *(undefined1 *)(iVar11 + 0x10) = 0xcc;
          *(undefined4 *)(iVar17 + 0x14) = 0x6f;
          *(char *)(iVar17 + 0xd) = (char)iVar8;
          *(int *)(iVar17 + 0x14) = iVar11;
          *(int *)(iVar17 + 0x74) = iVar8;
          uVar7 = (undefined1)iVar15;
          *(undefined1 *)(iVar11 + 0x11) = uVar7;
          *(undefined1 *)(iVar11 + 0xc) = uVar7;
          *(undefined4 *)(iVar15 + 0x54) = 0x65;
          *(char *)(iVar15 + 1) = (char)iVar11;
          *(int *)(iVar17 + 0x14) = iVar11;
          *(undefined4 *)(iVar17 + 0x74) = 0xfffffffe;
          *(undefined1 *)(iVar11 + 0x11) = uVar7;
          *(undefined1 *)(iVar11 + 0x11) = uVar6;
          *(undefined4 *)(iVar11 + 0x14) = 0xfffffffe;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        FUN_00010072();
      }
    } while (iVar8 != 0x65);
    FUN_00010052();
  } while( true );
}



/* FUNCTION FUN_00010066 @ 00010066 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00010066(uint param_1,undefined4 *param_2)

{
  byte *pbVar1;
  byte bVar2;
  short sVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  int iVar8;
  undefined4 uVar9;
  int extraout_r3;
  undefined4 uVar10;
  int iVar11;
  undefined1 *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined2 unaff_r6;
  uint uVar16;
  int iVar17;
  int unaff_r7;
  int unaff_r9;
  uint *unaff_r10;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  
  do {
    iVar8 = FUN_00010066(param_1,param_2);
    if (iVar8 < 0) {
      uVar13 = *unaff_r10;
      uVar9 = FUN_00010094();
      FUN_000100a6(iVar8,0,uVar13,uVar9);
      iVar8 = uVar13 * 2;
      iVar11 = extraout_r3 * 0x4000;
      *(char *)(extraout_r3 * 0x100 + 0x11) = (char)iVar8;
      *(int *)(unaff_r7 + 0x50) = iVar8;
      *(undefined1 *)(unaff_r7 + 0xd) = 0;
      *(int *)(iVar11 + 0x74) = iVar8;
      *(int *)(iVar11 + 0x44) = iVar8;
      *(int *)(iVar11 + 0x14) = unaff_r7 + -0x65;
      *(undefined1 *)(unaff_r7 + -0x65 + iVar8) = 99;
      *(undefined2 *)(iVar8 + extraout_r3 * 0x100) = unaff_r6;
      *(undefined4 *)(uVar13 * 4) = 0x6f742073;
      iVar11 = *(int *)(iVar11 + 0x44);
      *(undefined2 *)(extraout_r3 * 0x8000) = 0x20;
      iVar8 = _DAT_3d766568;
      *(undefined1 *)(iVar11 + 0xd) = 0x74;
      uVar14 = *(uint *)(iVar8 + 0x44);
      _DAT_3d7665b8 = iVar8;
      DAT_6f742084 = 0x70;
      uVar16 = uVar14 >> 8;
      *(char *)(uVar14 + 0x10) = (char)uVar14;
      *(undefined1 *)(iVar8 + 9) = 0x74;
      *(undefined4 *)(iVar8 + 0x54) = 0x6f742073;
      uVar14 = unaff_r9 + 0x5f713d74;
      *(undefined1 *)(iVar8 + 0x20) = 0x20;
      *(undefined1 *)(iVar8 + 9) = uVar4;
      *(undefined4 *)(iVar8 + 0x54) = 0x6f742073;
      uVar9 = *(undefined4 *)(iVar8 + 0x44);
      *(undefined1 *)(iVar8 + 0xd) = uVar4;
      puVar12 = *(undefined1 **)(uVar16 + 0x74);
      puVar12[0xc] = 0x73;
      iVar11 = *(int *)(puVar12 + 100);
      *(int *)(iVar11 + 0x14) = iVar11;
      *(undefined1 **)(uVar16 + 0x34) = puVar12;
      iVar8 = *(int *)(iVar11 + 0x14);
      *(uint *)(iVar11 + 0x74) = uVar16;
      *puVar12 = (char)iVar8;
      *(uint *)(puVar12 + 0x34) = uVar14;
      *(undefined4 *)(iVar11 + 0x54) = uVar9;
      *(char *)(uVar16 + 0xd) = (char)puVar12;
      puVar12[0x10] = (char)iVar8;
      *(int *)(iVar11 + 0x50) = iVar11;
      *(int *)(iVar11 + 0x14) = iVar11;
      *(undefined1 **)(uVar16 + 0x34) = puVar12;
      iVar11 = *(int *)(iVar8 + uVar14);
      *(short *)(((uVar13 & 0x7fffffff) >> 7) + uVar14) = (short)iVar8;
      *(int *)(iVar11 + 0x14) = iVar11;
      *(undefined1 **)(uVar16 + 0x34) = puVar12;
      bVar2 = puVar12[1];
      *(undefined1 *)(uVar16 + 9) = 0x68;
      puVar12[0xd] = bVar2;
      iVar8 = _DAT_00010328;
      uVar9 = *(undefined4 *)(bVar2 + 100);
      *(uint *)(uVar16 + 0x54) = uVar14 >> 8;
      *(undefined1 *)(iVar8 + 0x11) = uVar4;
      *(uint *)(iVar8 + 0x30) = uVar14 >> 8;
      *(undefined1 *)(iVar8 + 0x11) = uVar4;
      iVar8 = iRam000000a7;
      uRam00000073 = 99;
      *(undefined1 *)(iRam000000a7 + 0xd) = uVar4;
      *(undefined1 *)(iVar8 + 9) = 99;
      *(undefined1 *)(iVar8 + 0x11) = uVar4;
      *(int *)(*(int *)(iVar8 + 0x14) + 0x14) = iVar8;
      iVar11 = *(int *)(iVar8 + 4);
      *(undefined4 *)(iVar8 + 0x44) = 99;
      *(undefined1 *)(iVar8 + 0x10) = 0x2c;
      *(char *)(iVar8 + 4) = (char)(uVar14 >> 8);
      *(char *)(iVar11 + 9) = (char)uVar9;
      uVar9 = iRam000000d7;
      *(undefined1 *)(iVar8 + 0xd) = uVar4;
      iVar17 = *(int *)(iVar8 + 0x14);
      iRam000000d7 = iVar17;
      *(undefined4 *)(iVar8 + 0x10) = 0x20;
      iVar8 = iRam000000a7;
      uRam00000073._0_2_ = CONCAT11(uVar5,(undefined1)uRam00000073);
      pbVar1 = (byte *)(iRam000000a7 + 4);
      *(undefined1 *)(iRam000000a7 + 0x11) = 99;
      *(uint *)(iVar8 + 0x30) = (uint)*pbVar1;
      *(undefined1 *)(iVar17 + 0xd) = 0x20;
      uRam000000b7 = uVar14;
      uRam000000c7 = uVar14;
      *(undefined4 *)(iVar17 + 0x14) = 100;
      uVar10 = *(undefined4 *)(iVar8 + 0x34);
      *(undefined1 *)(iVar8 + 0x11) = 99;
      iVar11 = *(int *)(iVar17 + 0x74);
      *(undefined4 *)(iVar11 + 0x30) = 0x73;
      iRam00000077 = iVar11;
      *(char *)(iVar17 + 0xd) = (char)uVar10;
      *(int *)(iVar11 + 0x54) = iVar11;
      *(int *)(iVar11 + 0x14) = iVar17;
      iVar8 = *(int *)(iVar17 + 0x44);
      *(uint *)(iVar11 + 0x44) = uVar14;
      *(int *)(iVar11 + 0x54) = iVar11;
      puVar12 = (undefined1 *)(iVar8 + -0x76);
      uVar4 = SUB41(puVar12,0);
      *(undefined1 *)(iVar11 + 0x11) = uVar4;
      *puVar12 = uVar4;
      uVar4 = (undefined1)uVar14;
      *(undefined1 *)(iVar11 + 9) = uVar4;
      iVar15 = *(int *)(iVar11 + 100);
      sVar3 = *(short *)(iVar17 + iVar15 + -0x74);
      iVar8 = *(int *)(iVar17 + 0x74);
      uVar5 = (undefined1)uVar9;
      *(undefined1 *)(iVar15 + -99) = uVar5;
      *(undefined4 *)(iVar11 + 0x20) = 0xcc;
      uVar6 = (undefined1)sVar3;
      *(undefined1 *)(iVar11 + 0xd) = uVar6;
      *(int *)(iVar15 + -0x40) = (int)sVar3;
      *(char *)(iVar15 + -100) = (char)(iVar15 + -0x74);
      *(undefined1 *)(iVar11 + 9) = uVar6;
      *(undefined4 *)(iVar11 + 0x54) = uVar9;
      *(int *)(iVar11 + 0x54) = iVar11;
      *(int *)(iVar11 + 0x14) = iVar17;
      iVar11 = iVar17 * 2;
      iVar15 = *(int *)(iVar8 + 100);
      *(int *)(iVar11 + 0x24) = (int)sVar3;
      *(int *)(iVar15 + 0x54) = iVar11;
      *(undefined1 *)(iVar11 + 0x10) = 0xcc;
      *(undefined4 *)(iVar17 + 0x14) = 0x6f;
      *(char *)(iVar17 + 0xd) = (char)iVar8;
      *(int *)(iVar17 + 0x14) = iVar11;
      *(int *)(iVar17 + 0x74) = iVar8;
      uVar7 = (undefined1)iVar15;
      *(undefined1 *)(iVar11 + 0x11) = uVar7;
      *(undefined1 *)(iVar11 + 0xc) = uVar7;
      *(undefined4 *)(iVar15 + 0x54) = 0x65;
      *(char *)(iVar15 + 1) = (char)iVar11;
      *(int *)(iVar17 + 0x14) = iVar11;
      *(undefined4 *)(iVar17 + 0x74) = 0xfffffffe;
      *(undefined1 *)(iVar11 + 0x11) = uVar7;
      *(undefined1 *)(iVar11 + 0x11) = uVar6;
      *(undefined4 *)(iVar11 + 0x14) = 0xfffffffe;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    FUN_00010072();
    while( true ) {
      in_stack_0000000c = 0;
      iVar8 = FUN_00010038();
      if (iVar8 == -1) {
        return;
      }
      if (iVar8 == 0x68) {
        FUN_00010080(0);
        FUN_00010086(0);
        return;
      }
      if (iVar8 == 0x74) break;
      if (iVar8 == 0x65) {
        FUN_00010052();
        FUN_0001005a();
      }
    }
    param_1 = *unaff_r10;
    param_2 = &uStack00000008;
  } while( true );
}



/* FUNCTION FUN_00010072 @ 00010072 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00010072(void)

{
  byte *pbVar1;
  byte bVar2;
  short sVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  int iVar8;
  undefined4 uVar9;
  int extraout_r3;
  undefined4 uVar10;
  int iVar11;
  undefined1 *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined2 unaff_r6;
  uint uVar16;
  int iVar17;
  int unaff_r7;
  int unaff_r9;
  uint *unaff_r10;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  
  do {
    FUN_00010072();
    while( true ) {
      in_stack_0000000c = 0;
      iVar8 = FUN_00010038();
      if (iVar8 == -1) {
        return;
      }
      if (iVar8 == 0x68) {
        FUN_00010080(0);
        FUN_00010086(0);
        return;
      }
      if (iVar8 == 0x74) break;
      if (iVar8 == 0x65) {
        FUN_00010052();
        FUN_0001005a();
      }
    }
    iVar8 = FUN_00010066(*unaff_r10,&uStack00000008);
    if (iVar8 < 0) {
      uVar13 = *unaff_r10;
      uVar9 = FUN_00010094();
      FUN_000100a6(iVar8,0,uVar13,uVar9);
      iVar8 = uVar13 * 2;
      iVar11 = extraout_r3 * 0x4000;
      *(char *)(extraout_r3 * 0x100 + 0x11) = (char)iVar8;
      *(int *)(unaff_r7 + 0x50) = iVar8;
      *(undefined1 *)(unaff_r7 + 0xd) = 0;
      *(int *)(iVar11 + 0x74) = iVar8;
      *(int *)(iVar11 + 0x44) = iVar8;
      *(int *)(iVar11 + 0x14) = unaff_r7 + -0x65;
      *(undefined1 *)(unaff_r7 + -0x65 + iVar8) = 99;
      *(undefined2 *)(iVar8 + extraout_r3 * 0x100) = unaff_r6;
      *(undefined4 *)(uVar13 * 4) = 0x6f742073;
      iVar11 = *(int *)(iVar11 + 0x44);
      *(undefined2 *)(extraout_r3 * 0x8000) = 0x20;
      iVar8 = _DAT_3d766568;
      *(undefined1 *)(iVar11 + 0xd) = 0x74;
      uVar14 = *(uint *)(iVar8 + 0x44);
      _DAT_3d7665b8 = iVar8;
      DAT_6f742084 = 0x70;
      uVar16 = uVar14 >> 8;
      *(char *)(uVar14 + 0x10) = (char)uVar14;
      *(undefined1 *)(iVar8 + 9) = 0x74;
      *(undefined4 *)(iVar8 + 0x54) = 0x6f742073;
      uVar14 = unaff_r9 + 0x5f713d74;
      *(undefined1 *)(iVar8 + 0x20) = 0x20;
      *(undefined1 *)(iVar8 + 9) = uVar4;
      *(undefined4 *)(iVar8 + 0x54) = 0x6f742073;
      uVar9 = *(undefined4 *)(iVar8 + 0x44);
      *(undefined1 *)(iVar8 + 0xd) = uVar4;
      puVar12 = *(undefined1 **)(uVar16 + 0x74);
      puVar12[0xc] = 0x73;
      iVar11 = *(int *)(puVar12 + 100);
      *(int *)(iVar11 + 0x14) = iVar11;
      *(undefined1 **)(uVar16 + 0x34) = puVar12;
      iVar8 = *(int *)(iVar11 + 0x14);
      *(uint *)(iVar11 + 0x74) = uVar16;
      *puVar12 = (char)iVar8;
      *(uint *)(puVar12 + 0x34) = uVar14;
      *(undefined4 *)(iVar11 + 0x54) = uVar9;
      *(char *)(uVar16 + 0xd) = (char)puVar12;
      puVar12[0x10] = (char)iVar8;
      *(int *)(iVar11 + 0x50) = iVar11;
      *(int *)(iVar11 + 0x14) = iVar11;
      *(undefined1 **)(uVar16 + 0x34) = puVar12;
      iVar11 = *(int *)(iVar8 + uVar14);
      *(short *)(((uVar13 & 0x7fffffff) >> 7) + uVar14) = (short)iVar8;
      *(int *)(iVar11 + 0x14) = iVar11;
      *(undefined1 **)(uVar16 + 0x34) = puVar12;
      bVar2 = puVar12[1];
      *(undefined1 *)(uVar16 + 9) = 0x68;
      puVar12[0xd] = bVar2;
      iVar8 = _DAT_00010328;
      uVar9 = *(undefined4 *)(bVar2 + 100);
      *(uint *)(uVar16 + 0x54) = uVar14 >> 8;
      *(undefined1 *)(iVar8 + 0x11) = uVar4;
      *(uint *)(iVar8 + 0x30) = uVar14 >> 8;
      *(undefined1 *)(iVar8 + 0x11) = uVar4;
      iVar8 = iRam000000a7;
      uRam00000073 = 99;
      *(undefined1 *)(iRam000000a7 + 0xd) = uVar4;
      *(undefined1 *)(iVar8 + 9) = 99;
      *(undefined1 *)(iVar8 + 0x11) = uVar4;
      *(int *)(*(int *)(iVar8 + 0x14) + 0x14) = iVar8;
      iVar11 = *(int *)(iVar8 + 4);
      *(undefined4 *)(iVar8 + 0x44) = 99;
      *(undefined1 *)(iVar8 + 0x10) = 0x2c;
      *(char *)(iVar8 + 4) = (char)(uVar14 >> 8);
      *(char *)(iVar11 + 9) = (char)uVar9;
      uVar9 = iRam000000d7;
      *(undefined1 *)(iVar8 + 0xd) = uVar4;
      iVar17 = *(int *)(iVar8 + 0x14);
      iRam000000d7 = iVar17;
      *(undefined4 *)(iVar8 + 0x10) = 0x20;
      iVar8 = iRam000000a7;
      uRam00000073._0_2_ = CONCAT11(uVar5,(undefined1)uRam00000073);
      pbVar1 = (byte *)(iRam000000a7 + 4);
      *(undefined1 *)(iRam000000a7 + 0x11) = 99;
      *(uint *)(iVar8 + 0x30) = (uint)*pbVar1;
      *(undefined1 *)(iVar17 + 0xd) = 0x20;
      uRam000000b7 = uVar14;
      uRam000000c7 = uVar14;
      *(undefined4 *)(iVar17 + 0x14) = 100;
      uVar10 = *(undefined4 *)(iVar8 + 0x34);
      *(undefined1 *)(iVar8 + 0x11) = 99;
      iVar11 = *(int *)(iVar17 + 0x74);
      *(undefined4 *)(iVar11 + 0x30) = 0x73;
      iRam00000077 = iVar11;
      *(char *)(iVar17 + 0xd) = (char)uVar10;
      *(int *)(iVar11 + 0x54) = iVar11;
      *(int *)(iVar11 + 0x14) = iVar17;
      iVar8 = *(int *)(iVar17 + 0x44);
      *(uint *)(iVar11 + 0x44) = uVar14;
      *(int *)(iVar11 + 0x54) = iVar11;
      puVar12 = (undefined1 *)(iVar8 + -0x76);
      uVar4 = SUB41(puVar12,0);
      *(undefined1 *)(iVar11 + 0x11) = uVar4;
      *puVar12 = uVar4;
      uVar4 = (undefined1)uVar14;
      *(undefined1 *)(iVar11 + 9) = uVar4;
      iVar15 = *(int *)(iVar11 + 100);
      sVar3 = *(short *)(iVar17 + iVar15 + -0x74);
      iVar8 = *(int *)(iVar17 + 0x74);
      uVar5 = (undefined1)uVar9;
      *(undefined1 *)(iVar15 + -99) = uVar5;
      *(undefined4 *)(iVar11 + 0x20) = 0xcc;
      uVar6 = (undefined1)sVar3;
      *(undefined1 *)(iVar11 + 0xd) = uVar6;
      *(int *)(iVar15 + -0x40) = (int)sVar3;
      *(char *)(iVar15 + -100) = (char)(iVar15 + -0x74);
      *(undefined1 *)(iVar11 + 9) = uVar6;
      *(undefined4 *)(iVar11 + 0x54) = uVar9;
      *(int *)(iVar11 + 0x54) = iVar11;
      *(int *)(iVar11 + 0x14) = iVar17;
      iVar11 = iVar17 * 2;
      iVar15 = *(int *)(iVar8 + 100);
      *(int *)(iVar11 + 0x24) = (int)sVar3;
      *(int *)(iVar15 + 0x54) = iVar11;
      *(undefined1 *)(iVar11 + 0x10) = 0xcc;
      *(undefined4 *)(iVar17 + 0x14) = 0x6f;
      *(char *)(iVar17 + 0xd) = (char)iVar8;
      *(int *)(iVar17 + 0x14) = iVar11;
      *(int *)(iVar17 + 0x74) = iVar8;
      uVar7 = (undefined1)iVar15;
      *(undefined1 *)(iVar11 + 0x11) = uVar7;
      *(undefined1 *)(iVar11 + 0xc) = uVar7;
      *(undefined4 *)(iVar15 + 0x54) = 0x65;
      *(char *)(iVar15 + 1) = (char)iVar11;
      *(int *)(iVar17 + 0x14) = iVar11;
      *(undefined4 *)(iVar17 + 0x74) = 0xfffffffe;
      *(undefined1 *)(iVar11 + 0x11) = uVar7;
      *(undefined1 *)(iVar11 + 0x11) = uVar6;
      *(undefined4 *)(iVar11 + 0x14) = 0xfffffffe;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  } while( true );
}



/* FUNCTION FUN_00010080 @ 00010080 */

void FUN_00010080(void)

{
  FUN_00010080();
  FUN_00010086();
  return;
}



/* FUNCTION FUN_00010086 @ 00010086 */

void FUN_00010086(void)

{
  FUN_00010086();
  return;
}



/* FUNCTION FUN_00010094 @ 00010094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00010094(void)

{
  byte *pbVar1;
  byte bVar2;
  short sVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  int iVar8;
  int extraout_r3;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined1 *puVar12;
  uint unaff_r5;
  uint uVar13;
  int iVar14;
  undefined2 unaff_r6;
  uint uVar15;
  int iVar16;
  int unaff_r7;
  int unaff_r9;
  
  FUN_00010094();
  FUN_000100a6();
  iVar8 = unaff_r5 * 2;
  iVar11 = extraout_r3 * 0x4000;
  *(char *)(extraout_r3 * 0x100 + 0x11) = (char)iVar8;
  *(int *)(unaff_r7 + 0x50) = iVar8;
  *(undefined1 *)(unaff_r7 + 0xd) = 0;
  *(int *)(iVar11 + 0x74) = iVar8;
  *(int *)(iVar11 + 0x44) = iVar8;
  *(int *)(iVar11 + 0x14) = unaff_r7 + -0x65;
  *(undefined1 *)(unaff_r7 + -0x65 + iVar8) = 99;
  *(undefined2 *)(iVar8 + extraout_r3 * 0x100) = unaff_r6;
  *(undefined4 *)(unaff_r5 * 4) = 0x6f742073;
  iVar11 = *(int *)(iVar11 + 0x44);
  *(undefined2 *)(extraout_r3 * 0x8000) = 0x20;
  iVar8 = _DAT_3d766568;
  *(undefined1 *)(iVar11 + 0xd) = 0x74;
  uVar13 = *(uint *)(iVar8 + 0x44);
  _DAT_3d7665b8 = iVar8;
  DAT_6f742084 = 0x70;
  uVar15 = uVar13 >> 8;
  *(char *)(uVar13 + 0x10) = (char)uVar13;
  *(undefined1 *)(iVar8 + 9) = 0x74;
  *(undefined4 *)(iVar8 + 0x54) = 0x6f742073;
  uVar13 = unaff_r9 + 0x5f713d74;
  *(undefined1 *)(iVar8 + 0x20) = 0x20;
  *(undefined1 *)(iVar8 + 9) = uVar4;
  *(undefined4 *)(iVar8 + 0x54) = 0x6f742073;
  uVar9 = *(undefined4 *)(iVar8 + 0x44);
  *(undefined1 *)(iVar8 + 0xd) = uVar4;
  puVar12 = *(undefined1 **)(uVar15 + 0x74);
  puVar12[0xc] = 0x73;
  iVar11 = *(int *)(puVar12 + 100);
  *(int *)(iVar11 + 0x14) = iVar11;
  *(undefined1 **)(uVar15 + 0x34) = puVar12;
  iVar8 = *(int *)(iVar11 + 0x14);
  *(uint *)(iVar11 + 0x74) = uVar15;
  *puVar12 = (char)iVar8;
  *(uint *)(puVar12 + 0x34) = uVar13;
  *(undefined4 *)(iVar11 + 0x54) = uVar9;
  *(char *)(uVar15 + 0xd) = (char)puVar12;
  puVar12[0x10] = (char)iVar8;
  *(int *)(iVar11 + 0x50) = iVar11;
  *(int *)(iVar11 + 0x14) = iVar11;
  *(undefined1 **)(uVar15 + 0x34) = puVar12;
  iVar11 = *(int *)(iVar8 + uVar13);
  *(short *)(((unaff_r5 & 0x7fffffff) >> 7) + uVar13) = (short)iVar8;
  *(int *)(iVar11 + 0x14) = iVar11;
  *(undefined1 **)(uVar15 + 0x34) = puVar12;
  bVar2 = puVar12[1];
  *(undefined1 *)(uVar15 + 9) = 0x68;
  puVar12[0xd] = bVar2;
  iVar8 = _DAT_00010328;
  uVar9 = *(undefined4 *)(bVar2 + 100);
  *(uint *)(uVar15 + 0x54) = uVar13 >> 8;
  *(undefined1 *)(iVar8 + 0x11) = uVar4;
  *(uint *)(iVar8 + 0x30) = uVar13 >> 8;
  *(undefined1 *)(iVar8 + 0x11) = uVar4;
  iVar8 = iRam000000a7;
  uRam00000073 = 99;
  *(undefined1 *)(iRam000000a7 + 0xd) = uVar4;
  *(undefined1 *)(iVar8 + 9) = 99;
  *(undefined1 *)(iVar8 + 0x11) = uVar4;
  *(int *)(*(int *)(iVar8 + 0x14) + 0x14) = iVar8;
  iVar11 = *(int *)(iVar8 + 4);
  *(undefined4 *)(iVar8 + 0x44) = 99;
  *(undefined1 *)(iVar8 + 0x10) = 0x2c;
  *(char *)(iVar8 + 4) = (char)(uVar13 >> 8);
  *(char *)(iVar11 + 9) = (char)uVar9;
  uVar9 = iRam000000d7;
  *(undefined1 *)(iVar8 + 0xd) = uVar4;
  iVar16 = *(int *)(iVar8 + 0x14);
  iRam000000d7 = iVar16;
  *(undefined4 *)(iVar8 + 0x10) = 0x20;
  iVar8 = iRam000000a7;
  uRam00000073._0_2_ = CONCAT11(uVar5,(undefined1)uRam00000073);
  pbVar1 = (byte *)(iRam000000a7 + 4);
  *(undefined1 *)(iRam000000a7 + 0x11) = 99;
  *(uint *)(iVar8 + 0x30) = (uint)*pbVar1;
  *(undefined1 *)(iVar16 + 0xd) = 0x20;
  uRam000000b7 = uVar13;
  uRam000000c7 = uVar13;
  *(undefined4 *)(iVar16 + 0x14) = 100;
  uVar10 = *(undefined4 *)(iVar8 + 0x34);
  *(undefined1 *)(iVar8 + 0x11) = 99;
  iVar11 = *(int *)(iVar16 + 0x74);
  *(undefined4 *)(iVar11 + 0x30) = 0x73;
  iRam00000077 = iVar11;
  *(char *)(iVar16 + 0xd) = (char)uVar10;
  *(int *)(iVar11 + 0x54) = iVar11;
  *(int *)(iVar11 + 0x14) = iVar16;
  iVar8 = *(int *)(iVar16 + 0x44);
  *(uint *)(iVar11 + 0x44) = uVar13;
  *(int *)(iVar11 + 0x54) = iVar11;
  puVar12 = (undefined1 *)(iVar8 + -0x76);
  uVar4 = SUB41(puVar12,0);
  *(undefined1 *)(iVar11 + 0x11) = uVar4;
  *puVar12 = uVar4;
  uVar4 = (undefined1)uVar13;
  *(undefined1 *)(iVar11 + 9) = uVar4;
  iVar14 = *(int *)(iVar11 + 100);
  sVar3 = *(short *)(iVar16 + iVar14 + -0x74);
  iVar8 = *(int *)(iVar16 + 0x74);
  uVar5 = (undefined1)uVar9;
  *(undefined1 *)(iVar14 + -99) = uVar5;
  *(undefined4 *)(iVar11 + 0x20) = 0xcc;
  uVar6 = (undefined1)sVar3;
  *(undefined1 *)(iVar11 + 0xd) = uVar6;
  *(int *)(iVar14 + -0x40) = (int)sVar3;
  *(char *)(iVar14 + -100) = (char)(iVar14 + -0x74);
  *(undefined1 *)(iVar11 + 9) = uVar6;
  *(undefined4 *)(iVar11 + 0x54) = uVar9;
  *(int *)(iVar11 + 0x54) = iVar11;
  *(int *)(iVar11 + 0x14) = iVar16;
  iVar11 = iVar16 * 2;
  iVar14 = *(int *)(iVar8 + 100);
  *(int *)(iVar11 + 0x24) = (int)sVar3;
  *(int *)(iVar14 + 0x54) = iVar11;
  *(undefined1 *)(iVar11 + 0x10) = 0xcc;
  *(undefined4 *)(iVar16 + 0x14) = 0x6f;
  *(char *)(iVar16 + 0xd) = (char)iVar8;
  *(int *)(iVar16 + 0x14) = iVar11;
  *(int *)(iVar16 + 0x74) = iVar8;
  uVar7 = (undefined1)iVar14;
  *(undefined1 *)(iVar11 + 0x11) = uVar7;
  *(undefined1 *)(iVar11 + 0xc) = uVar7;
  *(undefined4 *)(iVar14 + 0x54) = 0x65;
  *(char *)(iVar14 + 1) = (char)iVar11;
  *(int *)(iVar16 + 0x14) = iVar11;
  *(undefined4 *)(iVar16 + 0x74) = 0xfffffffe;
  *(undefined1 *)(iVar11 + 0x11) = uVar7;
  *(undefined1 *)(iVar11 + 0x11) = uVar6;
  *(undefined4 *)(iVar11 + 0x14) = 0xfffffffe;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION FUN_000100a6 @ 000100a6 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000100a6(void)

{
  byte *pbVar1;
  byte bVar2;
  short sVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  int iVar8;
  int extraout_r3;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined1 *puVar12;
  uint unaff_r5;
  uint uVar13;
  int iVar14;
  undefined2 unaff_r6;
  uint uVar15;
  int iVar16;
  int unaff_r7;
  int unaff_r9;
  
  FUN_000100a6();
  iVar8 = unaff_r5 * 2;
  iVar11 = extraout_r3 * 0x4000;
  *(char *)(extraout_r3 * 0x100 + 0x11) = (char)iVar8;
  *(int *)(unaff_r7 + 0x50) = iVar8;
  *(undefined1 *)(unaff_r7 + 0xd) = 0;
  *(int *)(iVar11 + 0x74) = iVar8;
  *(int *)(iVar11 + 0x44) = iVar8;
  *(int *)(iVar11 + 0x14) = unaff_r7 + -0x65;
  *(undefined1 *)(unaff_r7 + -0x65 + iVar8) = 99;
  *(undefined2 *)(iVar8 + extraout_r3 * 0x100) = unaff_r6;
  *(undefined4 *)(unaff_r5 * 4) = 0x6f742073;
  iVar11 = *(int *)(iVar11 + 0x44);
  *(undefined2 *)(extraout_r3 * 0x8000) = 0x20;
  iVar8 = _DAT_3d766568;
  *(undefined1 *)(iVar11 + 0xd) = 0x74;
  uVar13 = *(uint *)(iVar8 + 0x44);
  _DAT_3d7665b8 = iVar8;
  DAT_6f742084 = 0x70;
  uVar15 = uVar13 >> 8;
  *(char *)(uVar13 + 0x10) = (char)uVar13;
  *(undefined1 *)(iVar8 + 9) = 0x74;
  *(undefined4 *)(iVar8 + 0x54) = 0x6f742073;
  uVar13 = unaff_r9 + 0x5f713d74;
  *(undefined1 *)(iVar8 + 0x20) = 0x20;
  *(undefined1 *)(iVar8 + 9) = uVar4;
  *(undefined4 *)(iVar8 + 0x54) = 0x6f742073;
  uVar9 = *(undefined4 *)(iVar8 + 0x44);
  *(undefined1 *)(iVar8 + 0xd) = uVar4;
  puVar12 = *(undefined1 **)(uVar15 + 0x74);
  puVar12[0xc] = 0x73;
  iVar11 = *(int *)(puVar12 + 100);
  *(int *)(iVar11 + 0x14) = iVar11;
  *(undefined1 **)(uVar15 + 0x34) = puVar12;
  iVar8 = *(int *)(iVar11 + 0x14);
  *(uint *)(iVar11 + 0x74) = uVar15;
  *puVar12 = (char)iVar8;
  *(uint *)(puVar12 + 0x34) = uVar13;
  *(undefined4 *)(iVar11 + 0x54) = uVar9;
  *(char *)(uVar15 + 0xd) = (char)puVar12;
  puVar12[0x10] = (char)iVar8;
  *(int *)(iVar11 + 0x50) = iVar11;
  *(int *)(iVar11 + 0x14) = iVar11;
  *(undefined1 **)(uVar15 + 0x34) = puVar12;
  iVar11 = *(int *)(iVar8 + uVar13);
  *(short *)(((unaff_r5 & 0x7fffffff) >> 7) + uVar13) = (short)iVar8;
  *(int *)(iVar11 + 0x14) = iVar11;
  *(undefined1 **)(uVar15 + 0x34) = puVar12;
  bVar2 = puVar12[1];
  *(undefined1 *)(uVar15 + 9) = 0x68;
  puVar12[0xd] = bVar2;
  iVar8 = _DAT_00010328;
  uVar9 = *(undefined4 *)(bVar2 + 100);
  *(uint *)(uVar15 + 0x54) = uVar13 >> 8;
  *(undefined1 *)(iVar8 + 0x11) = uVar4;
  *(uint *)(iVar8 + 0x30) = uVar13 >> 8;
  *(undefined1 *)(iVar8 + 0x11) = uVar4;
  iVar8 = iRam000000a7;
  uRam00000073 = 99;
  *(undefined1 *)(iRam000000a7 + 0xd) = uVar4;
  *(undefined1 *)(iVar8 + 9) = 99;
  *(undefined1 *)(iVar8 + 0x11) = uVar4;
  *(int *)(*(int *)(iVar8 + 0x14) + 0x14) = iVar8;
  iVar11 = *(int *)(iVar8 + 4);
  *(undefined4 *)(iVar8 + 0x44) = 99;
  *(undefined1 *)(iVar8 + 0x10) = 0x2c;
  *(char *)(iVar8 + 4) = (char)(uVar13 >> 8);
  *(char *)(iVar11 + 9) = (char)uVar9;
  uVar9 = iRam000000d7;
  *(undefined1 *)(iVar8 + 0xd) = uVar4;
  iVar16 = *(int *)(iVar8 + 0x14);
  iRam000000d7 = iVar16;
  *(undefined4 *)(iVar8 + 0x10) = 0x20;
  iVar8 = iRam000000a7;
  uRam00000073._0_2_ = CONCAT11(uVar5,(undefined1)uRam00000073);
  pbVar1 = (byte *)(iRam000000a7 + 4);
  *(undefined1 *)(iRam000000a7 + 0x11) = 99;
  *(uint *)(iVar8 + 0x30) = (uint)*pbVar1;
  *(undefined1 *)(iVar16 + 0xd) = 0x20;
  uRam000000b7 = uVar13;
  uRam000000c7 = uVar13;
  *(undefined4 *)(iVar16 + 0x14) = 100;
  uVar10 = *(undefined4 *)(iVar8 + 0x34);
  *(undefined1 *)(iVar8 + 0x11) = 99;
  iVar11 = *(int *)(iVar16 + 0x74);
  *(undefined4 *)(iVar11 + 0x30) = 0x73;
  iRam00000077 = iVar11;
  *(char *)(iVar16 + 0xd) = (char)uVar10;
  *(int *)(iVar11 + 0x54) = iVar11;
  *(int *)(iVar11 + 0x14) = iVar16;
  iVar8 = *(int *)(iVar16 + 0x44);
  *(uint *)(iVar11 + 0x44) = uVar13;
  *(int *)(iVar11 + 0x54) = iVar11;
  puVar12 = (undefined1 *)(iVar8 + -0x76);
  uVar4 = SUB41(puVar12,0);
  *(undefined1 *)(iVar11 + 0x11) = uVar4;
  *puVar12 = uVar4;
  uVar4 = (undefined1)uVar13;
  *(undefined1 *)(iVar11 + 9) = uVar4;
  iVar14 = *(int *)(iVar11 + 100);
  sVar3 = *(short *)(iVar16 + iVar14 + -0x74);
  iVar8 = *(int *)(iVar16 + 0x74);
  uVar5 = (undefined1)uVar9;
  *(undefined1 *)(iVar14 + -99) = uVar5;
  *(undefined4 *)(iVar11 + 0x20) = 0xcc;
  uVar6 = (undefined1)sVar3;
  *(undefined1 *)(iVar11 + 0xd) = uVar6;
  *(int *)(iVar14 + -0x40) = (int)sVar3;
  *(char *)(iVar14 + -100) = (char)(iVar14 + -0x74);
  *(undefined1 *)(iVar11 + 9) = uVar6;
  *(undefined4 *)(iVar11 + 0x54) = uVar9;
  *(int *)(iVar11 + 0x54) = iVar11;
  *(int *)(iVar11 + 0x14) = iVar16;
  iVar11 = iVar16 * 2;
  iVar14 = *(int *)(iVar8 + 100);
  *(int *)(iVar11 + 0x24) = (int)sVar3;
  *(int *)(iVar14 + 0x54) = iVar11;
  *(undefined1 *)(iVar11 + 0x10) = 0xcc;
  *(undefined4 *)(iVar16 + 0x14) = 0x6f;
  *(char *)(iVar16 + 0xd) = (char)iVar8;
  *(int *)(iVar16 + 0x14) = iVar11;
  *(int *)(iVar16 + 0x74) = iVar8;
  uVar7 = (undefined1)iVar14;
  *(undefined1 *)(iVar11 + 0x11) = uVar7;
  *(undefined1 *)(iVar11 + 0xc) = uVar7;
  *(undefined4 *)(iVar14 + 0x54) = 0x65;
  *(char *)(iVar14 + 1) = (char)iVar11;
  *(int *)(iVar16 + 0x14) = iVar11;
  *(undefined4 *)(iVar16 + 0x74) = 0xfffffffe;
  *(undefined1 *)(iVar11 + 0x11) = uVar7;
  *(undefined1 *)(iVar11 + 0x11) = uVar6;
  *(undefined4 *)(iVar11 + 0x14) = 0xfffffffe;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


