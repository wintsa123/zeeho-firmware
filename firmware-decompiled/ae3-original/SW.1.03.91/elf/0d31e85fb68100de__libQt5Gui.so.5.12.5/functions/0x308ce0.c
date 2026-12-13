// 功能：功能未能确认；检查条件 param_7 < 1。
// rea decompile_all
// name: FUN_00308ce0
// address: 0x308ce0
// body: available
// range: 0x308ce0-0x309207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00308ce0(undefined8 *param_1,undefined8 *param_2,long *param_3,uint *param_4,uint *param_5,
                 ulong param_6,int param_7)

{
  long lVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined5 uVar6;
  undefined5 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  uint *extraout_x8;
  uint *extraout_x8_00;
  uint *extraout_x8_01;
  long extraout_x8_02;
  uint *extraout_x8_03;
  long extraout_x9;
  long *extraout_x9_00;
  long *extraout_x9_01;
  long *extraout_x9_02;
  long extraout_x9_03;
  long *extraout_x9_04;
  long *extraout_x9_05;
  undefined8 *extraout_x10;
  undefined4 *extraout_x10_00;
  undefined4 *extraout_x10_01;
  undefined4 *extraout_x10_02;
  int iVar15;
  int extraout_w11;
  int extraout_w11_00;
  int extraout_w11_01;
  ulong extraout_x11;
  undefined8 *extraout_x12;
  undefined8 *extraout_x12_00;
  undefined8 *extraout_x12_01;
  undefined8 *extraout_x12_02;
  int extraout_w13;
  ulong uVar16;
  ulong extraout_x13;
  int extraout_w14;
  ulong extraout_x14;
  undefined8 extraout_x14_00;
  ulong uVar17;
  ulong extraout_x15;
  ulong extraout_x15_00;
  undefined8 extraout_x15_01;
  long lVar18;
  ulong extraout_x18;
  ulong extraout_x18_00;
  uint *puVar19;
  uint *extraout_x18_01;
  int iVar20;
  int iVar21;
  undefined4 uVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  undefined4 uVar28;
  int iVar29;
  undefined4 uVar30;
  uint uVar31;
  int iVar32;
  uint uVar33;
  int iVar34;
  uint uVar35;
  int iVar36;
  uint uVar37;
  int iVar38;
  short sVar39;
  ushort uVar40;
  short sVar41;
  short sVar42;
  ushort uVar43;
  short sVar44;
  short sVar45;
  ushort uVar46;
  short sVar47;
  short sVar48;
  ushort uVar49;
  short sVar50;
  undefined4 uVar51;
  undefined4 uVar52;
  undefined4 uVar53;
  undefined4 uVar54;
  undefined4 uVar55;
  undefined4 uVar56;
  short sVar57;
  short sVar58;
  uint uVar59;
  ushort uVar60;
  short sVar61;
  short sVar62;
  short sVar63;
  short sVar64;
  uint uVar65;
  short sVar66;
  short sVar67;
  short sVar68;
  short sVar69;
  uint uVar70;
  short sVar71;
  short sVar72;
  short sVar73;
  short sVar74;
  uint uVar75;
  short sVar76;
  short sVar77;
  uint uVar78;
  uint uVar79;
  uint uVar80;
  uint uVar81;
  undefined4 uVar82;
  undefined4 uVar83;
  undefined4 uVar84;
  undefined4 uVar85;
  undefined4 uVar86;
  undefined4 uVar87;
  int iVar88;
  int iVar89;
  short sVar90;
  short sVar91;
  short sVar92;
  short sVar93;
  short sVar94;
  short sVar95;
  short sVar96;
  short sVar97;
  short sVar98;
  short sVar99;
  short sVar100;
  short sVar101;
  short sVar102;
  short sVar103;
  short sVar104;
  short sVar105;
  uint local_10;
  uint uStack_c;
  int local_8;
  int iStack_4;
  
  uVar11 = (ulong)*(uint *)(param_3 + 2);
  uVar17 = (ulong)*(uint *)((long)param_3 + 0x14);
  uVar12 = (ulong)*(uint *)(param_3 + 3);
  uVar16 = (ulong)*(uint *)((long)param_3 + 0x1c);
  param_6 = param_6 & 0xffffffff;
  while( true ) {
    iVar38 = (int)uVar16;
    iVar36 = (int)uVar12;
    iVar15 = (int)param_6;
    if (param_2 <= param_1) break;
    local_8 = (int)*param_5 >> 0x10;
    local_10 = (int)*param_4 >> 0x10;
    FUN_00306e40((int)param_3[2],(int)param_3[3] + -1,&local_10,&uStack_c);
    FUN_00306e40(*(undefined4 *)(extraout_x9 + 0x14),*(int *)(extraout_x9 + 0x1c) + -1,&local_8,
                 &iStack_4);
    if (local_10 != uStack_c) {
      param_4 = extraout_x8;
      param_3 = extraout_x9_00;
      param_1 = extraout_x10;
      param_2 = extraout_x12;
      uVar17 = extraout_x15;
      uVar11 = extraout_x18;
      iVar15 = extraout_w11;
      iVar36 = extraout_w14;
      iVar38 = extraout_w13;
      if (local_8 != iStack_4) break;
    }
    uVar11 = -(ulong)(local_10 >> 0x1f) & 0xfffffffc00000000 | (ulong)local_10 << 2;
    uVar12 = -(ulong)(uStack_c >> 0x1f) & 0xfffffffc00000000 | (ulong)uStack_c << 2;
    lVar18 = *extraout_x9_00 + (long)local_8 * extraout_x9_00[4];
    lVar13 = *extraout_x9_00 + (long)iStack_4 * extraout_x9_00[4];
    uVar10 = FUN_0030416c(*(undefined4 *)(lVar18 + uVar11),*(undefined4 *)(lVar18 + uVar12),
                          *(undefined4 *)(lVar13 + uVar11),*(undefined4 *)(lVar13 + uVar12),
                          *(undefined1 *)((long)extraout_x8 + 1),*(undefined1 *)((long)param_5 + 1))
    ;
    param_1 = (undefined8 *)(extraout_x10_00 + 1);
    *extraout_x10_00 = uVar10;
    *extraout_x8_00 = *extraout_x8_00 + (int)extraout_x11;
    *param_5 = *param_5 + param_7;
    param_4 = extraout_x8_00;
    param_3 = extraout_x9_01;
    param_6 = extraout_x11;
    param_2 = extraout_x12_00;
    uVar16 = extraout_x13;
    uVar12 = extraout_x14;
    uVar17 = extraout_x15_00;
    uVar11 = extraout_x18_00;
  }
  uVar78 = *param_4;
  puVar14 = param_2;
  if (iVar15 < 1) {
    if (iVar15 != 0) {
      lVar13 = 0;
      if ((long)iVar15 != 0) {
        lVar13 = (long)((-(uVar11 >> 0x1f & 1) & 0xffff000000000000 | (uVar11 & 0xffffffff) << 0x10)
                       - (long)(int)uVar78) / (long)iVar15;
      }
      goto LAB_00308e04;
    }
  }
  else {
    lVar13 = 0;
    if ((long)iVar15 != 0) {
      lVar13 = (long)((-(ulong)(iVar36 - 1U >> 0x1f) & 0xffff000000000000 |
                      (ulong)(iVar36 - 1U) << 0x10) - (long)(int)uVar78) / (long)iVar15;
    }
LAB_00308e04:
    puVar2 = (undefined8 *)((long)param_1 + lVar13 * 4);
    if (puVar2 <= param_2) {
      puVar14 = puVar2;
    }
  }
  uVar35 = *param_5;
  if (param_7 < 1) {
    if (param_7 == 0) goto LAB_00308e3c;
    lVar13 = 0;
    if ((long)param_7 != 0) {
      lVar13 = (long)((-(uVar17 >> 0x1f & 1) & 0xffff000000000000 | (uVar17 & 0xffffffff) << 0x10) -
                     (long)(int)uVar35) / (long)param_7;
    }
  }
  else {
    lVar13 = 0;
    if ((long)param_7 != 0) {
      lVar13 = (long)((-(ulong)(iVar38 - 1U >> 0x1f) & 0xffff000000000000 |
                      (ulong)(iVar38 - 1U) << 0x10) - (long)(int)uVar35) / (long)param_7;
    }
  }
  puVar2 = (undefined8 *)((long)param_1 + lVar13 * 4);
  if (puVar2 < puVar14) {
    puVar14 = puVar2;
  }
LAB_00308e3c:
  uVar80 = iVar15 * 2 + uVar78;
  iVar36 = param_7 + uVar35;
  uVar81 = iVar15 * 3 + uVar78;
  uVar79 = iVar15 + uVar78;
  iVar89 = iVar15 * 4;
  uVar37 = param_7 * 2 + uVar35;
  iVar38 = param_7 * 3 + uVar35;
  iVar88 = param_7 * 4;
  iVar5 = (int)param_3[4];
  lVar18 = *param_3;
  lVar13 = (long)iVar5;
  for (; param_1 < (undefined8 *)((long)puVar14 - 0xcU); param_1 = param_1 + 2) {
    sVar39 = *(short *)((long)param_5 + 2);
    uVar27 = *param_4;
    uVar59 = uVar78 & 0xffff;
    uVar65 = uVar79 & 0xffff;
    uVar70 = uVar80 & 0xffff;
    uVar75 = uVar81 & 0xffff;
    *param_4 = iVar15 + uVar27;
    uVar27 = (int)uVar27 >> 0x10;
    uVar33 = *param_5;
    lVar1 = lVar18 + iVar5 * sVar39;
    uVar11 = -(ulong)(uVar27 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar27 << 2;
    puVar3 = (undefined4 *)(lVar1 + uVar11);
    *param_5 = uVar33 + param_7;
    puVar4 = (undefined4 *)(lVar1 + lVar13 + uVar11);
    uVar27 = *param_4;
    uVar82 = *puVar3;
    uVar85 = puVar3[1];
    uVar51 = *puVar4;
    uVar54 = puVar4[1];
    *param_4 = iVar15 + uVar27;
    uVar27 = (int)uVar27 >> 0x10;
    lVar1 = lVar18 + iVar5 * ((int)(uVar33 + param_7) >> 0x10);
    uVar33 = *param_5;
    uVar11 = -(ulong)(uVar27 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar27 << 2;
    puVar3 = (undefined4 *)(lVar1 + uVar11);
    *param_5 = uVar33 + param_7;
    puVar4 = (undefined4 *)(lVar1 + lVar13 + uVar11);
    uVar10 = *puVar3;
    uVar28 = puVar3[1];
    uVar83 = *puVar4;
    uVar86 = puVar4[1];
    uVar27 = (int)*param_4 >> 0x10;
    *param_4 = iVar15 + *param_4;
    lVar1 = lVar18 + iVar5 * ((int)(uVar33 + param_7) >> 0x10);
    uVar11 = -(ulong)(uVar27 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar27 << 2;
    uVar33 = *param_5;
    puVar3 = (undefined4 *)(lVar1 + uVar11);
    puVar4 = (undefined4 *)(lVar1 + lVar13 + uVar11);
    uVar78 = uVar78 + iVar89;
    uVar79 = uVar79 + iVar89;
    uVar80 = uVar80 + iVar89;
    uVar81 = uVar81 + iVar89;
    *param_5 = uVar33 + param_7;
    uVar22 = *puVar4;
    uVar30 = puVar4[1];
    uVar52 = *puVar3;
    uVar55 = puVar3[1];
    uVar27 = *param_4;
    *param_4 = iVar15 + uVar27;
    uVar6 = CONCAT14((char)iVar36,uVar35);
    uVar25 = uVar35 & 0xffff;
    uVar8 = (uint)iVar36 >> 8;
    uVar7 = CONCAT14((char)iVar38,uVar37);
    uVar31 = uVar37 & 0xffff;
    uVar9 = (uint)iVar38 >> 8;
    uVar27 = (int)uVar27 >> 0x10;
    lVar1 = lVar18 + iVar5 * ((int)(uVar33 + param_7) >> 0x10);
    iVar20 = (int)(uVar59 + 0x800) >> 0xc;
    iVar21 = (int)(uVar65 + 0x800) >> 0xc;
    iVar23 = (int)(uVar70 + 0x800) >> 0xc;
    iVar24 = (int)(uVar75 + 0x800) >> 0xc;
    uVar11 = -(ulong)(uVar27 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar27 << 2;
    uVar35 = uVar35 + iVar88;
    iVar36 = iVar36 + iVar88;
    uVar37 = uVar37 + iVar88;
    iVar38 = iVar38 + iVar88;
    *param_5 = *param_5 + param_7;
    puVar3 = (undefined4 *)(lVar1 + uVar11);
    puVar4 = (undefined4 *)(lVar1 + lVar13 + uVar11);
    iVar26 = (int)(uVar25 + 0x800) >> 0xc;
    iVar29 = (int)((ushort)(CONCAT15((char)uVar8,uVar6) >> 0x20) + 0x800) >> 0xc;
    iVar32 = (int)(uVar31 + 0x800) >> 0xc;
    iVar34 = (int)((ushort)(CONCAT15((char)uVar9,uVar7) >> 0x20) + 0x800) >> 0xc;
    uVar84 = *puVar3;
    uVar87 = puVar3[1];
    sVar57 = (short)iVar20;
    sVar63 = (short)iVar21;
    sVar68 = (short)iVar23;
    sVar73 = (short)iVar24;
    uVar53 = *puVar4;
    uVar56 = puVar4[1];
    sVar39 = (short)iVar26;
    sVar42 = (short)iVar29;
    sVar45 = (short)iVar32;
    sVar48 = (short)iVar34;
    sVar90 = sVar39 * 0x10;
    uVar40 = (ushort)(byte)iVar26;
    sVar92 = uVar40 * 0x10;
    sVar94 = sVar42 * 0x10;
    uVar43 = (ushort)(byte)iVar29;
    sVar96 = uVar43 * 0x10;
    sVar98 = sVar45 * 0x10;
    uVar46 = (ushort)(byte)iVar32;
    sVar100 = uVar46 * 0x10;
    sVar102 = sVar48 * 0x10;
    uVar49 = (ushort)(byte)iVar34;
    sVar104 = uVar49 * 0x10;
    sVar39 = sVar39 * sVar57;
    uVar60 = (ushort)(byte)iVar20;
    sVar41 = uVar40 * uVar60;
    sVar42 = sVar42 * sVar63;
    uVar40 = (ushort)(byte)iVar21;
    sVar44 = uVar43 * uVar40;
    sVar45 = sVar45 * sVar68;
    uVar43 = (ushort)(byte)iVar23;
    sVar47 = uVar46 * uVar43;
    sVar48 = sVar48 * sVar73;
    uVar46 = (ushort)(byte)iVar24;
    sVar50 = uVar49 * uVar46;
    sVar57 = sVar57 * 0x10;
    sVar61 = uVar60 * 0x10;
    sVar63 = sVar63 * 0x10;
    sVar66 = uVar40 * 0x10;
    sVar68 = sVar68 * 0x10;
    sVar71 = uVar43 * 0x10;
    sVar73 = sVar73 * 0x10;
    sVar76 = uVar46 * 0x10;
    sVar58 = sVar57 - sVar39;
    sVar62 = sVar61 - sVar41;
    sVar64 = sVar63 - sVar42;
    sVar67 = sVar66 - sVar44;
    sVar69 = sVar68 - sVar45;
    sVar72 = sVar71 - sVar47;
    sVar74 = sVar73 - sVar48;
    sVar77 = sVar76 - sVar50;
    sVar91 = sVar90 - sVar39;
    sVar93 = sVar92 - sVar41;
    sVar95 = sVar94 - sVar42;
    sVar97 = sVar96 - sVar44;
    sVar99 = sVar98 - sVar45;
    sVar101 = sVar100 - sVar47;
    sVar103 = sVar102 - sVar48;
    sVar105 = sVar104 - sVar50;
    sVar57 = (0x100 - (sVar57 + sVar90)) + sVar39;
    sVar61 = (0x100 - (sVar61 + sVar92)) + sVar41;
    sVar63 = (0x100 - (sVar63 + sVar94)) + sVar42;
    sVar66 = (0x100 - (sVar66 + sVar96)) + sVar44;
    sVar68 = (0x100 - (sVar68 + sVar98)) + sVar45;
    sVar71 = (0x100 - (sVar71 + sVar100)) + sVar47;
    sVar73 = (0x100 - (sVar73 + sVar102)) + sVar48;
    sVar76 = (0x100 - (sVar76 + sVar104)) + sVar50;
    uVar27 = CONCAT22((ushort)((uint)uVar85 >> 0x18),(short)((uint)uVar85 >> 8)) & 0xffff00ff;
    uVar33 = CONCAT22((ushort)((uint)uVar55 >> 0x18),(short)((uint)uVar55 >> 8)) & 0xffff00ff;
    param_1[1] = CONCAT17((char)((ushort)(sVar76 * (ushort)((uint)uVar84 >> 0x18) +
                                          (ushort)((uint)uVar87 >> 0x18) * sVar77 +
                                          (ushort)((uint)uVar53 >> 0x18) * sVar105 +
                                         (ushort)((uint)uVar56 >> 0x18) * sVar50) >> 8),
                          CONCAT16((char)((ushort)((ushort)(byte)((uint)uVar84 >> 0x10) * sVar76 +
                                                   (ushort)(byte)((uint)uVar87 >> 0x10) * sVar77 +
                                                   (ushort)(byte)((uint)uVar53 >> 0x10) * sVar105 +
                                                  (ushort)(byte)((uint)uVar56 >> 0x10) * sVar50) >>
                                         8),CONCAT15((char)((ushort)(sVar73 * ((ushort)uVar84 >> 8)
                                                                     + ((ushort)uVar87 >> 8) *
                                                                       sVar74 +
                                                                     ((ushort)uVar53 >> 8) * sVar103
                                                                    + ((ushort)uVar56 >> 8) * sVar48
                                                                    ) >> 8),
                                                     CONCAT14((char)((ushort)((ushort)(byte)uVar84 *
                                                                              sVar73 + (ushort)(byte
                                                  )uVar87 * sVar74 + (ushort)(byte)uVar53 * sVar103
                                                  + (ushort)(byte)uVar56 * sVar48) >> 8),
                                                  CONCAT13((char)((ushort)(sVar71 * (ushort)((uint)
                                                  uVar52 >> 0x18) + (short)(uVar33 >> 0x10) * sVar72
                                                  + (ushort)((uint)uVar22 >> 0x18) * sVar101 +
                                                  (ushort)((uint)uVar30 >> 0x18) * sVar47) >> 8),
                                                  CONCAT12((char)((ushort)((ushort)(byte)((uint)
                                                  uVar52 >> 0x10) * sVar71 +
                                                  (ushort)(byte)((uint)uVar55 >> 0x10) * sVar72 +
                                                  (ushort)(byte)((uint)uVar22 >> 0x10) * sVar101 +
                                                  (ushort)(byte)((uint)uVar30 >> 0x10) * sVar47) >>
                                                  8),CONCAT11((char)((ushort)(sVar68 * ((ushort)((
                                                  uint)uVar52 >> 8) & 0xff) + (short)uVar33 * sVar69
                                                  + ((ushort)uVar22 >> 8) * sVar99 +
                                                  ((ushort)uVar30 >> 8) * sVar45) >> 8),
                                                  (char)((ushort)((ushort)(byte)uVar52 * sVar68 +
                                                                  (ushort)(byte)uVar55 * sVar69 +
                                                                  (ushort)(byte)uVar22 * sVar99 +
                                                                 (ushort)(byte)uVar30 * sVar45) >> 8
                                                        ))))))));
    *param_1 = CONCAT17((char)((ushort)(sVar66 * (ushort)((uint)uVar10 >> 0x18) +
                                        (ushort)((uint)uVar28 >> 0x18) * sVar67 +
                                        (ushort)((uint)uVar83 >> 0x18) * sVar97 +
                                       (ushort)((uint)uVar86 >> 0x18) * sVar44) >> 8),
                        CONCAT16((char)((ushort)((ushort)(byte)((uint)uVar10 >> 0x10) * sVar66 +
                                                 (ushort)(byte)((uint)uVar28 >> 0x10) * sVar67 +
                                                 (ushort)(byte)((uint)uVar83 >> 0x10) * sVar97 +
                                                (ushort)(byte)((uint)uVar86 >> 0x10) * sVar44) >> 8)
                                 ,CONCAT15((char)((ushort)(sVar63 * ((ushort)uVar10 >> 8) +
                                                           ((ushort)uVar28 >> 8) * sVar64 +
                                                           ((ushort)uVar83 >> 8) * sVar95 +
                                                          ((ushort)uVar86 >> 8) * sVar42) >> 8),
                                           CONCAT14((char)((ushort)((ushort)(byte)uVar10 * sVar63 +
                                                                    (ushort)(byte)uVar28 * sVar64 +
                                                                    (ushort)(byte)uVar83 * sVar95 +
                                                                   (ushort)(byte)uVar86 * sVar42) >>
                                                          8),CONCAT13((char)((ushort)(sVar61 * (
                                                  ushort)((uint)uVar82 >> 0x18) +
                                                  (short)(uVar27 >> 0x10) * sVar62 +
                                                  (ushort)((uint)uVar51 >> 0x18) * sVar93 +
                                                  (ushort)((uint)uVar54 >> 0x18) * sVar41) >> 8),
                                                  CONCAT12((char)((ushort)((ushort)(byte)((uint)
                                                  uVar82 >> 0x10) * sVar61 +
                                                  (ushort)(byte)((uint)uVar85 >> 0x10) * sVar62 +
                                                  (ushort)(byte)((uint)uVar51 >> 0x10) * sVar93 +
                                                  (ushort)(byte)((uint)uVar54 >> 0x10) * sVar41) >>
                                                  8),CONCAT11((char)((ushort)(sVar57 * ((ushort)((
                                                  uint)uVar82 >> 8) & 0xff) + (short)uVar27 * sVar58
                                                  + ((ushort)uVar51 >> 8) * sVar91 +
                                                  ((ushort)uVar54 >> 8) * sVar39) >> 8),
                                                  (char)((ushort)((ushort)(byte)uVar82 * sVar57 +
                                                                  (ushort)(byte)uVar85 * sVar58 +
                                                                  (ushort)(byte)uVar51 * sVar91 +
                                                                 (ushort)(byte)uVar54 * sVar39) >> 8
                                                        ))))))));
  }
  while (param_1 < puVar14) {
    lVar18 = (long)*(short *)((long)param_5 + 2) * param_3[4];
    lVar13 = (long)*(short *)((long)param_4 + 2) * 4;
    uVar10 = FUN_003041dc(*param_3 + lVar18 + lVar13,*param_3 + param_3[4] + lVar18 + lVar13,
                          *(undefined1 *)((long)param_4 + 1),*(undefined1 *)((long)param_5 + 1));
    *extraout_x10_01 = uVar10;
    *extraout_x8_01 = *extraout_x8_01 + extraout_w11_00;
    *param_5 = *param_5 + param_7;
    param_4 = extraout_x8_01;
    param_3 = extraout_x9_02;
    param_2 = extraout_x12_01;
    param_1 = (undefined8 *)(extraout_x10_01 + 1);
  }
  puVar19 = &local_10;
  while (param_1 < param_2) {
    local_10 = (uint)*(short *)((long)param_4 + 2);
    local_8 = (int)*(short *)((long)param_5 + 2);
    FUN_00306e40((int)param_3[2],(int)param_3[3] + -1,puVar19,&uStack_c);
    FUN_00306e40(*(undefined4 *)(extraout_x9_03 + 0x14),*(int *)(extraout_x9_03 + 0x1c) + -1,
                 extraout_x14_00,extraout_x15_01);
    lVar18 = *extraout_x9_04 + (long)local_8 * extraout_x9_04[4];
    lVar13 = *extraout_x9_04 + (long)iStack_4 * extraout_x9_04[4];
    uVar10 = FUN_0030416c(*(undefined4 *)(lVar18 + (long)(int)local_10 * 4),
                          *(undefined4 *)(lVar18 + (long)(int)uStack_c * 4),
                          *(undefined4 *)(lVar13 + (long)(int)local_10 * 4),
                          *(undefined4 *)(lVar13 + (long)(int)uStack_c * 4),
                          *(undefined1 *)(extraout_x8_02 + 1),*(undefined1 *)((long)param_5 + 1));
    *extraout_x10_02 = uVar10;
    *extraout_x8_03 = *extraout_x8_03 + extraout_w11_01;
    *param_5 = *param_5 + param_7;
    param_4 = extraout_x8_03;
    param_3 = extraout_x9_05;
    param_2 = extraout_x12_02;
    puVar19 = extraout_x18_01;
    param_1 = (undefined8 *)(extraout_x10_02 + 1);
  }
  return;
}

