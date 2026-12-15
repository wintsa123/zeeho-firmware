// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0010c9d4
// address: 0x10c9d4
// body: available
// range: 0x10c9d4-0x10c9d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3916fb96de1efb06a2b8bff6d67d64d04bd4c2b870a63f4a9924d8975f53ca67
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010c9d4(long param_1,long param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  long lVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  bool bVar34;
  undefined2 uVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int *piVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  ulong uVar46;
  int iVar47;
  ulong uVar48;
  undefined2 uVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  long lVar53;
  int *piVar54;
  int iVar55;
  int iVar56;
  long lVar57;
  long lVar58;
  int *piVar59;
  int iVar60;
  int *piVar61;
  int iVar62;
  int iVar63;
  int *piVar64;
  long lVar65;
  int *piVar66;
  long lVar67;
  int *piVar68;
  int *piVar69;
  int *piVar70;
  int iVar71;
  int *piVar72;
  long lVar73;
  uint uStack_c4;
  uint uStack_c0;
  int *piStack_b0;
  int iStack_80;
  int iStack_78;
  int iStack_70;
  int iStack_68;
  int iStack_60;
  int iStack_58;
  int iStack_50;
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_18;
  int *piStack_10;
  uint uStack_4;
  
  if (*(int *)(param_2 + 0x20) == 0) {
    uVar35 = 1;
    uStack_c4 = 1;
  }
  else {
    uVar35 = 2;
    uStack_c4 = 2;
  }
  bVar34 = *(int *)(param_2 + 8) == 1;
  uVar49 = 0x480;
  if (bVar34) {
    uVar49 = 0x180;
  }
  iVar44 = 0x24;
  if (bVar34) {
    iVar44 = 0xc;
  }
  *(undefined2 *)(param_1 + 0x44c0) = uVar35;
  piStack_b0 = (int *)(param_1 + 0x10b8);
  uStack_c0 = 0;
  *(undefined2 *)(param_1 + 0x44c2) = uVar49;
  do {
    uStack_4 = *(uint *)(param_1 + 0x44b8);
    piStack_10 = piStack_b0 + 0xd13;
    piVar72 = piStack_b0;
    do {
      iVar2 = *piVar72 + piVar72[0x1f];
      iVar20 = (int)((long)(*piVar72 - piVar72[0x1f]) + 0x800 >> 0xc) * 0xffb;
      iVar3 = piVar72[0xf] + piVar72[0x10];
      iVar60 = (int)((long)(piVar72[0xf] - piVar72[0x10]) + 0x800 >> 0xc);
      iVar4 = piVar72[7] + piVar72[0x18];
      iVar21 = (int)((long)(piVar72[7] - piVar72[0x18]) + 0x800 >> 0xc) * 0xbdb;
      iVar5 = piVar72[8] + piVar72[0x17];
      iVar55 = (int)((long)(piVar72[8] - piVar72[0x17]) + 0x800 >> 0xc);
      iVar6 = piVar72[3] + piVar72[0x1c];
      iVar22 = (int)((long)(piVar72[3] - piVar72[0x1c]) + 0x800 >> 0xc) * 0xf11;
      iVar7 = piVar72[0xc] + piVar72[0x13];
      iVar50 = (int)((long)(piVar72[0xc] - piVar72[0x13]) + 0x800 >> 0xc);
      iVar8 = piVar72[4] + piVar72[0x1b];
      iVar23 = (int)((long)(piVar72[4] - piVar72[0x1b]) + 0x800 >> 0xc) * 0xe77;
      iVar9 = piVar72[0xb] + piVar72[0x14];
      iVar47 = (int)((long)(piVar72[0xb] - piVar72[0x14]) + 0x800 >> 0xc);
      iVar10 = piVar72[1] + piVar72[0x1e];
      iVar24 = (int)((long)(piVar72[1] - piVar72[0x1e]) + 0x800 >> 0xc) * 0xfd4;
      iVar11 = piVar72[0xe] + piVar72[0x11];
      iVar45 = (int)((long)(piVar72[0xe] - piVar72[0x11]) + 0x800 >> 0xc);
      iVar12 = piVar72[6] + piVar72[0x19];
      iVar25 = (int)((long)(piVar72[6] - piVar72[0x19]) + 0x800 >> 0xc) * 0xcda;
      iVar13 = piVar72[9] + piVar72[0x16];
      iVar42 = (int)((long)(piVar72[9] - piVar72[0x16]) + 0x800 >> 0xc);
      iVar14 = piVar72[2] + piVar72[0x1d];
      iVar26 = (int)((long)(piVar72[2] - piVar72[0x1d]) + 0x800 >> 0xc) * 0xf85;
      iVar15 = piVar72[0xd] + piVar72[0x12];
      iVar40 = (int)((long)(piVar72[0xd] - piVar72[0x12]) + 0x800 >> 0xc);
      iVar27 = (int)((long)(piVar72[5] - piVar72[0x1a]) + 0x800 >> 0xc) * 0xdb9;
      iVar36 = (int)((long)(piVar72[10] - piVar72[0x15]) + 0x800 >> 0xc);
      iVar16 = iVar20 + iVar60 * 0xc9;
      iVar17 = iVar21 + iVar55 * 0xabf;
      iVar60 = (int)((long)(iVar20 + iVar60 * -0xc9) + 0x800 >> 0xc) * 0xfec;
      iVar20 = iVar22 + iVar50 * 0x564;
      iVar56 = (int)((long)(iVar21 + iVar55 * -0xabf) + 0x800 >> 0xc);
      iVar21 = iVar23 + iVar47 * 0x6d7;
      iVar50 = (int)((long)(iVar22 + iVar50 * -0x564) + 0x800 >> 0xc) * 0xc5e;
      iVar22 = iVar24 + iVar45 * 0x259;
      iVar51 = (int)((long)(iVar23 + iVar47 * -0x6d7) + 0x800 >> 0xc);
      iVar23 = iVar25 + iVar42 * 0x988;
      iVar55 = (int)((long)(iVar24 + iVar45 * -0x259) + 0x800 >> 0xc) * 0xf50;
      iVar24 = iVar26 + iVar40 * 0x3e3;
      iVar43 = (int)((long)(iVar25 + iVar42 * -0x988) + 0x800 >> 0xc);
      iVar25 = iVar27 + iVar36 * 0x83a;
      iVar28 = (int)((long)(iVar26 + iVar40 * -0x3e3) + 0x800 >> 0xc) * 0xe1c;
      iVar26 = iVar2 + iVar3;
      iVar29 = (int)((long)(iVar2 - iVar3) + 0x800 >> 0xc) * 0xfec;
      iVar2 = iVar4 + iVar5;
      iVar41 = (int)((long)(iVar4 - iVar5) + 0x800 >> 0xc);
      iVar3 = iVar6 + iVar7;
      iVar30 = (int)((long)(iVar6 - iVar7) + 0x800 >> 0xc) * 0xc5e;
      iVar4 = iVar8 + iVar9;
      iVar38 = (int)((long)(iVar8 - iVar9) + 0x800 >> 0xc);
      iVar5 = iVar10 + iVar11;
      iVar31 = (int)((long)(iVar10 - iVar11) + 0x800 >> 0xc) * 0xf50;
      iVar6 = iVar12 + iVar13;
      iVar62 = (int)((long)(iVar12 - iVar13) + 0x800 >> 0xc);
      iVar7 = iVar14 + iVar15;
      iVar8 = piVar72[5] + piVar72[0x1a] + piVar72[10] + piVar72[0x15];
      iVar32 = (int)((long)(iVar14 - iVar15) + 0x800 >> 0xc) * 0xe1c;
      iVar52 = (int)((long)(iVar27 + iVar36 * -0x83a) + 0x800 >> 0xc);
      iVar37 = (int)((long)((piVar72[5] + piVar72[0x1a]) - (piVar72[10] + piVar72[0x15])) + 0x800 >>
                    0xc);
      iVar9 = iVar60 + iVar56 * 0x191;
      iVar10 = iVar22 + iVar23;
      iVar11 = iVar50 + iVar51 * 0xa26;
      iVar12 = iVar55 + iVar43 * 0x4a5;
      iVar13 = iVar28 + iVar52 * 0x78b;
      iVar14 = iVar16 + iVar17;
      iVar15 = iVar20 + iVar21;
      iVar27 = iVar24 + iVar25;
      iVar36 = iVar29 + iVar41 * 0x191;
      iVar40 = iVar30 + iVar38 * 0xa26;
      iVar42 = iVar31 + iVar62 * 0x4a5;
      iVar45 = iVar32 + iVar37 * 0x78b;
      iVar47 = iVar26 + iVar2;
      iVar33 = (int)((long)(iVar16 - iVar17) + 0x800 >> 0xc) * 0xfb1;
      iVar37 = (int)((long)(iVar32 + iVar37 * -0x78b) + 0x800 >> 0xc);
      iVar29 = (int)((long)(iVar29 + iVar41 * -0x191) + 0x800 >> 0xc) * 0xfb1;
      iVar60 = (int)((long)(iVar60 + iVar56 * -0x191) + 0x800 >> 0xc) * 0xfb1;
      iVar32 = (int)((long)(iVar26 - iVar2) + 0x800 >> 0xc) * 0xfb1;
      iVar63 = (int)((long)(iVar50 + iVar51 * -0xa26) + 0x800 >> 0xc);
      iVar2 = iVar3 + iVar4;
      iVar51 = (int)((long)(iVar20 - iVar21) + 0x800 >> 0xc);
      iVar56 = (int)((long)(iVar30 + iVar38 * -0xa26) + 0x800 >> 0xc);
      iVar50 = (int)((long)(iVar55 + iVar43 * -0x4a5) + 0x800 >> 0xc) * 0xd4e;
      iVar55 = (int)((long)(iVar22 - iVar23) + 0x800 >> 0xc) * 0xd4e;
      iVar30 = (int)((long)(iVar31 + iVar62 * -0x4a5) + 0x800 >> 0xc) * 0xd4e;
      iVar41 = (int)((long)(iVar24 - iVar25) + 0x800 >> 0xc);
      iVar43 = (int)((long)(iVar3 - iVar4) + 0x800 >> 0xc);
      iVar3 = iVar5 + iVar6;
      iVar38 = (int)((long)(iVar28 + iVar52 * -0x78b) + 0x800 >> 0xc);
      iVar28 = (int)((long)(iVar5 - iVar6) + 0x800 >> 0xc) * 0xd4e;
      iVar4 = iVar7 + iVar8;
      iVar62 = (int)((long)(iVar7 - iVar8) + 0x800 >> 0xc);
      iVar5 = iVar60 + iVar63 * 799;
      iVar6 = iVar50 + iVar38 * 0x8e4;
      iVar7 = iVar9 + iVar11;
      iVar8 = iVar12 + iVar13;
      iVar16 = iVar33 + iVar51 * 799;
      iVar17 = iVar55 + iVar41 * 0x8e4;
      iVar20 = iVar29 + iVar56 * 799;
      iVar21 = iVar30 + iVar37 * 0x8e4;
      iVar22 = iVar14 + iVar15;
      iVar23 = iVar10 + iVar27;
      iVar24 = iVar36 + iVar40;
      iVar25 = iVar42 + iVar45;
      iVar26 = iVar32 + iVar43 * 799;
      iVar31 = (int)((long)(iVar14 - iVar15) + 0x800 >> 0xc) * 0xec8;
      iVar60 = (int)((long)(iVar60 + iVar63 * -799) + 0x800 >> 0xc) * 0xec8;
      iVar63 = (int)((long)(iVar50 + iVar38 * -0x8e4) + 0x800 >> 0xc);
      iVar71 = (int)((long)(iVar12 - iVar13) + 0x800 >> 0xc);
      iVar38 = (int)((long)(iVar30 + iVar37 * -0x8e4) + 0x800 >> 0xc);
      iVar50 = (int)((long)(iVar32 + iVar43 * -799) + 0x800 >> 0xc) * 0xec8;
      iVar12 = iVar28 + iVar62 * 0x8e4;
      iVar52 = (int)((long)(iVar42 - iVar45) + 0x800 >> 0xc);
      iVar41 = (int)((long)(iVar55 + iVar41 * -0x8e4) + 0x800 >> 0xc);
      iVar43 = (int)((long)(iVar10 - iVar27) + 0x800 >> 0xc);
      iVar42 = (int)((long)(iVar9 - iVar11) + 0x800 >> 0xc) * 0xec8;
      iVar45 = (int)((long)(iVar33 + iVar51 * -799) + 0x800 >> 0xc) * 0xec8;
      iVar55 = (int)((long)(iVar29 + iVar56 * -799) + 0x800 >> 0xc) * 0xec8;
      iVar29 = (int)((long)(iVar36 - iVar40) + 0x800 >> 0xc) * 0xec8;
      iVar51 = (int)((long)(iVar28 + iVar62 * -0x8e4) + 0x800 >> 0xc);
      iVar9 = iVar47 + iVar2;
      iVar47 = (int)((long)(iVar47 - iVar2) + 0x800 >> 0xc) * 0xec8;
      iVar2 = iVar3 + iVar4;
      iVar56 = (int)((long)(iVar3 - iVar4) + 0x800 >> 0xc);
      iVar3 = iVar5 + iVar6;
      iVar4 = iVar60 + iVar63 * 0x61f;
      iVar10 = iVar7 + iVar8;
      iVar11 = iVar42 + iVar71 * 0x61f;
      iVar13 = iVar45 + iVar41 * 0x61f;
      iVar14 = iVar16 + iVar17;
      iVar15 = iVar55 + iVar38 * 0x61f;
      iVar27 = iVar20 + iVar21;
      iVar36 = iVar29 + iVar52 * 0x61f;
      iVar28 = iVar4 * 2 - iVar3;
      iVar40 = iVar22 + iVar23;
      iVar30 = iVar3 * 2 - iVar10;
      iVar10 = iVar10 * 2 - iVar40;
      iVar3 = iVar31 + iVar43 * 0x61f;
      iVar32 = iVar11 * 2 - iVar30;
      iVar33 = iVar13 * 2 - iVar14;
      iVar37 = (int)((long)(iVar5 - iVar6) + 0x800 >> 0xc) * 0x16a0 - iVar28;
      iVar14 = iVar14 * 2 - iVar10;
      iVar30 = iVar30 * 2 - iVar14;
      iVar5 = iVar28 * 2 - iVar32;
      iVar28 = iVar3 * 2 - iVar30;
      iVar6 = (int)((long)(iVar16 - iVar17) + 0x800 >> 0xc) * 0x16a0 - iVar33;
      iVar7 = (int)((long)(iVar7 - iVar8) + 0x800 >> 0xc) * 0x16a0 - iVar5;
      iVar8 = iVar32 * 2 - iVar28;
      iVar16 = iVar33 * 2 - iVar8;
      iVar17 = iVar5 * 2 - iVar16;
      iVar5 = iVar37 * 2 - iVar7;
      iVar22 = (int)((long)(iVar22 - iVar23) + 0x800 >> 0xc) * 0x16a0 - iVar17;
      iVar11 = ((int)((long)(iVar42 + iVar71 * -0x61f) + 0x800 >> 0xc) * 0x16a0 - iVar11) * 2 -
               iVar5;
      iVar7 = iVar7 * 2 - iVar22;
      iVar23 = iVar6 * 2 - iVar7;
      iVar42 = iVar5 * 2 - iVar23;
      iVar31 = ((int)((long)(iVar31 + iVar43 * -0x61f) + 0x800 >> 0xc) * 0x16a0 - iVar3) * 2 -
               iVar42;
      iVar32 = iVar11 * 2 - iVar31;
      lVar73 = (long)((((int)((long)(iVar45 + iVar41 * -0x61f) + 0x800 >> 0xc) * 0x16a0 - iVar13) *
                       2 - iVar6) * 2 - iVar32);
      iVar13 = iVar15 * 2 - iVar27;
      iVar20 = (int)((long)(iVar20 - iVar21) + 0x800 >> 0xc) * 0x16a0 - iVar13;
      iVar3 = iVar50 + iVar51 * 0x61f;
      iVar5 = iVar26 + iVar12;
      iVar21 = iVar3 * 2 - iVar5;
      lVar67 = (long)((int)((long)(iVar26 - iVar12) + 0x800 >> 0xc) * 0x16a0 - iVar21);
      iVar6 = iVar24 + iVar25;
      iVar12 = iVar27 * 2 - iVar6;
      iVar26 = iVar36 * 2 - iVar12;
      iVar13 = iVar13 * 2 - iVar26;
      iVar24 = (int)((long)(iVar24 - iVar25) + 0x800 >> 0xc) * 0x16a0 - iVar13;
      iVar25 = iVar20 * 2 - iVar24;
      lVar57 = (long)(((int)((long)(iVar29 + iVar52 * -0x61f) + 0x800 >> 0xc) * 0x16a0 - iVar36) * 2
                     - iVar25);
      lVar65 = (long)(iVar47 + iVar56 * 0x61f);
      uStack_18 = (undefined4)((long)iVar40 + 0x800 >> 0xc);
      uVar46 = (ulong)(uStack_4 >> 1);
      lVar18 = (ulong)(uStack_4 & 1) + (ulong)uStack_c0 * 4;
      lVar19 = (ulong)(uStack_4 & 1 ^ 1) + (ulong)uStack_c0 * 4;
      lVar53 = lVar18 * 0x200;
      lVar18 = param_1 + (lVar18 + 2) * 0x200 + 0x34b8;
      lVar58 = lVar18 + uVar46 * 4;
      piVar39 = (int *)(param_1 + lVar53 + 0x34b8);
      lVar53 = param_1 + lVar53;
      *(int *)(lVar58 + 0x1e0) = (int)((long)(iVar9 + iVar2) + 0x800 >> 0xc);
      piVar39[uVar46] = (int)(((long)(iVar9 - iVar2) + 0x800 >> 0xc) * 0xb50 + 0x800 >> 0xc);
      *(int *)(lVar58 + 0x160) = (int)((long)iVar5 + 0x800 >> 0xc);
      uStack_30 = (undefined4)((long)iVar30 + 0x800 >> 0xc);
      *(int *)(lVar58 + 0xe0) = (int)(lVar65 + 0x800 >> 0xc);
      *(undefined4 *)(lVar58 + 0x1c0) = uStack_18;
      *(undefined4 *)(lVar58 + 0x100) = uStack_30;
      *(int *)(lVar58 + 0x120) = (int)((long)iVar12 + 0x800 >> 0xc);
      *(int *)(lVar58 + 0x140) = (int)((long)iVar14 + 0x800 >> 0xc);
      *(int *)(lVar58 + 0x180) = (int)((long)iVar10 + 0x800 >> 0xc);
      *(int *)(lVar58 + 0x1a0) = (int)((long)iVar6 + 0x800 >> 0xc);
      piVar39[uVar46 + 0x40] =
           (int)((((long)(iVar47 + iVar56 * -0x61f) + 0x800 >> 0xc) * 0x16a0 - lVar65) + 0x800 >>
                0xc);
      uStack_38 = (undefined4)((long)iVar8 + 0x800 >> 0xc);
      *(int *)(lVar58 + 0x60) = (int)((long)iVar21 + 0x800 >> 0xc);
      *(undefined4 *)(lVar58 + 0x80) = uStack_38;
      *(int *)(lVar58 + 0xc0) = (int)((long)iVar28 + 0x800 >> 0xc);
      *(int *)(lVar58 + 0xa0) = (int)((long)iVar26 + 0x800 >> 0xc);
      piVar39[uVar46 + 0x60] =
           (int)(((((long)(iVar50 + iVar51 * -0x61f) + 0x800 >> 0xc) * 0x16a0 - (long)iVar3) * 2 -
                 lVar67) + 0x800 >> 0xc);
      uStack_40 = (undefined4)((long)iVar16 + 0x800 >> 0xc);
      piVar39[uVar46 + 0x20] = (int)(lVar67 + 0x800 >> 0xc);
      *(undefined4 *)(lVar58 + 0x40) = uStack_40;
      *(int *)(lVar58 + 0x20) = (int)((long)iVar13 + 0x800 >> 0xc);
      piVar39[uVar46 + 0x10] = (int)((long)iVar24 + 0x800 >> 0xc);
      piVar39[uVar46 + 0x30] = (int)((long)iVar25 + 0x800 >> 0xc);
      uStack_48 = (undefined4)((long)iVar17 + 0x800 >> 0xc);
      piVar39[uVar46 + 0x50] = (int)(lVar57 + 0x800 >> 0xc);
      piVar39[uVar46 + 0x70] =
           (int)((((((long)(iVar55 + iVar38 * -0x61f) + 0x800 >> 0xc) * 0x16a0 - (long)iVar15) * 2 -
                  (long)iVar20) * 2 - lVar57) + 0x800 >> 0xc);
      *(undefined4 *)(lVar18 + uVar46 * 4) = uStack_48;
      iStack_50 = (int)((long)iVar22 + 0x800 >> 0xc);
      piVar39[uVar46 + 8] = iStack_50;
      iStack_58 = (int)((long)iVar7 + 0x800 >> 0xc);
      piVar39[uVar46 + 0x68] = (int)(lVar73 + 0x800 >> 0xc);
      piVar39[uVar46 + 0x18] = iStack_58;
      iStack_60 = (int)((long)iVar23 + 0x800 >> 0xc);
      piVar39[uVar46 + 0x28] = iStack_60;
      iStack_68 = (int)((long)iVar42 + 0x800 >> 0xc);
      piVar39[uVar46 + 0x38] = iStack_68;
      iStack_70 = (int)((long)iVar31 + 0x800 >> 0xc);
      piVar39[uVar46 + 0x48] = iStack_70;
      iStack_78 = (int)((long)iVar32 + 0x800 >> 0xc);
      piVar39[uVar46 + 0x58] = iStack_78;
      iStack_80 = (int)(((((((long)(iVar60 + iVar63 * -0x61f) + 0x800 >> 0xc) * 0x16a0 - (long)iVar4
                           ) * 2 - (long)iVar37) * 2 - (long)iVar11) * 2 - lVar73) + 0x800 >> 0xc);
      piVar39[uVar46 + 0x78] = iStack_80;
      uVar48 = (ulong)uStack_4 & 0xfffffffe;
      lVar18 = param_1 + lVar19 * 0x200;
      lVar57 = uVar48 * 4;
      uVar46 = (ulong)(uStack_4 - 1 & 0xe | 1);
      lVar58 = uVar46 * 4;
      lVar19 = param_1 + (lVar19 + 2) * 0x200 + 0x34b0;
      piStack_10[-0x10] =
           ((((*(int *)(lVar53 + 0x34c4) * *(int *)(&DAT_001117d8 + lVar57) +
               *(int *)(lVar53 + 0x34c0) * *(int *)(&DAT_001117e0 + lVar57) +
               *(int *)(lVar53 + 0x34bc) * *(int *)(&DAT_001117e8 + lVar57) +
               *(int *)(lVar53 + 0x34b8) * *(int *)(&DAT_001117b0 + uVar48 * 4) +
               *(int *)(lVar53 + 0x34cc) * *(int *)(&DAT_001117c8 + lVar57) +
               *(int *)(lVar53 + 0x34c8) * *(int *)(&DAT_001117d0 + lVar57) +
              *(int *)(lVar53 + 0x34d4) * *(int *)(&DAT_001117b8 + lVar57) +
              *(int *)(lVar53 + 0x34d0) * *(int *)(&DAT_001117c0 + lVar57)) -
             (*(int *)(lVar18 + 0x34bc) * *(int *)(&DAT_001117e8 + lVar58) +
             *(int *)(lVar18 + 0x34b8) * *(int *)(&DAT_001117b0 + uVar46 * 4))) -
            (*(int *)(lVar18 + 0x34c4) * *(int *)(&DAT_001117d8 + lVar58) +
            *(int *)(lVar18 + 0x34c0) * *(int *)(&DAT_001117e0 + lVar58))) -
           (*(int *)(lVar18 + 0x34cc) * *(int *)(&DAT_001117c8 + lVar58) +
           *(int *)(lVar18 + 0x34c8) * *(int *)(&DAT_001117d0 + lVar58))) -
           (*(int *)(lVar18 + 0x34d4) * *(int *)(&DAT_001117b8 + lVar58) +
           *(int *)(lVar18 + 0x34d0) * *(int *)(&DAT_001117c0 + lVar58)) >> 2;
      piVar54 = (int *)(lVar19 + 8);
      piVar59 = (int *)(&UNK_0011186c + uVar46 * -4);
      piVar61 = (int *)(&DAT_00111830 + lVar57);
      piVar64 = (int *)(&UNK_0011186c + uVar48 * -4);
      piVar66 = (int *)(&DAT_00111830 + lVar58);
      piVar69 = piStack_10 + -0xf;
      piVar70 = piStack_10 + 0xf;
      do {
        piVar68 = piVar69;
        piVar1 = piVar39 + 8;
        piVar69 = piVar68 + 1;
        *piVar68 = ((((piVar39[0xb] * piVar61[10] + piVar39[10] * piVar61[0xc] +
                       piVar39[9] * piVar61[0xe] + *piVar1 * *piVar61 +
                       piVar39[0xd] * piVar61[6] + piVar39[0xc] * piVar61[8] +
                      piVar39[0xf] * piVar61[2] + piVar39[0xe] * piVar61[4]) -
                     (piVar54[1] * piVar66[0xe] + *piVar54 * *piVar66)) -
                    (piVar54[3] * piVar66[10] + piVar54[2] * piVar66[0xc])) -
                   (piVar54[5] * piVar66[6] + piVar54[4] * piVar66[8])) -
                   (piVar54[7] * piVar66[2] + piVar54[6] * piVar66[4]) >> 2;
        *piVar70 = piVar54[7] * piVar59[0xe] + piVar54[6] * piVar59[0xc] +
                   piVar39[9] * piVar64[2] + *piVar1 * *piVar64 +
                   piVar39[0xb] * piVar64[6] + piVar39[10] * piVar64[4] +
                   piVar39[0xd] * piVar64[10] + piVar39[0xc] * piVar64[8] +
                   piVar39[0xf] * piVar64[0xe] + piVar39[0xe] * piVar64[0xc] +
                   piVar54[1] * piVar59[2] + *piVar54 * *piVar59 +
                   piVar54[3] * piVar59[6] + piVar54[2] * piVar59[4] +
                   piVar54[5] * piVar59[10] + piVar54[4] * piVar59[8] >> 2;
        piVar39 = piVar1;
        piVar54 = piVar54 + 8;
        piVar59 = piVar59 + 0x20;
        piVar61 = piVar61 + 0x20;
        piVar64 = piVar64 + 0x20;
        piVar66 = piVar66 + 0x20;
        piVar70 = piVar70 + -1;
      } while (piVar69 != piStack_10);
      piVar72 = piVar72 + 0x20;
      uStack_4 = uStack_4 + 1 & 0xf;
      piStack_10 = piVar68 + 0x21;
      *piVar69 = -(*(int *)(lVar19 + 0x204) * *(int *)(&DAT_00111fb8 + lVar58) +
                   *(int *)(lVar19 + 0x200) * *(int *)(&DAT_00111fc0 + lVar58) +
                  *(int *)(lVar19 + 0x1ec) * *(int *)(&DAT_00111fe8 + lVar58) +
                  *(int *)(lVar19 + 0x1e8) * *(int *)(&UNK_00111fb0 + lVar58) +
                  *(int *)(lVar19 + 500) * *(int *)(&DAT_00111fd8 + lVar58) +
                  *(int *)(lVar19 + 0x1f0) * *(int *)(&DAT_00111fe0 + lVar58) +
                  *(int *)(lVar19 + 0x1fc) * *(int *)(&DAT_00111fc8 + lVar58) +
                  *(int *)(lVar19 + 0x1f8) * *(int *)(&DAT_00111fd0 + lVar58)) >> 2;
    } while (piStack_10 != piStack_b0 + (ulong)(iVar44 - 1) * 0x20 + 0xd33);
    piStack_b0 = piStack_b0 + 0x480;
    uStack_c0 = uStack_c0 + 1;
  } while (uStack_c4 != uStack_c0);
  *(uint *)(param_1 + 0x44b8) = iVar44 + *(int *)(param_1 + 0x44b8) & 0xf;
  return;
}

