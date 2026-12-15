// 功能：功能未能确认；检查条件 param_1 == 0x80。
// rea decompile_all
// name: Camellia_Ekeygen
// address: 0x2d27e8
// body: available
// range: 0x2d27e8-0x2d2fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 Camellia_Ekeygen(int param_1,byte *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  
  uVar1 = ((uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18) ^
          (uint)CONCAT11(param_2[2],param_2[3]);
  *param_3 = uVar1;
  uVar2 = ((uint)param_2[5] << 0x10 | (uint)param_2[4] << 0x18) ^
          (uint)CONCAT11(param_2[6],param_2[7]);
  param_3[1] = uVar2;
  uVar3 = ((uint)param_2[9] << 0x10 | (uint)param_2[8] << 0x18) ^
          (uint)CONCAT11(param_2[10],param_2[0xb]);
  param_3[2] = uVar3;
  uVar4 = ((uint)param_2[0xd] << 0x10 | (uint)param_2[0xc] << 0x18) ^
          (uint)CONCAT11(param_2[0xe],param_2[0xf]);
  param_3[3] = uVar4;
  if (param_1 == 0x80) {
    uVar34 = 0;
    uVar35 = 0;
    uVar31 = uVar1;
    uVar30 = uVar2;
    uVar33 = uVar3;
    uVar32 = uVar4;
  }
  else {
    uVar34 = ((uint)param_2[0x11] << 0x10 | (uint)param_2[0x10] << 0x18) ^
             (uint)CONCAT11(param_2[0x12],param_2[0x13]);
    param_3[8] = uVar34;
    uVar35 = ((uint)param_2[0x15] << 0x10 | (uint)param_2[0x14] << 0x18) ^
             (uint)CONCAT11(param_2[0x16],param_2[0x17]);
    param_3[9] = uVar35;
    if (param_1 == 0xc0) {
      uVar33 = ~uVar34;
      uVar32 = ~uVar35;
      param_3[10] = uVar33;
      param_3[0xb] = uVar32;
    }
    else {
      uVar33 = ((uint)param_2[0x19] << 0x10 | (uint)param_2[0x18] << 0x18) ^
               (uint)CONCAT11(param_2[0x1a],param_2[0x1b]);
      param_3[10] = uVar33;
      uVar32 = ((uint)param_2[0x1d] << 0x10 | (uint)param_2[0x1c] << 0x18) ^
               (uint)CONCAT11(param_2[0x1e],param_2[0x1f]);
      param_3[0xb] = uVar32;
    }
    uVar31 = uVar1 ^ uVar34;
    uVar30 = uVar2 ^ uVar35;
    uVar33 = uVar33 ^ uVar3;
    uVar32 = uVar32 ^ uVar4;
  }
  uVar31 = uVar31 ^ 0xa09e667f;
  uVar30 = uVar30 ^ 0x3bcc908b;
  uVar31 = *(uint *)(&DAT_00310b90 + (((ulong)(uVar31 >> 8) & 0xff) + 0x300) * 4) ^
           *(uint *)(&DAT_00310b90 + (((ulong)(uVar31 >> 0x10) & 0xff) + 0x200) * 4) ^
           *(uint *)(&DAT_00310b90 + (ulong)(uVar31 >> 0x18) * 4) ^
           *(uint *)(&DAT_00310f90 + (ulong)(byte)uVar31 * 4);
  uVar30 = uVar31 ^ *(uint *)(&DAT_00310b90 + (((ulong)(uVar30 >> 8) & 0xff) + 0x100) * 4) ^
                    *(uint *)(&DAT_00310b90 + (((ulong)(uVar30 >> 0x10) & 0xff) + 0x300) * 4) ^
                    *(uint *)(&DAT_00310b90 + ((ulong)(uVar30 >> 0x18) + 0x200) * 4) ^
                    *(uint *)(&DAT_00310b90 + ((ulong)uVar30 & 0xff) * 4);
  uVar33 = uVar33 ^ uVar30;
  uVar5 = uVar33 ^ 0xb67ae858;
  uVar32 = uVar30 ^ (uVar31 >> 8 | uVar31 << 0x18) ^ uVar32;
  uVar31 = uVar32 ^ 0x4caa73b2;
  uVar30 = *(uint *)(&DAT_00310b90 + (((ulong)(uVar5 >> 8) & 0xff) + 0x300) * 4) ^
           *(uint *)(&DAT_00310b90 + (((ulong)(uVar5 >> 0x10) & 0xff) + 0x200) * 4) ^
           *(uint *)(&DAT_00310b90 + (ulong)(uVar5 >> 0x18) * 4) ^
           *(uint *)(&DAT_00310f90 + (ulong)(byte)uVar5 * 4);
  uVar31 = uVar30 ^ *(uint *)(&DAT_00310b90 + (((ulong)(uVar31 >> 8) & 0xff) + 0x100) * 4) ^
                    *(uint *)(&DAT_00310b90 + (((ulong)(uVar31 >> 0x10) & 0xff) + 0x300) * 4) ^
                    *(uint *)(&DAT_00310b90 + ((ulong)(uVar31 >> 0x18) + 0x200) * 4) ^
                    *(uint *)(&DAT_00310b90 + ((ulong)uVar31 & 0xff) * 4);
  uVar34 = uVar31 ^ uVar34;
  uVar31 = uVar35 ^ (uVar30 >> 8 | uVar30 << 0x18) ^ uVar31;
  uVar35 = uVar34 ^ 0xc6ef372f;
  uVar30 = uVar31 ^ 0xe94f82be;
  uVar35 = *(uint *)(&DAT_00310b90 + (((ulong)(uVar35 >> 8) & 0xff) + 0x300) * 4) ^
           *(uint *)(&DAT_00310b90 + (((ulong)(uVar35 >> 0x10) & 0xff) + 0x200) * 4) ^
           *(uint *)(&DAT_00310b90 + (ulong)(uVar35 >> 0x18) * 4) ^
           *(uint *)(&DAT_00310f90 + (ulong)(byte)uVar35 * 4);
  uVar30 = uVar35 ^ *(uint *)(&DAT_00310b90 + (((ulong)(uVar30 >> 8) & 0xff) + 0x100) * 4) ^
                    *(uint *)(&DAT_00310b90 + (((ulong)(uVar30 >> 0x10) & 0xff) + 0x300) * 4) ^
                    *(uint *)(&DAT_00310b90 + ((ulong)(uVar30 >> 0x18) + 0x200) * 4) ^
                    *(uint *)(&DAT_00310b90 + ((ulong)uVar30 & 0xff) * 4);
  uVar33 = uVar3 ^ uVar33 ^ uVar30;
  uVar35 = uVar30 ^ (uVar35 >> 8 | uVar35 << 0x18) ^ uVar4 ^ uVar32;
  uVar30 = uVar33 ^ 0x54ff53a5;
  uVar32 = uVar35 ^ 0xf1d36f1c;
  uVar30 = *(uint *)(&DAT_00310b90 + (((ulong)(uVar30 >> 8) & 0xff) + 0x300) * 4) ^
           *(uint *)(&DAT_00310b90 + (((ulong)(uVar30 >> 0x10) & 0xff) + 0x200) * 4) ^
           *(uint *)(&DAT_00310b90 + (ulong)(uVar30 >> 0x18) * 4) ^
           *(uint *)(&DAT_00310f90 + (ulong)(byte)uVar30 * 4);
  uVar6 = CONCAT44(uVar33,uVar35) >> 0x11;
  uVar32 = uVar30 ^ *(uint *)(&DAT_00310b90 + (((ulong)(uVar32 >> 8) & 0xff) + 0x100) * 4) ^
                    *(uint *)(&DAT_00310b90 + (((ulong)(uVar32 >> 0x10) & 0xff) + 0x300) * 4) ^
                    *(uint *)(&DAT_00310b90 + ((ulong)(uVar32 >> 0x18) + 0x200) * 4) ^
                    *(uint *)(&DAT_00310b90 + ((ulong)uVar32 & 0xff) * 4);
  uVar34 = uVar34 ^ uVar32;
  uVar32 = uVar31 ^ (uVar30 >> 8 | uVar30 << 0x18) ^ uVar32;
  uVar7 = CONCAT44(uVar35,uVar34) >> 0x11;
  uVar8 = CONCAT44(uVar34,uVar32) >> 0x11;
  uVar9 = CONCAT44(uVar32,uVar33) >> 0x11;
  if (param_1 == 0x80) {
    uVar10 = (uVar8 << 0x20 | uVar9 & 0xffffffff) >> 0x11;
    uVar11 = (uVar9 << 0x20 | uVar6 & 0xffffffff) >> 0x11;
    uVar12 = (uVar6 << 0x20 | uVar7 & 0xffffffff) >> 0x11;
    uVar13 = (uVar7 << 0x20 | uVar8 & 0xffffffff) >> 0x11;
    param_3[4] = uVar34;
    param_3[5] = uVar32;
    uVar14 = CONCAT44(uVar2,uVar3) >> 0x11;
    uVar15 = CONCAT44(uVar1,uVar2) >> 0x11;
    uVar16 = CONCAT44(uVar3,uVar4) >> 0x11;
    uVar17 = CONCAT44(uVar4,uVar1) >> 0x11;
    uVar18 = (uVar10 << 0x20 | uVar11 & 0xffffffff) >> 0x11;
    uVar19 = (uVar12 << 0x20 | uVar13 & 0xffffffff) >> 0x11;
    uVar20 = (uVar11 << 0x20 | uVar12 & 0xffffffff) >> 0x11;
    uVar21 = (uVar15 << 0x20 | uVar14 & 0xffffffff) >> 2;
    param_3[9] = (uint)uVar14;
    param_3[10] = (uint)uVar16;
    uVar22 = (uVar13 << 0x20 | uVar10 & 0xffffffff) >> 0x11;
    param_3[0xb] = (uint)uVar17;
    param_3[0xc] = (uint)uVar8;
    uVar8 = (uVar14 << 0x20 | uVar16 & 0xffffffff) >> 2;
    uVar14 = (uVar16 << 0x20 | uVar17 & 0xffffffff) >> 2;
    uVar16 = (uVar17 << 0x20 | uVar15 & 0xffffffff) >> 2;
    param_3[6] = uVar33;
    param_3[7] = uVar35;
    uVar17 = (uVar20 << 0x20 | uVar19 & 0xffffffff) >> 0x11;
    uVar19 = (uVar19 << 0x20 | uVar22 & 0xffffffff) >> 0x11;
    param_3[8] = (uint)uVar15;
    uVar15 = (uVar22 << 0x20 | uVar18 & 0xffffffff) >> 0x11;
    uVar22 = (uVar14 << 0x20 | uVar16 & 0xffffffff) >> 0x11;
    param_3[0xd] = (uint)uVar9;
    param_3[0xe] = (uint)uVar6;
    uVar6 = (uVar16 << 0x20 | uVar21 & 0xffffffff) >> 0x11;
    uVar9 = (uVar21 << 0x20 | uVar8 & 0xffffffff) >> 0x11;
    uVar23 = (uVar8 << 0x20 | uVar14 & 0xffffffff) >> 0x11;
    uVar24 = (uVar18 << 0x20 | uVar20 & 0xffffffff) >> 0x11;
    uVar25 = (uVar17 << 0x20 | uVar19 & 0xffffffff) >> 0x1e;
    param_3[0x13] = (uint)uVar13;
    uVar13 = (uVar19 << 0x20 | uVar15 & 0xffffffff) >> 0x1e;
    param_3[0x14] = (uint)uVar21;
    param_3[0x15] = (uint)uVar8;
    uVar8 = (uVar9 << 0x20 | uVar23 & 0xffffffff) >> 0xf;
    param_3[0x18] = (uint)uVar18;
    uVar9 = (uVar6 << 0x20 | uVar9 & 0xffffffff) >> 0xf;
    uVar18 = (uVar23 << 0x20 | uVar22 & 0xffffffff) >> 0xf;
    uVar21 = (uVar22 << 0x20 | uVar6 & 0xffffffff) >> 0xf;
    param_3[0xf] = (uint)uVar7;
    param_3[0x10] = (uint)uVar10;
    uVar7 = (uVar15 << 0x20 | uVar24 & 0xffffffff) >> 0x1e;
    uVar10 = (uVar24 << 0x20 | uVar17 & 0xffffffff) >> 0x1e;
    uVar23 = (uVar21 << 0x20 | uVar9 & 0xffffffff) >> 0xf;
    param_3[0x11] = (uint)uVar11;
    param_3[0x12] = (uint)uVar12;
    uVar11 = (uVar9 << 0x20 | uVar8 & 0xffffffff) >> 0xf;
    param_3[0x19] = (uint)uVar20;
    uVar12 = (uVar18 << 0x20 | uVar21 & 0xffffffff) >> 0xf;
    param_3[0x1c] = (uint)uVar24;
    param_3[0x1d] = (uint)uVar17;
    uVar17 = (uVar8 << 0x20 | uVar18 & 0xffffffff) >> 0xf;
    param_3[0x1e] = (uint)uVar19;
    param_3[0x1f] = (uint)uVar15;
    param_3[0x28] = (uint)uVar25;
    param_3[0x29] = (uint)uVar13;
    param_3[0x2a] = (uint)uVar7;
    param_3[0x2b] = (uint)uVar10;
    param_3[0x30] = (uint)((uVar25 << 0x20 | uVar13 & 0xffffffff) >> 0xf);
    param_3[0x31] = (uint)((uVar13 << 0x20 | uVar7 & 0xffffffff) >> 0xf);
    param_3[0x16] = (uint)uVar14;
    param_3[0x17] = (uint)uVar16;
    param_3[0x1a] = (uint)uVar22;
    param_3[0x1b] = (uint)uVar6;
    param_3[0x22] = (uint)uVar21;
    param_3[0x23] = (uint)uVar9;
    param_3[0x20] = (uint)uVar8;
    param_3[0x21] = (uint)uVar18;
    param_3[0x24] = (uint)uVar17;
    param_3[0x25] = (uint)uVar12;
    param_3[0x26] = (uint)uVar23;
    param_3[0x27] = (uint)uVar11;
    param_3[0x2c] = (uint)((uVar17 << 0x20 | uVar12 & 0xffffffff) >> 0xf);
    param_3[0x32] = (uint)((uVar7 << 0x20 | uVar10 & 0xffffffff) >> 0xf);
    param_3[0x2d] = (uint)((uVar12 << 0x20 | uVar23 & 0xffffffff) >> 0xf);
    param_3[0x2e] = (uint)((uVar23 << 0x20 | uVar11 & 0xffffffff) >> 0xf);
    param_3[0x33] = (uint)((uVar10 << 0x20 | uVar25 & 0xffffffff) >> 0xf);
    param_3[0x2f] = (uint)((uVar11 << 0x20 | uVar17 & 0xffffffff) >> 0xf);
    return 3;
  }
  uVar26 = param_3[8];
  uVar28 = param_3[9];
  uVar31 = uVar26 ^ uVar34 ^ 0x10e527fa;
  uVar30 = uVar28 ^ uVar32 ^ 0xde682d1d;
  uVar27 = param_3[10];
  uVar29 = param_3[0xb];
  uVar31 = *(uint *)(&DAT_00310b90 + (((ulong)(uVar31 >> 8) & 0xff) + 0x300) * 4) ^
           *(uint *)(&DAT_00310b90 + (((ulong)(uVar31 >> 0x10) & 0xff) + 0x200) * 4) ^
           *(uint *)(&DAT_00310b90 + (ulong)(uVar31 >> 0x18) * 4) ^
           *(uint *)(&DAT_00310f90 + (ulong)(byte)uVar31 * 4);
  uVar30 = uVar31 ^ *(uint *)(&DAT_00310b90 + (((ulong)(uVar30 >> 8) & 0xff) + 0x100) * 4) ^
                    *(uint *)(&DAT_00310b90 + (((ulong)(uVar30 >> 0x10) & 0xff) + 0x300) * 4) ^
                    *(uint *)(&DAT_00310b90 + ((ulong)(uVar30 >> 0x18) + 0x200) * 4) ^
                    *(uint *)(&DAT_00310b90 + ((ulong)uVar30 & 0xff) * 4);
  uVar33 = uVar27 ^ uVar33 ^ uVar30;
  uVar35 = uVar30 ^ (uVar31 >> 8 | uVar31 << 0x18) ^ uVar29 ^ uVar35;
  uVar31 = uVar33 ^ 0xb05688c2;
  param_3[6] = uVar33;
  param_3[7] = uVar35;
  uVar30 = uVar35 ^ 0xb3e6c1fd;
  uVar31 = *(uint *)(&DAT_00310b90 + (((ulong)(uVar31 >> 8) & 0xff) + 0x300) * 4) ^
           *(uint *)(&DAT_00310b90 + (((ulong)(uVar31 >> 0x10) & 0xff) + 0x200) * 4) ^
           *(uint *)(&DAT_00310b90 + (ulong)(uVar31 >> 0x18) * 4) ^
           *(uint *)(&DAT_00310f90 + (ulong)(byte)uVar31 * 4);
  uVar5 = uVar31 ^ *(uint *)(&DAT_00310b90 + (((ulong)(uVar30 >> 8) & 0xff) + 0x100) * 4) ^
                   *(uint *)(&DAT_00310b90 + (((ulong)(uVar30 >> 0x10) & 0xff) + 0x300) * 4) ^
                   *(uint *)(&DAT_00310b90 + ((ulong)(uVar30 >> 0x18) + 0x200) * 4) ^
                   *(uint *)(&DAT_00310b90 + ((ulong)uVar30 & 0xff) * 4);
  uVar10 = CONCAT44(uVar26,uVar28) >> 0x11;
  uVar30 = uVar26 ^ uVar34 ^ uVar5;
  uVar5 = uVar28 ^ uVar32 ^ (uVar31 >> 8 | uVar31 << 0x18) ^ uVar5;
  param_3[4] = uVar30;
  param_3[5] = uVar5;
  uVar11 = CONCAT44(uVar33,uVar35) >> 2;
  uVar12 = CONCAT44(uVar30,uVar5) >> 2;
  uVar13 = CONCAT44(uVar5,uVar33) >> 2;
  param_3[0x14] = (uint)uVar12;
  uVar14 = CONCAT44(uVar35,uVar30) >> 2;
  uVar15 = (uVar12 << 0x20 | uVar13 & 0xffffffff) >> 2;
  uVar16 = (uVar13 << 0x20 | uVar11 & 0xffffffff) >> 2;
  uVar17 = (uVar11 << 0x20 | uVar14 & 0xffffffff) >> 2;
  uVar12 = (uVar14 << 0x20 | uVar12 & 0xffffffff) >> 2;
  uVar18 = CONCAT44(uVar27,uVar29) >> 0x11;
  param_3[0x15] = (uint)uVar13;
  uVar13 = CONCAT44(uVar28,uVar27) >> 0x11;
  param_3[0x28] = (uint)uVar15;
  param_3[0x29] = (uint)uVar16;
  param_3[0x16] = (uint)uVar11;
  uVar11 = CONCAT44(uVar29,uVar26) >> 0x11;
  param_3[0x17] = (uint)uVar14;
  param_3[0x2a] = (uint)uVar17;
  param_3[0x2b] = (uint)uVar12;
  uVar14 = (uVar13 << 0x20 | uVar18 & 0xffffffff) >> 0x11;
  uVar19 = (uVar18 << 0x20 | uVar11 & 0xffffffff) >> 0x11;
  uVar20 = (uVar11 << 0x20 | uVar10 & 0xffffffff) >> 0x11;
  param_3[0x40] = (uint)((uVar16 << 0x20 | uVar17 & 0xffffffff) >> 0xd);
  param_3[0x41] = (uint)((uVar17 << 0x20 | uVar12 & 0xffffffff) >> 0xd);
  uVar17 = (uVar10 << 0x20 | uVar13 & 0xffffffff) >> 0x11;
  param_3[0x42] = (uint)((uVar12 << 0x20 | uVar15 & 0xffffffff) >> 0xd);
  param_3[0x43] = (uint)((uVar15 << 0x20 | uVar16 & 0xffffffff) >> 0xd);
  uVar12 = (uVar14 << 0x20 | uVar19 & 0xffffffff) >> 2;
  param_3[8] = (uint)uVar10;
  param_3[9] = (uint)uVar13;
  uVar10 = (uVar19 << 0x20 | uVar20 & 0xffffffff) >> 2;
  param_3[10] = (uint)uVar18;
  param_3[0xb] = (uint)uVar11;
  uVar11 = (uVar17 << 0x20 | uVar14 & 0xffffffff) >> 2;
  param_3[0x10] = (uint)uVar17;
  param_3[0x11] = (uint)uVar14;
  uVar13 = (uVar20 << 0x20 | uVar17 & 0xffffffff) >> 2;
  uVar14 = CONCAT44(uVar2,uVar3) >> 0x13;
  uVar15 = CONCAT44(uVar3,uVar4) >> 0x13;
  uVar16 = CONCAT44(uVar1,uVar2) >> 0x13;
  uVar17 = CONCAT44(uVar4,uVar1) >> 0x13;
  param_3[0xc] = (uint)uVar8;
  param_3[0xd] = (uint)uVar9;
  uVar18 = (uVar9 << 0x20 | uVar6 & 0xffffffff) >> 2;
  param_3[0xe] = (uint)uVar6;
  param_3[0xf] = (uint)uVar7;
  uVar9 = (uVar8 << 0x20 | uVar9 & 0xffffffff) >> 2;
  uVar6 = (uVar6 << 0x20 | uVar7 & 0xffffffff) >> 2;
  uVar7 = (uVar7 << 0x20 | uVar8 & 0xffffffff) >> 2;
  param_3[0x12] = (uint)uVar19;
  param_3[0x13] = (uint)uVar20;
  uVar8 = (uVar16 << 0x20 | uVar14 & 0xffffffff) >> 0x11;
  uVar19 = (uVar14 << 0x20 | uVar15 & 0xffffffff) >> 0x11;
  uVar20 = (uVar15 << 0x20 | uVar17 & 0xffffffff) >> 0x11;
  uVar21 = (uVar17 << 0x20 | uVar16 & 0xffffffff) >> 0x11;
  param_3[0x26] = (uint)uVar10;
  param_3[0x27] = (uint)uVar13;
  param_3[0x34] = (uint)((uVar12 << 0x20 | uVar10 & 0xffffffff) >> 0x1e);
  param_3[0x24] = (uint)uVar11;
  param_3[0x35] = (uint)((uVar10 << 0x20 | uVar13 & 0xffffffff) >> 0x1e);
  param_3[0x36] = (uint)((uVar13 << 0x20 | uVar11 & 0xffffffff) >> 0x1e);
  uVar10 = (uVar19 << 0x20 | uVar20 & 0xffffffff) >> 0xf;
  uVar13 = (uVar20 << 0x20 | uVar21 & 0xffffffff) >> 0xf;
  param_3[0x37] = (uint)((uVar11 << 0x20 | uVar12 & 0xffffffff) >> 0x1e);
  uVar11 = (uVar21 << 0x20 | uVar8 & 0xffffffff) >> 0xf;
  uVar22 = (uVar8 << 0x20 | uVar19 & 0xffffffff) >> 0xf;
  param_3[0x1c] = (uint)uVar9;
  param_3[0x1d] = (uint)uVar18;
  param_3[0x1e] = (uint)uVar6;
  param_3[0x1f] = (uint)uVar7;
  param_3[0x25] = (uint)uVar12;
  param_3[0x30] = (uint)uVar18;
  param_3[0x31] = (uint)uVar6;
  param_3[0x32] = (uint)uVar7;
  param_3[0x33] = (uint)uVar9;
  param_3[0x38] = (uint)((uVar18 << 0x20 | uVar6 & 0xffffffff) >> 0xf);
  param_3[0x39] = (uint)((uVar6 << 0x20 | uVar7 & 0xffffffff) >> 0xf);
  param_3[0x3a] = (uint)((uVar7 << 0x20 | uVar9 & 0xffffffff) >> 0xf);
  param_3[0x18] = (uint)uVar14;
  param_3[0x19] = (uint)uVar15;
  param_3[0x1a] = (uint)uVar17;
  param_3[0x1b] = (uint)uVar16;
  param_3[0x20] = (uint)uVar19;
  param_3[0x21] = (uint)uVar20;
  param_3[0x22] = (uint)uVar21;
  param_3[0x23] = (uint)uVar8;
  param_3[0x2c] = (uint)uVar10;
  param_3[0x2d] = (uint)uVar13;
  param_3[0x2e] = (uint)uVar11;
  param_3[0x2f] = (uint)uVar22;
  param_3[0x3b] = (uint)((uVar9 << 0x20 | uVar18 & 0xffffffff) >> 0xf);
  param_3[0x3c] = (uint)((uVar13 << 0x20 | uVar11 & 0xffffffff) >> 0x1e);
  param_3[0x3d] = (uint)((uVar11 << 0x20 | uVar22 & 0xffffffff) >> 0x1e);
  param_3[0x3e] = (uint)((uVar22 << 0x20 | uVar10 & 0xffffffff) >> 0x1e);
  param_3[0x3f] = (uint)((uVar10 << 0x20 | uVar13 & 0xffffffff) >> 0x1e);
  return 4;
}

