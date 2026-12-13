// 功能：功能未能确认；代码段的 Thumb 入口，缺少重定位信息，自指分支不能证明递归或死循环。
// 名称：FUN_00010000
// 地址：0x10000
// 组件：basic_la-basic.o
// 反编译器：Ghidra 12.2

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
