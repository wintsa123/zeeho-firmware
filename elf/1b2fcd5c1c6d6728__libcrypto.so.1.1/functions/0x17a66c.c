// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0017a66c
// address: 0x17a66c
// body: available
// range: 0x17a66c-0x17af47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0017a66c(byte *param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  
  if (param_1 == (byte *)0x0 || param_3 == (uint *)0x0) {
    return 0xffffffff;
  }
  if (((param_2 & 0xffffffbf) != 0x80) && (param_2 != 0x100)) {
    return 0xfffffffe;
  }
  param_3[0x44] = (int)(param_2 + 0x100) / 0x20;
  uVar13 = (int)(param_2 - 0x80) / 0x40;
  uVar14 = -(ulong)(uVar13 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar13 << 4;
  uVar13 = ((uint)param_1[1] << 0x10 | (uint)*param_1 << 0x18) ^
           (uint)CONCAT11(param_1[2],param_1[3]);
  uVar1 = ((uint)param_1[5] << 0x10 | (uint)param_1[4] << 0x18) ^
          (uint)CONCAT11(param_1[6],param_1[7]);
  uVar2 = ((uint)param_1[9] << 0x10 | (uint)param_1[8] << 0x18) ^
          (uint)CONCAT11(param_1[10],param_1[0xb]);
  uVar3 = ((uint)param_1[0xd] << 0x10 | (uint)param_1[0xc] << 0x18) ^
          (uint)CONCAT11(param_1[0xe],param_1[0xf]);
  uVar4 = uVar13 ^ *(uint *)(&DAT_00293da8 + uVar14);
  uVar5 = uVar3 ^ *(uint *)(&DAT_00293db4 + uVar14);
  uVar6 = uVar1 ^ *(uint *)(&DAT_00293dac + uVar14);
  uVar15 = uVar2 ^ *(uint *)(&DAT_00293db0 + uVar14);
  uVar15 = *(uint *)(&DAT_00292da8 + ((ulong)(uVar15 >> 0x10) & 0xff) * 4) ^
           *(uint *)(&DAT_002931a8 + ((ulong)(uVar15 >> 8) & 0xff) * 4) ^
           *(uint *)(&DAT_002935a8 + (ulong)(uVar15 >> 0x18) * 4) ^
           *(uint *)(&DAT_002939a8 + ((ulong)uVar15 & 0xff) * 4);
  uVar6 = uVar15 ^ *(uint *)(&DAT_00292da8 + ((ulong)(uVar6 >> 0x10) & 0xff) * 4) ^
                   *(uint *)(&DAT_002931a8 + ((ulong)(uVar6 >> 8) & 0xff) * 4) ^
                   *(uint *)(&DAT_002935a8 + (ulong)(uVar6 >> 0x18) * 4) ^
                   *(uint *)(&DAT_002939a8 + ((ulong)uVar6 & 0xff) * 4);
  uVar7 = uVar6 ^ *(uint *)(&DAT_00292da8 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) ^
                  *(uint *)(&DAT_002931a8 + ((ulong)(uVar4 >> 8) & 0xff) * 4) ^
                  *(uint *)(&DAT_002935a8 + (ulong)(uVar4 >> 0x18) * 4) ^
                  *(uint *)(&DAT_002939a8 + ((ulong)uVar4 & 0xff) * 4);
  uVar4 = *(uint *)(&DAT_00292da8 + ((ulong)(uVar5 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_002931a8 + ((ulong)(uVar5 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_002935a8 + (ulong)(uVar5 >> 0x18) * 4) ^
          *(uint *)(&DAT_002939a8 + ((ulong)uVar5 & 0xff) * 4);
  uVar5 = uVar4 ^ uVar6;
  uVar4 = uVar15 ^ uVar4 ^ uVar7;
  uVar15 = uVar4 >> 0x10 | uVar4 << 0x10;
  uVar4 = (((uVar6 ^ uVar4) & 0xff00ff) << 8 | (uVar6 ^ uVar4) >> 8 & 0xff00ff) ^ uVar15;
  uVar5 = (uVar5 >> 0x18 | uVar5 << 0x18) ^ ((uVar5 & 0xff00) << 8 | uVar5 >> 8 & 0xff00);
  uVar7 = uVar7 ^ uVar4;
  uVar6 = uVar15 ^ uVar5 ^ uVar7;
  if ((int)param_2 < 0x81) {
    uVar16 = 0;
    uVar17 = 0;
    uVar18 = 0;
    uVar15 = 0;
  }
  else {
    uVar15 = ((uint)param_1[0x11] << 0x10 | (uint)param_1[0x10] << 0x18) ^
             (uint)CONCAT11(param_1[0x12],param_1[0x13]);
    uVar18 = ((uint)param_1[0x15] << 0x10 | (uint)param_1[0x14] << 0x18) ^
             (uint)CONCAT11(param_1[0x16],param_1[0x17]);
    if ((int)param_2 < 0xc1) {
      uVar16 = 0;
      uVar17 = 0;
    }
    else {
      uVar17 = ((uint)param_1[0x19] << 0x10 | (uint)param_1[0x18] << 0x18) ^
               (uint)CONCAT11(param_1[0x1a],param_1[0x1b]);
      uVar16 = ((uint)param_1[0x1d] << 0x10 | (uint)param_1[0x1c] << 0x18) ^
               (uint)CONCAT11(param_1[0x1e],param_1[0x1f]);
    }
  }
  uVar15 = uVar15 ^ uVar7;
  uVar18 = uVar18 ^ uVar4 ^ uVar6;
  uVar7 = uVar15 ^ *(uint *)(&DAT_00293db8 + uVar14);
  uVar8 = uVar18 ^ *(uint *)(&DAT_00293dbc + uVar14);
  uVar17 = uVar17 ^ uVar6;
  uVar16 = uVar16 ^ uVar5 ^ uVar4;
  uVar4 = uVar17 ^ *(uint *)(&DAT_00293dc0 + uVar14);
  uVar5 = uVar16 ^ *(uint *)(&DAT_00293dc4 + uVar14);
  uVar4 = *(uint *)(&DAT_002939a8 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_002935a8 + ((ulong)(uVar4 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_002931a8 + (ulong)(uVar4 >> 0x18) * 4) ^
          *(uint *)(&DAT_00292da8 + ((ulong)uVar4 & 0xff) * 4);
  uVar8 = uVar4 ^ *(uint *)(&DAT_002939a8 + ((ulong)(uVar8 >> 0x10) & 0xff) * 4) ^
                  *(uint *)(&DAT_002935a8 + ((ulong)(uVar8 >> 8) & 0xff) * 4) ^
                  *(uint *)(&DAT_002931a8 + (ulong)(uVar8 >> 0x18) * 4) ^
                  *(uint *)(&DAT_00292da8 + ((ulong)uVar8 & 0xff) * 4);
  uVar6 = uVar8 ^ *(uint *)(&DAT_002939a8 + ((ulong)(uVar7 >> 0x10) & 0xff) * 4) ^
                  *(uint *)(&DAT_002935a8 + ((ulong)(uVar7 >> 8) & 0xff) * 4) ^
                  *(uint *)(&DAT_002931a8 + (ulong)(uVar7 >> 0x18) * 4) ^
                  *(uint *)(&DAT_00292da8 + ((ulong)uVar7 & 0xff) * 4);
  uVar5 = *(uint *)(&DAT_002939a8 + ((ulong)(uVar5 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_002935a8 + ((ulong)(uVar5 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_002931a8 + (ulong)(uVar5 >> 0x18) * 4) ^
          *(uint *)(&DAT_00292da8 + ((ulong)uVar5 & 0xff) * 4);
  uVar7 = uVar5 ^ uVar8;
  uVar4 = uVar4 ^ uVar5 ^ uVar6;
  uVar8 = uVar8 ^ uVar4;
  uVar12 = (uVar7 & 0xff00ff) << 8 | uVar7 >> 8 & 0xff00ff;
  uVar5 = ((uVar8 & 0xff00) << 8 | uVar8 >> 8 & 0xff00) ^ uVar4 ^ (uVar8 >> 0x18 | uVar8 << 0x18);
  uVar7 = uVar5 ^ (uVar6 >> 0x10 | uVar6 << 0x10);
  uVar6 = uVar5 ^ uVar3 ^ uVar12;
  uVar8 = uVar4 ^ uVar12 ^ uVar7;
  uVar7 = uVar13 ^ uVar7;
  uVar4 = uVar7 ^ *(uint *)(&DAT_00293dc8 + uVar14);
  uVar5 = uVar8 ^ uVar1 ^ uVar5;
  uVar8 = uVar2 ^ uVar8;
  uVar12 = uVar5 ^ *(uint *)(&DAT_00293dcc + uVar14);
  uVar9 = uVar8 ^ *(uint *)(&DAT_00293dd0 + uVar14);
  uVar10 = uVar6 ^ *(uint *)(&DAT_00293dd4 + uVar14);
  uVar9 = *(uint *)(&DAT_00292da8 + ((ulong)(uVar9 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_002931a8 + ((ulong)(uVar9 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_002935a8 + (ulong)(uVar9 >> 0x18) * 4) ^
          *(uint *)(&DAT_002939a8 + ((ulong)uVar9 & 0xff) * 4);
  uVar12 = uVar9 ^ *(uint *)(&DAT_00292da8 + ((ulong)(uVar12 >> 0x10) & 0xff) * 4) ^
                   *(uint *)(&DAT_002931a8 + ((ulong)(uVar12 >> 8) & 0xff) * 4) ^
                   *(uint *)(&DAT_002935a8 + (ulong)(uVar12 >> 0x18) * 4) ^
                   *(uint *)(&DAT_002939a8 + ((ulong)uVar12 & 0xff) * 4);
  uVar11 = uVar12 ^ *(uint *)(&DAT_00292da8 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) ^
                    *(uint *)(&DAT_002931a8 + ((ulong)(uVar4 >> 8) & 0xff) * 4) ^
                    *(uint *)(&DAT_002935a8 + (ulong)(uVar4 >> 0x18) * 4) ^
                    *(uint *)(&DAT_002939a8 + ((ulong)uVar4 & 0xff) * 4);
  uVar4 = *(uint *)(&DAT_00292da8 + ((ulong)(uVar10 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_002931a8 + ((ulong)(uVar10 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_002935a8 + (ulong)(uVar10 >> 0x18) * 4) ^
          *(uint *)(&DAT_002939a8 + ((ulong)uVar10 & 0xff) * 4);
  uVar10 = uVar4 ^ uVar12;
  uVar4 = uVar9 ^ uVar4 ^ uVar11;
  uVar9 = uVar4 >> 0x10 | uVar4 << 0x10;
  uVar4 = (((uVar12 ^ uVar4) & 0xff00ff) << 8 | (uVar12 ^ uVar4) >> 8 & 0xff00ff) ^ uVar9;
  uVar11 = uVar11 ^ uVar4;
  uVar12 = (uVar10 >> 0x18 | uVar10 << 0x18) ^ ((uVar10 & 0xff00) << 8 | uVar10 >> 8 & 0xff00);
  uVar9 = uVar9 ^ uVar12 ^ uVar11;
  uVar12 = uVar16 ^ uVar12 ^ uVar4;
  uVar4 = uVar18 ^ uVar4 ^ uVar9;
  uVar9 = uVar17 ^ uVar9;
  uVar11 = uVar15 ^ uVar11;
  *param_3 = (uint)(CONCAT44(uVar16,uVar15) >> 0x13) ^ uVar13;
  param_3[1] = (uint)(CONCAT44(uVar15,uVar18) >> 0x13) ^ uVar1;
  param_3[2] = (uint)(CONCAT44(uVar18,uVar17) >> 0x13) ^ uVar2;
  param_3[3] = (uint)(CONCAT44(uVar17,uVar16) >> 0x13) ^ uVar3;
  param_3[4] = uVar15 ^ uVar6 << 0xd ^ uVar7 >> 0x13;
  param_3[5] = uVar18 ^ uVar7 << 0xd ^ uVar5 >> 0x13;
  param_3[6] = (uint)(CONCAT44(uVar5,uVar8) >> 0x13) ^ uVar17;
  param_3[7] = uVar16 ^ uVar6 >> 0x13 ^ uVar8 << 0xd;
  param_3[8] = uVar7 ^ uVar12 << 0xd ^ uVar11 >> 0x13;
  param_3[9] = uVar5 ^ uVar11 << 0xd ^ uVar4 >> 0x13;
  param_3[10] = (uint)(CONCAT44(uVar4,uVar9) >> 0x13) ^ uVar8;
  param_3[0xb] = uVar6 ^ uVar12 >> 0x13 ^ uVar9 << 0xd;
  param_3[0xc] = (uint)(CONCAT44(uVar3,uVar13) >> 0x13) ^ uVar11;
  param_3[0xd] = (uint)(CONCAT44(uVar13,uVar1) >> 0x13) ^ uVar4;
  param_3[0xe] = (uint)(CONCAT44(uVar1,uVar2) >> 0x13) ^ uVar9;
  param_3[0xf] = (uint)(CONCAT44(uVar2,uVar3) >> 0x13) ^ uVar12;
  param_3[0x10] = (uint)(CONCAT44(uVar16,uVar15) >> 0x1f) ^ uVar13;
  param_3[0x11] = (uint)(CONCAT44(uVar15,uVar18) >> 0x1f) ^ uVar1;
  param_3[0x12] = (uint)(CONCAT44(uVar18,uVar17) >> 0x1f) ^ uVar2;
  param_3[0x13] = (uint)(CONCAT44(uVar17,uVar16) >> 0x1f) ^ uVar3;
  param_3[0x14] = uVar15 ^ uVar6 << 1 ^ uVar7 >> 0x1f;
  param_3[0x15] = uVar18 ^ uVar7 << 1 ^ uVar5 >> 0x1f;
  param_3[0x16] = (uint)(CONCAT44(uVar5,uVar8) >> 0x1f) ^ uVar17;
  param_3[0x17] = uVar16 ^ uVar6 >> 0x1f ^ uVar8 << 1;
  param_3[0x18] = uVar7 ^ uVar12 << 1 ^ uVar11 >> 0x1f;
  param_3[0x19] = uVar5 ^ uVar11 << 1 ^ uVar4 >> 0x1f;
  param_3[0x1a] = (uint)(CONCAT44(uVar4,uVar9) >> 0x1f) ^ uVar8;
  param_3[0x1b] = uVar6 ^ uVar12 >> 0x1f ^ uVar9 << 1;
  param_3[0x1c] = (uint)(CONCAT44(uVar3,uVar13) >> 0x1f) ^ uVar11;
  param_3[0x1d] = (uint)(CONCAT44(uVar13,uVar1) >> 0x1f) ^ uVar4;
  param_3[0x1e] = (uint)(CONCAT44(uVar1,uVar2) >> 0x1f) ^ uVar9;
  param_3[0x1f] = (uint)(CONCAT44(uVar2,uVar3) >> 0x1f) ^ uVar12;
  param_3[0x20] = (uint)(CONCAT44(uVar18,uVar17) >> 3) ^ uVar13;
  param_3[0x21] = (uint)(CONCAT44(uVar17,uVar16) >> 3) ^ uVar1;
  param_3[0x22] = (uint)(CONCAT44(uVar16,uVar15) >> 3) ^ uVar2;
  param_3[0x23] = (uint)(CONCAT44(uVar15,uVar18) >> 3) ^ uVar3;
  param_3[0x24] = (uint)(CONCAT44(uVar5,uVar8) >> 3) ^ uVar15;
  param_3[0x25] = uVar18 ^ uVar6 >> 3 ^ uVar8 << 0x1d;
  param_3[0x26] = uVar17 ^ uVar6 << 0x1d ^ uVar7 >> 3;
  param_3[0x27] = uVar16 ^ uVar7 << 0x1d ^ uVar5 >> 3;
  param_3[0x28] = (uint)(CONCAT44(uVar4,uVar9) >> 3) ^ uVar7;
  param_3[0x29] = uVar5 ^ uVar12 >> 3 ^ uVar9 << 0x1d;
  param_3[0x2a] = uVar8 ^ uVar12 << 0x1d ^ uVar11 >> 3;
  param_3[0x2b] = uVar6 ^ uVar11 << 0x1d ^ uVar4 >> 3;
  param_3[0x2c] = (uint)(CONCAT44(uVar1,uVar2) >> 3) ^ uVar11;
  param_3[0x2d] = (uint)(CONCAT44(uVar2,uVar3) >> 3) ^ uVar4;
  param_3[0x2e] = (uint)(CONCAT44(uVar3,uVar13) >> 3) ^ uVar9;
  param_3[0x2f] = (uint)(CONCAT44(uVar13,uVar1) >> 3) ^ uVar12;
  param_3[0x30] = (uint)(CONCAT44(uVar15,uVar18) >> 1) ^ uVar13;
  param_3[0x31] = (uint)(CONCAT44(uVar18,uVar17) >> 1) ^ uVar1;
  param_3[0x32] = (uint)(CONCAT44(uVar17,uVar16) >> 1) ^ uVar2;
  param_3[0x33] = (uint)(CONCAT44(uVar16,uVar15) >> 1) ^ uVar3;
  if (0x80 < (int)param_2) {
    param_3[0x34] = uVar15 ^ uVar7 << 0x1f ^ uVar5 >> 1;
    param_3[0x35] = (uint)(CONCAT44(uVar5,uVar8) >> 1) ^ uVar18;
    param_3[0x36] = uVar17 ^ uVar6 >> 1 ^ uVar8 << 0x1f;
    param_3[0x37] = uVar16 ^ uVar6 << 0x1f ^ uVar7 >> 1;
    param_3[0x38] = uVar7 ^ uVar11 << 0x1f ^ uVar4 >> 1;
    param_3[0x39] = (uint)(CONCAT44(uVar4,uVar9) >> 1) ^ uVar5;
    param_3[0x3a] = uVar8 ^ uVar12 >> 1 ^ uVar9 << 0x1f;
    param_3[0x3b] = uVar6 ^ uVar12 << 0x1f ^ uVar11 >> 1;
    if (0xc0 < (int)param_2) {
      param_3[0x3e] = (uint)(CONCAT44(uVar2,uVar3) >> 1) ^ uVar9;
      param_3[0x3f] = (uint)(CONCAT44(uVar3,uVar13) >> 1) ^ uVar12;
      param_3[0x3c] = (uint)(CONCAT44(uVar13,uVar1) >> 1) ^ uVar11;
      param_3[0x3d] = (uint)(CONCAT44(uVar1,uVar2) >> 1) ^ uVar4;
      param_3[0x40] = (uint)(CONCAT44(uVar15,uVar18) >> 0xd) ^ uVar13;
      param_3[0x41] = (uint)(CONCAT44(uVar18,uVar17) >> 0xd) ^ uVar1;
      param_3[0x42] = (uint)(CONCAT44(uVar17,uVar16) >> 0xd) ^ uVar2;
      param_3[0x43] = (uint)(CONCAT44(uVar16,uVar15) >> 0xd) ^ uVar3;
    }
  }
  return 0;
}

