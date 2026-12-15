// 功能：功能未能确认；函数体调用了 FUN_0015d770。
// rea decompile_all
// name: FUN_0015c484
// address: 0x15c484
// body: available
// range: 0x15c484-0x15d4cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15d4c8 to 0x15d770 FUN_0015d770 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0015c484(long param_1,uint *param_2,long param_3)

{
  uint uVar1;
  uint uVar3;
  uint uVar2;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar8;
  uint uVar7;
  uint uVar9;
  uint uVar11;
  uint uVar10;
  uint uVar13;
  uint uVar12;
  uint uVar14;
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
  undefined8 uVar26;
  long local_8;
  
  if ((*(byte *)(param_1 + 0xbc) >> 4 & 1) != 0) {
    uVar26 = FUN_0015d770(param_1 + 0xa8);
    return uVar26;
  }
  local_8 = param_3;
  do {
    uVar1 = *(uint *)(param_1 + 0xb0);
    uVar2 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
    uVar3 = uVar2 >> 0x10 | uVar2 << 0x10;
    uVar2 = (param_2[1] & 0xff00ff00) >> 8 | (param_2[1] & 0xff00ff) << 8;
    uVar4 = uVar2 >> 0x10 | uVar2 << 0x10;
    uVar2 = (param_2[2] & 0xff00ff00) >> 8 | (param_2[2] & 0xff00ff) << 8;
    uVar5 = uVar2 >> 0x10 | uVar2 << 0x10;
    uVar2 = (param_2[3] & 0xff00ff00) >> 8 | (param_2[3] & 0xff00ff) << 8;
    uVar6 = uVar2 >> 0x10 | uVar2 << 0x10;
    uVar2 = *(int *)(param_1 + 0xb8) +
            ((uVar1 ^ *(uint *)(param_1 + 0xb4)) & *(uint *)(param_1 + 0xac) ^
            *(uint *)(param_1 + 0xb4)) +
            (*(uint *)(param_1 + 0xa8) >> 0x1b | *(uint *)(param_1 + 0xa8) << 5) + 0x5a827999 +
            uVar3;
    uVar22 = *(uint *)(param_1 + 0xac) >> 2 | *(uint *)(param_1 + 0xac) << 0x1e;
    uVar7 = (param_2[4] & 0xff00ff00) >> 8 | (param_2[4] & 0xff00ff) << 8;
    uVar8 = uVar7 >> 0x10 | uVar7 << 0x10;
    uVar7 = (param_2[5] & 0xff00ff00) >> 8 | (param_2[5] & 0xff00ff) << 8;
    uVar9 = uVar7 >> 0x10 | uVar7 << 0x10;
    uVar7 = *(int *)(param_1 + 0xb4) +
            ((uVar1 ^ uVar22) & *(uint *)(param_1 + 0xa8) ^ uVar1) + (uVar2 >> 0x1b | uVar2 * 0x20)
            + 0x5a827999 + uVar4;
    uVar23 = *(uint *)(param_1 + 0xa8) >> 2 | *(uint *)(param_1 + 0xa8) << 0x1e;
    uVar10 = (param_2[6] & 0xff00ff00) >> 8 | (param_2[6] & 0xff00ff) << 8;
    uVar11 = uVar10 >> 0x10 | uVar10 << 0x10;
    uVar10 = uVar2 >> 2 | uVar2 * 0x40000000;
    uVar12 = (param_2[7] & 0xff00ff00) >> 8 | (param_2[7] & 0xff00ff) << 8;
    uVar13 = uVar12 >> 0x10 | uVar12 << 0x10;
    uVar2 = uVar1 + ((uVar22 ^ uVar23) & uVar2 ^ uVar22) + (uVar7 >> 0x1b | uVar7 * 0x20) +
                    0x5a827999 + uVar5;
    uVar12 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar14 = (param_2[8] & 0xff00ff00) >> 8 | (param_2[8] & 0xff00ff) << 8;
    uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
    uVar15 = (param_2[9] & 0xff00ff00) >> 8 | (param_2[9] & 0xff00ff) << 8;
    uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
    uVar22 = uVar22 + ((uVar23 ^ uVar10) & uVar7 ^ uVar23) + (uVar2 >> 0x1b | uVar2 * 0x20) +
                      0x5a827999 + uVar6;
    uVar7 = uVar2 >> 2 | uVar2 * 0x40000000;
    uVar23 = uVar23 + ((uVar10 ^ uVar12) & uVar2 ^ uVar10) + (uVar22 >> 0x1b | uVar22 * 0x20) +
                      0x5a827999 + uVar8;
    uVar2 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar16 = (param_2[10] & 0xff00ff00) >> 8 | (param_2[10] & 0xff00ff) << 8;
    uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
    uVar17 = (param_2[0xb] & 0xff00ff00) >> 8 | (param_2[0xb] & 0xff00ff) << 8;
    uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar10 = uVar10 + ((uVar12 ^ uVar7) & uVar22 ^ uVar12) + (uVar23 >> 0x1b | uVar23 * 0x20) +
                      0x5a827999 + uVar9;
    uVar22 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar12 = uVar12 + ((uVar7 ^ uVar2) & uVar23 ^ uVar7) + (uVar10 >> 0x1b | uVar10 * 0x20) +
                      0x5a827999 + uVar11;
    uVar23 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar7 = uVar7 + ((uVar2 ^ uVar22) & uVar10 ^ uVar2) + (uVar12 >> 0x1b | uVar12 * 0x20) +
                    0x5a827999 + uVar13;
    uVar10 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar2 = uVar2 + ((uVar22 ^ uVar23) & uVar12 ^ uVar22) + (uVar7 >> 0x1b | uVar7 * 0x20) +
                    0x5a827999 + uVar14;
    uVar12 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar22 = uVar22 + ((uVar23 ^ uVar10) & uVar7 ^ uVar23) + (uVar2 >> 0x1b | uVar2 * 0x20) +
                      0x5a827999 + uVar15;
    uVar7 = uVar2 >> 2 | uVar2 * 0x40000000;
    uVar23 = uVar23 + ((uVar10 ^ uVar12) & uVar2 ^ uVar10) + (uVar22 >> 0x1b | uVar22 * 0x20) +
                      0x5a827999 + uVar16;
    uVar2 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar10 = uVar10 + ((uVar12 ^ uVar7) & uVar22 ^ uVar12) + (uVar23 >> 0x1b | uVar23 * 0x20) +
                      0x5a827999 + uVar17;
    uVar22 = (param_2[0xc] & 0xff00ff00) >> 8 | (param_2[0xc] & 0xff00ff) << 8;
    uVar18 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar22 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar19 = (param_2[0xd] & 0xff00ff00) >> 8 | (param_2[0xd] & 0xff00ff) << 8;
    uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar12 = uVar12 + ((uVar7 ^ uVar2) & uVar23 ^ uVar7) + (uVar10 >> 0x1b | uVar10 * 0x20) +
                      0x5a827999 + uVar18;
    uVar23 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar20 = (param_2[0xe] & 0xff00ff00) >> 8 | (param_2[0xe] & 0xff00ff) << 8;
    uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar7 = uVar7 + ((uVar2 ^ uVar22) & uVar10 ^ uVar2) + (uVar12 >> 0x1b | uVar12 * 0x20) +
                    0x5a827999 + uVar19;
    uVar10 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar2 = uVar2 + ((uVar22 ^ uVar23) & uVar12 ^ uVar22) + (uVar7 >> 0x1b | uVar7 * 0x20) +
                    0x5a827999 + uVar20;
    uVar12 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar21 = (param_2[0xf] & 0xff00ff00) >> 8 | (param_2[0xf] & 0xff00ff) << 8;
    uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
    uVar22 = uVar22 + ((uVar23 ^ uVar10) & uVar7 ^ uVar23) + (uVar2 >> 0x1b | uVar2 * 0x20) +
                      0x5a827999 + uVar21;
    uVar7 = uVar14 ^ uVar19 ^ uVar3 ^ uVar5;
    uVar3 = uVar7 >> 0x1f | uVar7 << 1;
    uVar7 = uVar2 >> 2 | uVar2 * 0x40000000;
    uVar23 = uVar23 + ((uVar10 ^ uVar12) & uVar2 ^ uVar10) + (uVar22 >> 0x1b | uVar22 * 0x20) +
                      0x5a827999 + uVar3;
    uVar2 = uVar15 ^ uVar20 ^ uVar4 ^ uVar6;
    uVar4 = uVar2 >> 0x1f | uVar2 << 1;
    uVar2 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar10 = uVar10 + ((uVar12 ^ uVar7) & uVar22 ^ uVar12) + (uVar23 >> 0x1b | uVar23 * 0x20) +
                      0x5a827999 + uVar4;
    uVar22 = uVar16 ^ uVar21 ^ uVar5 ^ uVar8;
    uVar5 = uVar22 >> 0x1f | uVar22 << 1;
    uVar22 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar12 = uVar12 + ((uVar7 ^ uVar2) & uVar23 ^ uVar7) + (uVar10 >> 0x1b | uVar10 * 0x20) +
                      0x5a827999 + uVar5;
    uVar23 = uVar17 ^ uVar3 ^ uVar6 ^ uVar9;
    uVar6 = uVar23 >> 0x1f | uVar23 << 1;
    uVar23 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar7 = uVar7 + ((uVar2 ^ uVar22) & uVar10 ^ uVar2) + (uVar12 >> 0x1b | uVar12 * 0x20) +
                    0x5a827999 + uVar6;
    uVar10 = uVar18 ^ uVar4 ^ uVar8 ^ uVar11;
    uVar8 = uVar10 >> 0x1f | uVar10 << 1;
    uVar10 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar2 = uVar2 + (uVar22 ^ uVar23 ^ uVar12) + (uVar7 >> 0x1b | uVar7 * 0x20) + 0x6ed9eba1 + uVar8
    ;
    uVar12 = uVar19 ^ uVar5 ^ uVar9 ^ uVar13;
    uVar9 = uVar12 >> 0x1f | uVar12 << 1;
    uVar12 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar22 = uVar22 + (uVar23 ^ uVar10 ^ uVar7) + (uVar2 >> 0x1b | uVar2 * 0x20) + 0x6ed9eba1 +
                      uVar9;
    uVar7 = uVar20 ^ uVar6 ^ uVar11 ^ uVar14;
    uVar11 = uVar7 >> 0x1f | uVar7 << 1;
    uVar7 = uVar2 >> 2 | uVar2 * 0x40000000;
    uVar23 = uVar23 + (uVar10 ^ uVar12 ^ uVar2) + (uVar22 >> 0x1b | uVar22 * 0x20) + 0x6ed9eba1 +
                      uVar11;
    uVar2 = uVar21 ^ uVar8 ^ uVar13 ^ uVar15;
    uVar13 = uVar2 >> 0x1f | uVar2 << 1;
    uVar2 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar10 = uVar10 + (uVar12 ^ uVar7 ^ uVar22) + (uVar23 >> 0x1b | uVar23 * 0x20) + 0x6ed9eba1 +
                      uVar13;
    uVar22 = uVar3 ^ uVar9 ^ uVar14 ^ uVar16;
    uVar14 = uVar22 >> 0x1f | uVar22 << 1;
    uVar22 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar12 = uVar12 + (uVar7 ^ uVar2 ^ uVar23) + (uVar10 >> 0x1b | uVar10 * 0x20) + 0x6ed9eba1 +
                      uVar14;
    uVar23 = uVar4 ^ uVar11 ^ uVar15 ^ uVar17;
    uVar15 = uVar23 >> 0x1f | uVar23 << 1;
    uVar23 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar7 = uVar7 + (uVar2 ^ uVar22 ^ uVar10) + (uVar12 >> 0x1b | uVar12 * 0x20) + 0x6ed9eba1 +
                    uVar15;
    uVar10 = uVar5 ^ uVar13 ^ uVar16 ^ uVar18;
    uVar16 = uVar10 >> 0x1f | uVar10 << 1;
    uVar10 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar2 = uVar2 + (uVar22 ^ uVar23 ^ uVar12) + (uVar7 >> 0x1b | uVar7 * 0x20) + 0x6ed9eba1 +
                    uVar16;
    uVar12 = uVar6 ^ uVar14 ^ uVar17 ^ uVar19;
    uVar17 = uVar12 >> 0x1f | uVar12 << 1;
    uVar12 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar22 = uVar22 + (uVar23 ^ uVar10 ^ uVar7) + (uVar2 >> 0x1b | uVar2 * 0x20) + 0x6ed9eba1 +
                      uVar17;
    uVar7 = uVar8 ^ uVar15 ^ uVar18 ^ uVar20;
    uVar18 = uVar7 >> 0x1f | uVar7 << 1;
    uVar7 = uVar2 >> 2 | uVar2 * 0x40000000;
    uVar23 = uVar23 + (uVar10 ^ uVar12 ^ uVar2) + (uVar22 >> 0x1b | uVar22 * 0x20) + 0x6ed9eba1 +
                      uVar18;
    uVar2 = uVar9 ^ uVar16 ^ uVar19 ^ uVar21;
    uVar19 = uVar2 >> 0x1f | uVar2 << 1;
    uVar2 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar10 = uVar10 + (uVar12 ^ uVar7 ^ uVar22) + (uVar23 >> 0x1b | uVar23 * 0x20) + 0x6ed9eba1 +
                      uVar19;
    uVar22 = uVar11 ^ uVar17 ^ uVar20 ^ uVar3;
    uVar20 = uVar22 >> 0x1f | uVar22 << 1;
    uVar22 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar12 = uVar12 + (uVar7 ^ uVar2 ^ uVar23) + (uVar10 >> 0x1b | uVar10 * 0x20) + 0x6ed9eba1 +
                      uVar20;
    uVar23 = uVar13 ^ uVar18 ^ uVar21 ^ uVar4;
    uVar21 = uVar23 >> 0x1f | uVar23 << 1;
    uVar7 = uVar7 + (uVar2 ^ uVar22 ^ uVar10) + (uVar12 >> 0x1b | uVar12 * 0x20) + 0x6ed9eba1 +
                    uVar21;
    uVar23 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar10 = uVar14 ^ uVar19 ^ uVar3 ^ uVar5;
    uVar3 = uVar10 >> 0x1f | uVar10 << 1;
    uVar10 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar2 = uVar2 + (uVar22 ^ uVar23 ^ uVar12) + (uVar7 >> 0x1b | uVar7 * 0x20) + 0x6ed9eba1 + uVar3
    ;
    uVar12 = uVar15 ^ uVar20 ^ uVar4 ^ uVar6;
    uVar4 = uVar12 >> 0x1f | uVar12 << 1;
    uVar12 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar22 = uVar22 + (uVar23 ^ uVar10 ^ uVar7) + (uVar2 >> 0x1b | uVar2 * 0x20) + 0x6ed9eba1 +
                      uVar4;
    uVar7 = uVar16 ^ uVar21 ^ uVar5 ^ uVar8;
    uVar5 = uVar7 >> 0x1f | uVar7 << 1;
    uVar23 = uVar23 + (uVar10 ^ uVar12 ^ uVar2) + (uVar22 >> 0x1b | uVar22 * 0x20) + 0x6ed9eba1 +
                      uVar5;
    uVar2 = uVar2 >> 2 | uVar2 * 0x40000000;
    uVar7 = uVar17 ^ uVar3 ^ uVar6 ^ uVar9;
    uVar6 = uVar7 >> 0x1f | uVar7 << 1;
    uVar7 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar10 = uVar10 + (uVar12 ^ uVar2 ^ uVar22) + (uVar23 >> 0x1b | uVar23 * 0x20) + 0x6ed9eba1 +
                      uVar6;
    uVar22 = uVar18 ^ uVar4 ^ uVar8 ^ uVar11;
    uVar8 = uVar22 >> 0x1f | uVar22 << 1;
    uVar22 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar12 = uVar12 + (uVar2 ^ uVar7 ^ uVar23) + (uVar10 >> 0x1b | uVar10 * 0x20) + 0x6ed9eba1 +
                      uVar8;
    uVar23 = uVar19 ^ uVar5 ^ uVar9 ^ uVar13;
    uVar9 = uVar23 >> 0x1f | uVar23 << 1;
    uVar23 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar2 = uVar2 + (uVar7 ^ uVar22 ^ uVar10) + (uVar12 >> 0x1b | uVar12 * 0x20) + 0x6ed9eba1 +
                    uVar9;
    uVar10 = uVar20 ^ uVar6 ^ uVar11 ^ uVar14;
    uVar11 = uVar10 >> 0x1f | uVar10 << 1;
    uVar10 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar7 = uVar7 + (uVar22 ^ uVar23 ^ uVar12) + (uVar2 >> 0x1b | uVar2 * 0x20) + 0x6ed9eba1 +
                    uVar11;
    uVar12 = uVar21 ^ uVar8 ^ uVar13 ^ uVar15;
    uVar13 = uVar12 >> 0x1f | uVar12 << 1;
    uVar12 = uVar2 >> 2 | uVar2 * 0x40000000;
    uVar22 = uVar22 + (uVar23 ^ uVar10 ^ uVar2) + (uVar7 >> 0x1b | uVar7 * 0x20) + 0x6ed9eba1 +
                      uVar13;
    uVar2 = uVar3 ^ uVar9 ^ uVar14 ^ uVar16;
    uVar14 = uVar2 >> 0x1f | uVar2 << 1;
    uVar2 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar23 = uVar23 + ((uVar7 | uVar12) & uVar10 | uVar7 & uVar12) +
                      (uVar22 >> 0x1b | uVar22 * 0x20) + -0x70e44324 + uVar14;
    uVar7 = uVar4 ^ uVar11 ^ uVar15 ^ uVar17;
    uVar15 = uVar7 >> 0x1f | uVar7 << 1;
    uVar7 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar10 = uVar10 + ((uVar22 | uVar2) & uVar12 | uVar22 & uVar2) +
                      (uVar23 >> 0x1b | uVar23 * 0x20) + -0x70e44324 + uVar15;
    uVar22 = uVar5 ^ uVar13 ^ uVar16 ^ uVar18;
    uVar16 = uVar22 >> 0x1f | uVar22 << 1;
    uVar22 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar12 = uVar12 + ((uVar23 | uVar7) & uVar2 | uVar23 & uVar7) + (uVar10 >> 0x1b | uVar10 * 0x20)
                      + -0x70e44324 + uVar16;
    uVar23 = uVar6 ^ uVar14 ^ uVar17 ^ uVar19;
    uVar17 = uVar23 >> 0x1f | uVar23 << 1;
    uVar23 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar2 = uVar2 + ((uVar10 | uVar22) & uVar7 | uVar10 & uVar22) + (uVar12 >> 0x1b | uVar12 * 0x20)
                    + -0x70e44324 + uVar17;
    uVar10 = uVar8 ^ uVar15 ^ uVar18 ^ uVar20;
    uVar18 = uVar10 >> 0x1f | uVar10 << 1;
    uVar10 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar7 = uVar7 + ((uVar12 | uVar23) & uVar22 | uVar12 & uVar23) + (uVar2 >> 0x1b | uVar2 * 0x20)
                    + -0x70e44324 + uVar18;
    uVar12 = uVar9 ^ uVar16 ^ uVar19 ^ uVar21;
    uVar19 = uVar12 >> 0x1f | uVar12 << 1;
    uVar12 = uVar2 >> 2 | uVar2 * 0x40000000;
    uVar22 = uVar22 + ((uVar2 | uVar10) & uVar23 | uVar2 & uVar10) + (uVar7 >> 0x1b | uVar7 * 0x20)
                      + -0x70e44324 + uVar19;
    uVar2 = uVar11 ^ uVar17 ^ uVar20 ^ uVar3;
    uVar20 = uVar2 >> 0x1f | uVar2 << 1;
    uVar2 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar23 = uVar23 + ((uVar7 | uVar12) & uVar10 | uVar7 & uVar12) +
                      (uVar22 >> 0x1b | uVar22 * 0x20) + -0x70e44324 + uVar20;
    uVar7 = uVar13 ^ uVar18 ^ uVar21 ^ uVar4;
    uVar21 = uVar7 >> 0x1f | uVar7 << 1;
    uVar7 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar10 = uVar10 + ((uVar22 | uVar2) & uVar12 | uVar22 & uVar2) +
                      (uVar23 >> 0x1b | uVar23 * 0x20) + -0x70e44324 + uVar21;
    uVar22 = uVar14 ^ uVar19 ^ uVar3 ^ uVar5;
    uVar3 = uVar22 >> 0x1f | uVar22 << 1;
    uVar22 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar12 = uVar12 + ((uVar23 | uVar7) & uVar2 | uVar23 & uVar7) + (uVar10 >> 0x1b | uVar10 * 0x20)
                      + -0x70e44324 + uVar3;
    uVar23 = uVar15 ^ uVar20 ^ uVar4 ^ uVar6;
    uVar4 = uVar23 >> 0x1f | uVar23 << 1;
    uVar2 = uVar2 + ((uVar10 | uVar22) & uVar7 | uVar10 & uVar22) + (uVar12 >> 0x1b | uVar12 * 0x20)
                    + -0x70e44324 + uVar4;
    uVar23 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar10 = uVar16 ^ uVar21 ^ uVar5 ^ uVar8;
    uVar5 = uVar10 >> 0x1f | uVar10 << 1;
    uVar10 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar7 = uVar7 + ((uVar12 | uVar23) & uVar22 | uVar12 & uVar23) + (uVar2 >> 0x1b | uVar2 * 0x20)
                    + -0x70e44324 + uVar5;
    uVar12 = uVar17 ^ uVar3 ^ uVar6 ^ uVar9;
    uVar6 = uVar12 >> 0x1f | uVar12 << 1;
    uVar12 = uVar2 >> 2 | uVar2 * 0x40000000;
    uVar22 = uVar22 + ((uVar2 | uVar10) & uVar23 | uVar2 & uVar10) + (uVar7 >> 0x1b | uVar7 * 0x20)
                      + -0x70e44324 + uVar6;
    uVar2 = uVar18 ^ uVar4 ^ uVar8 ^ uVar11;
    uVar8 = uVar2 >> 0x1f | uVar2 << 1;
    uVar23 = uVar23 + ((uVar7 | uVar12) & uVar10 | uVar7 & uVar12) +
                      (uVar22 >> 0x1b | uVar22 * 0x20) + -0x70e44324 + uVar8;
    uVar2 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar7 = uVar19 ^ uVar5 ^ uVar9 ^ uVar13;
    uVar9 = uVar7 >> 0x1f | uVar7 << 1;
    uVar7 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar10 = uVar10 + ((uVar22 | uVar2) & uVar12 | uVar22 & uVar2) +
                      (uVar23 >> 0x1b | uVar23 * 0x20) + -0x70e44324 + uVar9;
    uVar22 = uVar20 ^ uVar6 ^ uVar11 ^ uVar14;
    uVar11 = uVar22 >> 0x1f | uVar22 << 1;
    uVar22 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar12 = uVar12 + ((uVar23 | uVar7) & uVar2 | uVar23 & uVar7) + (uVar10 >> 0x1b | uVar10 * 0x20)
                      + -0x70e44324 + uVar11;
    uVar23 = uVar21 ^ uVar8 ^ uVar13 ^ uVar15;
    uVar13 = uVar23 >> 0x1f | uVar23 << 1;
    uVar23 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar2 = uVar2 + ((uVar10 | uVar22) & uVar7 | uVar10 & uVar22) + (uVar12 >> 0x1b | uVar12 * 0x20)
                    + -0x70e44324 + uVar13;
    uVar10 = uVar3 ^ uVar9 ^ uVar14 ^ uVar16;
    uVar14 = uVar10 >> 0x1f | uVar10 << 1;
    uVar10 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar7 = uVar7 + ((uVar12 | uVar23) & uVar22 | uVar12 & uVar23) + (uVar2 >> 0x1b | uVar2 * 0x20)
                    + -0x70e44324 + uVar14;
    uVar12 = uVar4 ^ uVar11 ^ uVar15 ^ uVar17;
    uVar15 = uVar12 >> 0x1f | uVar12 << 1;
    uVar12 = uVar2 >> 2 | uVar2 * 0x40000000;
    uVar22 = uVar22 + ((uVar2 | uVar10) & uVar23 | uVar2 & uVar10) + (uVar7 >> 0x1b | uVar7 * 0x20)
                      + -0x70e44324 + uVar15;
    uVar2 = uVar5 ^ uVar13 ^ uVar16 ^ uVar18;
    uVar16 = uVar2 >> 0x1f | uVar2 << 1;
    uVar2 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar23 = uVar23 + ((uVar7 | uVar12) & uVar10 | uVar7 & uVar12) +
                      (uVar22 >> 0x1b | uVar22 * 0x20) + -0x70e44324 + uVar16;
    uVar7 = uVar6 ^ uVar14 ^ uVar17 ^ uVar19;
    uVar17 = uVar7 >> 0x1f | uVar7 << 1;
    uVar7 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar10 = uVar10 + ((uVar22 | uVar2) & uVar12 | uVar22 & uVar2) +
                      (uVar23 >> 0x1b | uVar23 * 0x20) + -0x70e44324 + uVar17;
    uVar22 = uVar8 ^ uVar15 ^ uVar18 ^ uVar20;
    uVar18 = uVar22 >> 0x1f | uVar22 << 1;
    uVar22 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar12 = uVar12 + (uVar2 ^ uVar7 ^ uVar23) + (uVar10 >> 0x1b | uVar10 * 0x20) + -0x359d3e2a +
                      uVar18;
    uVar23 = uVar9 ^ uVar16 ^ uVar19 ^ uVar21;
    uVar19 = uVar23 >> 0x1f | uVar23 << 1;
    uVar23 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar2 = uVar2 + (uVar7 ^ uVar22 ^ uVar10) + (uVar12 >> 0x1b | uVar12 * 0x20) + -0x359d3e2a +
                    uVar19;
    uVar10 = uVar11 ^ uVar17 ^ uVar20 ^ uVar3;
    uVar20 = uVar10 >> 0x1f | uVar10 << 1;
    uVar10 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar7 = uVar7 + (uVar22 ^ uVar23 ^ uVar12) + (uVar2 >> 0x1b | uVar2 * 0x20) + -0x359d3e2a +
                    uVar20;
    uVar12 = uVar13 ^ uVar18 ^ uVar21 ^ uVar4;
    uVar21 = uVar12 >> 0x1f | uVar12 << 1;
    uVar12 = uVar2 >> 2 | uVar2 * 0x40000000;
    uVar22 = uVar22 + (uVar23 ^ uVar10 ^ uVar2) + (uVar7 >> 0x1b | uVar7 * 0x20) + -0x359d3e2a +
                      uVar21;
    uVar2 = uVar14 ^ uVar19 ^ uVar3 ^ uVar5;
    uVar24 = uVar2 >> 0x1f | uVar2 << 1;
    uVar2 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar23 = uVar23 + (uVar10 ^ uVar12 ^ uVar7) + (uVar22 >> 0x1b | uVar22 * 0x20) + -0x359d3e2a +
                      uVar24;
    uVar7 = uVar15 ^ uVar20 ^ uVar4 ^ uVar6;
    uVar25 = uVar7 >> 0x1f | uVar7 << 1;
    uVar7 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar10 = uVar10 + (uVar12 ^ uVar2 ^ uVar22) + (uVar23 >> 0x1b | uVar23 * 0x20) + -0x359d3e2a +
                      uVar25;
    uVar22 = uVar16 ^ uVar21 ^ uVar5 ^ uVar8;
    uVar3 = uVar22 >> 0x1f | uVar22 << 1;
    uVar22 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar12 = uVar12 + (uVar2 ^ uVar7 ^ uVar23) + (uVar10 >> 0x1b | uVar10 * 0x20) + -0x359d3e2a +
                      uVar3;
    uVar23 = uVar17 ^ uVar24 ^ uVar6 ^ uVar9;
    uVar4 = uVar23 >> 0x1f | uVar23 << 1;
    uVar23 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar2 = uVar2 + (uVar7 ^ uVar22 ^ uVar10) + (uVar12 >> 0x1b | uVar12 * 0x20) + -0x359d3e2a +
                    uVar4;
    uVar10 = uVar18 ^ uVar25 ^ uVar8 ^ uVar11;
    uVar5 = uVar10 >> 0x1f | uVar10 << 1;
    uVar7 = uVar7 + (uVar22 ^ uVar23 ^ uVar12) + (uVar2 >> 0x1b | uVar2 * 0x20) + -0x359d3e2a +
                    uVar5;
    uVar10 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar12 = uVar19 ^ uVar3 ^ uVar9 ^ uVar13;
    uVar6 = uVar12 >> 0x1f | uVar12 << 1;
    uVar12 = uVar2 >> 2 | uVar2 * 0x40000000;
    uVar22 = uVar22 + (uVar23 ^ uVar10 ^ uVar2) + (uVar7 >> 0x1b | uVar7 * 0x20) + -0x359d3e2a +
                      uVar6;
    uVar2 = uVar20 ^ uVar4 ^ uVar11 ^ uVar14;
    uVar8 = uVar2 >> 0x1f | uVar2 << 1;
    uVar2 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar23 = uVar23 + (uVar10 ^ uVar12 ^ uVar7) + (uVar22 >> 0x1b | uVar22 * 0x20) + -0x359d3e2a +
                      uVar8;
    uVar7 = uVar21 ^ uVar5 ^ uVar13 ^ uVar15;
    uVar9 = uVar7 >> 0x1f | uVar7 << 1;
    uVar7 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar10 = uVar10 + (uVar12 ^ uVar2 ^ uVar22) + (uVar23 >> 0x1b | uVar23 * 0x20) + -0x359d3e2a +
                      uVar9;
    uVar22 = uVar24 ^ uVar6 ^ uVar14 ^ uVar16;
    uVar11 = uVar22 >> 0x1f | uVar22 << 1;
    uVar3 = uVar3 ^ uVar9 ^ uVar16 ^ uVar18;
    uVar12 = uVar12 + (uVar2 ^ uVar7 ^ uVar23) + (uVar10 >> 0x1b | uVar10 * 0x20) + -0x359d3e2a +
                      uVar11;
    uVar22 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar13 = uVar3 >> 0x1f | uVar3 << 1;
    uVar23 = uVar25 ^ uVar8 ^ uVar15 ^ uVar17;
    uVar14 = uVar23 >> 0x1f | uVar23 << 1;
    uVar23 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar2 = uVar2 + (uVar7 ^ uVar22 ^ uVar10) + (uVar12 >> 0x1b | uVar12 * 0x20) + -0x359d3e2a +
                    uVar14;
    uVar3 = uVar4 ^ uVar11 ^ uVar17 ^ uVar19;
    uVar10 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar11 = uVar3 >> 0x1f | uVar3 << 1;
    uVar7 = uVar7 + (uVar22 ^ uVar23 ^ uVar12) + (uVar2 >> 0x1b | uVar2 * 0x20) + -0x359d3e2a +
                    uVar13;
    uVar12 = uVar2 >> 2 | uVar2 * 0x40000000;
    uVar3 = uVar5 ^ uVar14 ^ uVar18 ^ uVar20;
    uVar4 = uVar6 ^ uVar13 ^ uVar19 ^ uVar21;
    uVar3 = uVar3 >> 0x1f | uVar3 << 1;
    uVar22 = uVar22 + (uVar23 ^ uVar10 ^ uVar2) + (uVar7 >> 0x1b | uVar7 * 0x20) + -0x359d3e2a +
                      uVar11;
    uVar5 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar2 = uVar8 ^ uVar11 ^ uVar20 ^ uVar24;
    uVar23 = uVar23 + (uVar10 ^ uVar12 ^ uVar7) + (uVar22 >> 0x1b | uVar22 * 0x20) + -0x359d3e2a +
                      uVar3;
    uVar6 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar7 = uVar9 ^ uVar3 ^ uVar21 ^ uVar25;
    uVar10 = uVar10 + (uVar12 ^ uVar5 ^ uVar22) + (uVar23 >> 0x1b | uVar23 * 0x20) + -0x359d3e2a +
                      (uVar4 >> 0x1f | uVar4 << 1);
    uVar22 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar12 = uVar12 + (uVar5 ^ uVar6 ^ uVar23) + (uVar10 >> 0x1b | uVar10 * 0x20) + -0x359d3e2a +
                      (uVar2 >> 0x1f | uVar2 << 1);
    *(uint *)(param_1 + 0xa8) =
         *(int *)(param_1 + 0xa8) + uVar5 +
         (uVar6 ^ uVar22 ^ uVar10) + (uVar12 >> 0x1b | uVar12 * 0x20) + -0x359d3e2a +
         (uVar7 >> 0x1f | uVar7 << 1);
    *(uint *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + uVar12;
    *(uint *)(param_1 + 0xb0) = (uVar10 >> 2 | uVar10 * 0x40000000) + uVar1;
    *(uint *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + uVar22;
    *(uint *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + uVar6;
    local_8 = local_8 + -1;
    param_2 = param_2 + 0x10;
  } while (local_8 != 0);
  return 0x78;
}

