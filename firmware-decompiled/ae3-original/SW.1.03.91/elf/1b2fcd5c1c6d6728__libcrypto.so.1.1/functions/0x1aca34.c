// 功能：功能未能确认；检查条件 param_1 != 0x80。
// rea decompile_all
// name: FUN_001aca34
// address: 0x1aca34
// body: available
// range: 0x1aca34-0x1ad21f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001aca34(int param_1,byte *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  
  uVar25 = ((uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18) ^
           (uint)CONCAT11(param_2[2],param_2[3]);
  *param_3 = uVar25;
  uVar26 = ((uint)param_2[5] << 0x10 | (uint)param_2[4] << 0x18) ^
           (uint)CONCAT11(param_2[6],param_2[7]);
  param_3[1] = uVar26;
  uVar23 = ((uint)param_2[9] << 0x10 | (uint)param_2[8] << 0x18) ^
           (uint)CONCAT11(param_2[10],param_2[0xb]);
  param_3[2] = uVar23;
  uVar24 = ((uint)param_2[0xd] << 0x10 | (uint)param_2[0xc] << 0x18) ^
           (uint)CONCAT11(param_2[0xe],param_2[0xf]);
  param_3[3] = uVar24;
  if (param_1 != 0x80) {
    uVar1 = ((uint)param_2[0x11] << 0x10 | (uint)param_2[0x10] << 0x18) ^
            (uint)CONCAT11(param_2[0x12],param_2[0x13]);
    param_3[8] = uVar1;
    uVar2 = ((uint)param_2[0x15] << 0x10 | (uint)param_2[0x14] << 0x18) ^
            (uint)CONCAT11(param_2[0x16],param_2[0x17]);
    param_3[9] = uVar2;
    if (param_1 == 0xc0) {
      uVar21 = ~uVar2;
      uVar22 = ~uVar1;
      param_3[10] = uVar22;
    }
    else {
      uVar22 = ((uint)param_2[0x19] << 0x10 | (uint)param_2[0x18] << 0x18) ^
               (uint)CONCAT11(param_2[0x1a],param_2[0x1b]);
      param_3[10] = uVar22;
      uVar21 = ((uint)param_2[0x1d] << 0x10 | (uint)param_2[0x1c] << 0x18) ^
               (uint)CONCAT11(param_2[0x1e],param_2[0x1f]);
    }
    uVar25 = uVar25 ^ uVar1;
    uVar26 = uVar26 ^ uVar2;
    uVar23 = uVar23 ^ uVar22;
    uVar24 = uVar24 ^ uVar21;
    param_3[0xb] = uVar21;
  }
  uVar1 = uVar25 ^ 0xa09e667f;
  uVar2 = uVar26 ^ 0x3bcc908b;
  uVar20 = *param_3;
  uVar1 = *(uint *)(&DAT_0029cb84 + (((ulong)(uVar1 >> 8) & 0xff) + 0x300) * 4) ^
          *(uint *)(&DAT_0029cb84 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_0029cb84 + (ulong)(uVar1 >> 0x18) * 4) ^
          *(uint *)(&DAT_0029cf84 + (ulong)(byte)uVar1 * 4);
  uVar2 = uVar1 ^ *(uint *)(&DAT_0029cb84 + (((ulong)(uVar2 >> 8) & 0xff) + 0x100) * 4) ^
                  *(uint *)(&DAT_0029cb84 + (((ulong)(uVar2 >> 0x10) & 0xff) + 0x300) * 4) ^
                  *(uint *)(&DAT_0029cb84 + ((ulong)(uVar2 >> 0x18) + 0x200) * 4) ^
                  *(uint *)(&DAT_0029cb84 + ((ulong)uVar2 & 0xff) * 4);
  uVar23 = uVar23 ^ uVar2;
  uVar24 = uVar2 ^ (uVar1 >> 8 | uVar1 << 0x18) ^ uVar24;
  uVar1 = uVar23 ^ 0xb67ae858;
  uVar2 = uVar24 ^ 0x4caa73b2;
  uVar1 = *(uint *)(&DAT_0029cb84 + (((ulong)(uVar1 >> 8) & 0xff) + 0x300) * 4) ^
          *(uint *)(&DAT_0029cb84 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_0029cb84 + (ulong)(uVar1 >> 0x18) * 4) ^
          *(uint *)(&DAT_0029cf84 + (ulong)(byte)uVar1 * 4);
  uVar2 = uVar1 ^ *(uint *)(&DAT_0029cb84 + (((ulong)(uVar2 >> 8) & 0xff) + 0x100) * 4) ^
                  *(uint *)(&DAT_0029cb84 + (((ulong)(uVar2 >> 0x10) & 0xff) + 0x300) * 4) ^
                  *(uint *)(&DAT_0029cb84 + ((ulong)(uVar2 >> 0x18) + 0x200) * 4) ^
                  *(uint *)(&DAT_0029cb84 + ((ulong)uVar2 & 0xff) * 4);
  uVar21 = param_3[1];
  uVar17 = param_3[2];
  uVar22 = uVar2 ^ uVar20 ^ uVar25;
  uVar25 = uVar22 ^ 0xc6ef372f;
  uVar26 = uVar2 ^ (uVar1 >> 8 | uVar1 << 0x18) ^ uVar21 ^ uVar26;
  uVar1 = uVar26 ^ 0xe94f82be;
  uVar2 = param_3[3];
  uVar25 = *(uint *)(&DAT_0029cb84 + (((ulong)(uVar25 >> 8) & 0xff) + 0x300) * 4) ^
           *(uint *)(&DAT_0029cb84 + (((ulong)(uVar25 >> 0x10) & 0xff) + 0x200) * 4) ^
           *(uint *)(&DAT_0029cb84 + (ulong)(uVar25 >> 0x18) * 4) ^
           *(uint *)(&DAT_0029cf84 + (ulong)(byte)uVar25 * 4);
  uVar1 = uVar25 ^ *(uint *)(&DAT_0029cb84 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
                   *(uint *)(&DAT_0029cb84 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x300) * 4) ^
                   *(uint *)(&DAT_0029cb84 + ((ulong)(uVar1 >> 0x18) + 0x200) * 4) ^
                   *(uint *)(&DAT_0029cb84 + ((ulong)uVar1 & 0xff) * 4);
  uVar23 = uVar17 ^ uVar23 ^ uVar1;
  uVar25 = uVar1 ^ (uVar25 >> 8 | uVar25 << 0x18) ^ uVar2 ^ uVar24;
  uVar24 = uVar23 ^ 0x54ff53a5;
  uVar1 = uVar25 ^ 0xf1d36f1c;
  uVar24 = *(uint *)(&DAT_0029cb84 + (((ulong)(uVar24 >> 8) & 0xff) + 0x300) * 4) ^
           *(uint *)(&DAT_0029cb84 + (((ulong)(uVar24 >> 0x10) & 0xff) + 0x200) * 4) ^
           *(uint *)(&DAT_0029cb84 + (ulong)(uVar24 >> 0x18) * 4) ^
           *(uint *)(&DAT_0029cf84 + (ulong)(byte)uVar24 * 4);
  uVar4 = CONCAT44(uVar23,uVar25) >> 0x11;
  uVar1 = uVar24 ^ *(uint *)(&DAT_0029cb84 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
                   *(uint *)(&DAT_0029cb84 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x300) * 4) ^
                   *(uint *)(&DAT_0029cb84 + ((ulong)(uVar1 >> 0x18) + 0x200) * 4) ^
                   *(uint *)(&DAT_0029cb84 + ((ulong)uVar1 & 0xff) * 4);
  uVar22 = uVar22 ^ uVar1;
  uVar1 = uVar26 ^ (uVar24 >> 8 | uVar24 << 0x18) ^ uVar1;
  uVar5 = CONCAT44(uVar25,uVar22) >> 0x11;
  uVar6 = CONCAT44(uVar22,uVar1) >> 0x11;
  uVar7 = CONCAT44(uVar1,uVar23) >> 0x11;
  if (param_1 == 0x80) {
    uVar8 = (uVar6 << 0x20 | uVar7 & 0xffffffff) >> 0x11;
    param_3[0xc] = (uint)uVar6;
    param_3[0xd] = (uint)uVar7;
    uVar6 = (uVar5 << 0x20 | uVar6 & 0xffffffff) >> 0x11;
    param_3[0xe] = (uint)uVar4;
    param_3[0xf] = (uint)uVar5;
    uVar7 = (uVar7 << 0x20 | uVar4 & 0xffffffff) >> 0x11;
    param_3[6] = uVar23;
    param_3[7] = uVar25;
    uVar4 = (uVar4 << 0x20 | uVar5 & 0xffffffff) >> 0x11;
    param_3[0x10] = (uint)uVar8;
    uVar5 = (uVar8 << 0x20 | uVar7 & 0xffffffff) >> 0x11;
    param_3[0x11] = (uint)uVar7;
    param_3[0x12] = (uint)uVar4;
    uVar8 = (uVar6 << 0x20 | uVar8 & 0xffffffff) >> 0x11;
    param_3[0x13] = (uint)uVar6;
    uVar7 = (uVar7 << 0x20 | uVar4 & 0xffffffff) >> 0x11;
    param_3[0x19] = (uint)uVar7;
    uVar4 = (uVar4 << 0x20 | uVar6 & 0xffffffff) >> 0x11;
    param_3[0x18] = (uint)uVar5;
    uVar6 = (uVar5 << 0x20 | uVar7 & 0xffffffff) >> 0x11;
    uVar9 = (uVar4 << 0x20 | uVar8 & 0xffffffff) >> 0x11;
    uVar4 = (uVar7 << 0x20 | uVar4 & 0xffffffff) >> 0x11;
    param_3[0x1d] = (uint)uVar4;
    uVar5 = (uVar8 << 0x20 | uVar5 & 0xffffffff) >> 0x11;
    param_3[0x1e] = (uint)uVar9;
    param_3[0x1f] = (uint)uVar5;
    uVar7 = (uVar4 << 0x20 | uVar9 & 0xffffffff) >> 0x1e;
    uVar8 = (uVar9 << 0x20 | uVar5 & 0xffffffff) >> 0x1e;
    uVar4 = (uVar6 << 0x20 | uVar4 & 0xffffffff) >> 0x1e;
    param_3[0x1c] = (uint)uVar6;
    uVar5 = (uVar5 << 0x20 | uVar6 & 0xffffffff) >> 0x1e;
    param_3[0x28] = (uint)uVar7;
    param_3[0x29] = (uint)uVar8;
    param_3[0x2a] = (uint)uVar5;
    param_3[0x2b] = (uint)uVar4;
    param_3[0x30] = (uint)((uVar7 << 0x20 | uVar8 & 0xffffffff) >> 0xf);
    param_3[0x31] = (uint)((uVar8 << 0x20 | uVar5 & 0xffffffff) >> 0xf);
    uVar6 = CONCAT44(uVar20,uVar21) >> 0x11;
    uVar8 = CONCAT44(uVar21,uVar17) >> 0x11;
    param_3[0x32] = (uint)((uVar5 << 0x20 | uVar4 & 0xffffffff) >> 0xf);
    uVar5 = CONCAT44(uVar2,uVar20) >> 0x11;
    param_3[4] = uVar22;
    param_3[5] = uVar1;
    uVar9 = CONCAT44(uVar17,uVar2) >> 0x11;
    param_3[10] = (uint)uVar9;
    param_3[0xb] = (uint)uVar5;
    uVar10 = (uVar6 << 0x20 | uVar8 & 0xffffffff) >> 2;
    param_3[8] = (uint)uVar6;
    param_3[9] = (uint)uVar8;
    uVar8 = (uVar8 << 0x20 | uVar9 & 0xffffffff) >> 2;
    param_3[0x14] = (uint)uVar10;
    param_3[0x15] = (uint)uVar8;
    uVar9 = (uVar9 << 0x20 | uVar5 & 0xffffffff) >> 2;
    param_3[0x33] = (uint)((uVar4 << 0x20 | uVar7 & 0xffffffff) >> 0xf);
    uVar4 = (uVar5 << 0x20 | uVar6 & 0xffffffff) >> 2;
    param_3[0x16] = (uint)uVar9;
    param_3[0x17] = (uint)uVar4;
    uVar5 = (uVar10 << 0x20 | uVar8 & 0xffffffff) >> 0x11;
    uVar6 = (uVar8 << 0x20 | uVar9 & 0xffffffff) >> 0x11;
    uVar7 = (uVar9 << 0x20 | uVar4 & 0xffffffff) >> 0x11;
    uVar4 = (uVar4 << 0x20 | uVar10 & 0xffffffff) >> 0x11;
    param_3[0x1a] = (uint)uVar7;
    param_3[0x1b] = (uint)uVar4;
    uVar8 = (uVar5 << 0x20 | uVar6 & 0xffffffff) >> 0xf;
    param_3[0x20] = (uint)uVar8;
    uVar6 = (uVar6 << 0x20 | uVar7 & 0xffffffff) >> 0xf;
    param_3[0x21] = (uint)uVar6;
    uVar7 = (uVar7 << 0x20 | uVar4 & 0xffffffff) >> 0xf;
    uVar4 = (uVar4 << 0x20 | uVar5 & 0xffffffff) >> 0xf;
    param_3[0x22] = (uint)uVar7;
    param_3[0x23] = (uint)uVar4;
    uVar5 = (uVar8 << 0x20 | uVar6 & 0xffffffff) >> 0xf;
    param_3[0x24] = (uint)uVar5;
    uVar6 = (uVar6 << 0x20 | uVar7 & 0xffffffff) >> 0xf;
    param_3[0x25] = (uint)uVar6;
    uVar7 = (uVar7 << 0x20 | uVar4 & 0xffffffff) >> 0xf;
    uVar4 = (uVar4 << 0x20 | uVar8 & 0xffffffff) >> 0xf;
    param_3[0x26] = (uint)uVar7;
    param_3[0x27] = (uint)uVar4;
    param_3[0x2c] = (uint)((uVar5 << 0x20 | uVar6 & 0xffffffff) >> 0xf);
    param_3[0x2d] = (uint)((uVar6 << 0x20 | uVar7 & 0xffffffff) >> 0xf);
    param_3[0x2e] = (uint)((uVar7 << 0x20 | uVar4 & 0xffffffff) >> 0xf);
    param_3[0x2f] = (uint)((uVar4 << 0x20 | uVar5 & 0xffffffff) >> 0xf);
    return 3;
  }
  uVar15 = param_3[8];
  uVar18 = param_3[9];
  uVar16 = param_3[10];
  uVar19 = param_3[0xb];
  uVar26 = uVar15 ^ uVar22 ^ 0x10e527fa;
  uVar24 = uVar18 ^ uVar1 ^ 0xde682d1d;
  uVar26 = *(uint *)(&DAT_0029cb84 + (((ulong)(uVar26 >> 8) & 0xff) + 0x300) * 4) ^
           *(uint *)(&DAT_0029cb84 + (((ulong)(uVar26 >> 0x10) & 0xff) + 0x200) * 4) ^
           *(uint *)(&DAT_0029cb84 + (ulong)(uVar26 >> 0x18) * 4) ^
           *(uint *)(&DAT_0029cf84 + (ulong)(byte)uVar26 * 4);
  uVar24 = uVar26 ^ *(uint *)(&DAT_0029cb84 + (((ulong)(uVar24 >> 8) & 0xff) + 0x100) * 4) ^
                    *(uint *)(&DAT_0029cb84 + (((ulong)(uVar24 >> 0x10) & 0xff) + 0x300) * 4) ^
                    *(uint *)(&DAT_0029cb84 + ((ulong)(uVar24 >> 0x18) + 0x200) * 4) ^
                    *(uint *)(&DAT_0029cb84 + ((ulong)uVar24 & 0xff) * 4);
  uVar23 = uVar16 ^ uVar23 ^ uVar24;
  uVar3 = uVar23 ^ 0xb05688c2;
  uVar25 = uVar24 ^ (uVar26 >> 8 | uVar26 << 0x18) ^ uVar19 ^ uVar25;
  uVar26 = uVar25 ^ 0xb3e6c1fd;
  param_3[6] = uVar23;
  param_3[7] = uVar25;
  uVar24 = *(uint *)(&DAT_0029cb84 + (((ulong)(uVar3 >> 8) & 0xff) + 0x300) * 4) ^
           *(uint *)(&DAT_0029cb84 + (((ulong)(uVar3 >> 0x10) & 0xff) + 0x200) * 4) ^
           *(uint *)(&DAT_0029cb84 + (ulong)(uVar3 >> 0x18) * 4) ^
           *(uint *)(&DAT_0029cf84 + (ulong)(byte)uVar3 * 4);
  uVar3 = uVar24 ^ *(uint *)(&DAT_0029cb84 + (((ulong)(uVar26 >> 8) & 0xff) + 0x100) * 4) ^
                   *(uint *)(&DAT_0029cb84 + (((ulong)(uVar26 >> 0x10) & 0xff) + 0x300) * 4) ^
                   *(uint *)(&DAT_0029cb84 + ((ulong)(uVar26 >> 0x18) + 0x200) * 4) ^
                   *(uint *)(&DAT_0029cb84 + ((ulong)uVar26 & 0xff) * 4);
  uVar26 = uVar15 ^ uVar22 ^ uVar3;
  uVar3 = uVar18 ^ uVar1 ^ (uVar24 >> 8 | uVar24 << 0x18) ^ uVar3;
  param_3[4] = uVar26;
  param_3[5] = uVar3;
  uVar8 = CONCAT44(uVar26,uVar3) >> 2;
  uVar9 = CONCAT44(uVar3,uVar23) >> 2;
  uVar10 = CONCAT44(uVar25,uVar26) >> 2;
  param_3[0x14] = (uint)uVar8;
  uVar11 = CONCAT44(uVar23,uVar25) >> 2;
  param_3[0x15] = (uint)uVar9;
  param_3[0x16] = (uint)uVar11;
  uVar12 = (uVar8 << 0x20 | uVar9 & 0xffffffff) >> 2;
  param_3[0x17] = (uint)uVar10;
  uVar9 = (uVar9 << 0x20 | uVar11 & 0xffffffff) >> 2;
  param_3[0x28] = (uint)uVar12;
  uVar11 = (uVar11 << 0x20 | uVar10 & 0xffffffff) >> 2;
  param_3[0x29] = (uint)uVar9;
  param_3[0x2a] = (uint)uVar11;
  uVar8 = (uVar10 << 0x20 | uVar8 & 0xffffffff) >> 2;
  param_3[0x2b] = (uint)uVar8;
  param_3[0x40] = (uint)((uVar9 << 0x20 | uVar11 & 0xffffffff) >> 0xd);
  uVar10 = CONCAT44(uVar18,uVar16) >> 0x11;
  param_3[0x41] = (uint)((uVar11 << 0x20 | uVar8 & 0xffffffff) >> 0xd);
  uVar11 = CONCAT44(uVar16,uVar19) >> 0x11;
  uVar13 = CONCAT44(uVar15,uVar18) >> 0x11;
  param_3[9] = (uint)uVar10;
  param_3[10] = (uint)uVar11;
  param_3[0x42] = (uint)((uVar8 << 0x20 | uVar12 & 0xffffffff) >> 0xd);
  uVar8 = CONCAT44(uVar19,uVar15) >> 0x11;
  param_3[0xb] = (uint)uVar8;
  uVar14 = (uVar13 << 0x20 | uVar10 & 0xffffffff) >> 0x11;
  param_3[8] = (uint)uVar13;
  uVar10 = (uVar10 << 0x20 | uVar11 & 0xffffffff) >> 0x11;
  param_3[0x10] = (uint)uVar14;
  param_3[0x11] = (uint)uVar10;
  uVar11 = (uVar11 << 0x20 | uVar8 & 0xffffffff) >> 0x11;
  param_3[0xc] = (uint)uVar6;
  param_3[0xd] = (uint)uVar7;
  uVar8 = (uVar8 << 0x20 | uVar13 & 0xffffffff) >> 0x11;
  param_3[0x12] = (uint)uVar11;
  param_3[0x13] = (uint)uVar8;
  uVar13 = (uVar14 << 0x20 | uVar10 & 0xffffffff) >> 2;
  param_3[0xe] = (uint)uVar4;
  param_3[0xf] = (uint)uVar5;
  uVar10 = (uVar10 << 0x20 | uVar11 & 0xffffffff) >> 2;
  param_3[0x24] = (uint)uVar13;
  param_3[0x25] = (uint)uVar10;
  uVar11 = (uVar11 << 0x20 | uVar8 & 0xffffffff) >> 2;
  param_3[0x43] = (uint)((uVar12 << 0x20 | uVar9 & 0xffffffff) >> 0xd);
  uVar8 = (uVar8 << 0x20 | uVar14 & 0xffffffff) >> 2;
  param_3[0x26] = (uint)uVar11;
  param_3[0x27] = (uint)uVar8;
  param_3[0x37] = (uint)((uVar13 << 0x20 | uVar10 & 0xffffffff) >> 0x1e);
  uVar9 = (uVar6 << 0x20 | uVar7 & 0xffffffff) >> 2;
  uVar7 = (uVar7 << 0x20 | uVar4 & 0xffffffff) >> 2;
  uVar4 = (uVar4 << 0x20 | uVar5 & 0xffffffff) >> 2;
  param_3[0x1c] = (uint)uVar9;
  param_3[0x1d] = (uint)uVar7;
  param_3[0x35] = (uint)((uVar11 << 0x20 | uVar8 & 0xffffffff) >> 0x1e);
  param_3[0x36] = (uint)((uVar8 << 0x20 | uVar13 & 0xffffffff) >> 0x1e);
  uVar5 = (uVar5 << 0x20 | uVar6 & 0xffffffff) >> 2;
  param_3[0x34] = (uint)((uVar10 << 0x20 | uVar11 & 0xffffffff) >> 0x1e);
  param_3[0x1e] = (uint)uVar4;
  param_3[0x1f] = (uint)uVar5;
  param_3[0x30] = (uint)uVar7;
  param_3[0x31] = (uint)uVar4;
  param_3[0x32] = (uint)uVar5;
  param_3[0x33] = (uint)uVar9;
  param_3[0x38] = (uint)((uVar7 << 0x20 | uVar4 & 0xffffffff) >> 0xf);
  uVar6 = CONCAT44(uVar21,uVar17) >> 0x13;
  uVar8 = CONCAT44(uVar20,uVar21) >> 0x13;
  uVar10 = CONCAT44(uVar17,uVar2) >> 0x13;
  param_3[0x18] = (uint)uVar6;
  param_3[0x19] = (uint)uVar10;
  uVar11 = CONCAT44(uVar2,uVar20) >> 0x13;
  param_3[0x1a] = (uint)uVar11;
  param_3[0x1b] = (uint)uVar8;
  uVar12 = (uVar6 << 0x20 | uVar10 & 0xffffffff) >> 0x11;
  param_3[0x20] = (uint)uVar12;
  uVar10 = (uVar10 << 0x20 | uVar11 & 0xffffffff) >> 0x11;
  uVar11 = (uVar11 << 0x20 | uVar8 & 0xffffffff) >> 0x11;
  param_3[0x21] = (uint)uVar10;
  param_3[0x22] = (uint)uVar11;
  uVar6 = (uVar8 << 0x20 | uVar6 & 0xffffffff) >> 0x11;
  param_3[0x23] = (uint)uVar6;
  uVar8 = (uVar12 << 0x20 | uVar10 & 0xffffffff) >> 0xf;
  uVar10 = (uVar10 << 0x20 | uVar11 & 0xffffffff) >> 0xf;
  uVar11 = (uVar11 << 0x20 | uVar6 & 0xffffffff) >> 0xf;
  param_3[0x2d] = (uint)uVar10;
  param_3[0x2e] = (uint)uVar11;
  uVar6 = (uVar6 << 0x20 | uVar12 & 0xffffffff) >> 0xf;
  param_3[0x2f] = (uint)uVar6;
  param_3[0x2c] = (uint)uVar8;
  param_3[0x39] = (uint)((uVar4 << 0x20 | uVar5 & 0xffffffff) >> 0xf);
  param_3[0x3a] = (uint)((uVar5 << 0x20 | uVar9 & 0xffffffff) >> 0xf);
  param_3[0x3b] = (uint)((uVar9 << 0x20 | uVar7 & 0xffffffff) >> 0xf);
  param_3[0x3c] = (uint)((uVar10 << 0x20 | uVar11 & 0xffffffff) >> 0x1e);
  param_3[0x3d] = (uint)((uVar11 << 0x20 | uVar6 & 0xffffffff) >> 0x1e);
  param_3[0x3e] = (uint)((uVar6 << 0x20 | uVar8 & 0xffffffff) >> 0x1e);
  param_3[0x3f] = (uint)((uVar8 << 0x20 | uVar10 & 0xffffffff) >> 0x1e);
  return 4;
}

