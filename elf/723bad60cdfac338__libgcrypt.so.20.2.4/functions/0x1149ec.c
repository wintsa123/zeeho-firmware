// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001149ec
// address: 0x1149ec
// body: available
// range: 0x1149ec-0x114ba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001149ec(uint *param_1,undefined1 *param_2)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  undefined4 local_140;
  uint auStack_13c [15];
  uint local_100 [64];
  
  uVar6 = *param_1;
  uVar10 = param_1[1];
  uVar7 = param_1[2];
  uVar11 = param_1[3];
  uVar8 = param_1[4];
  uVar12 = param_1[5];
  uVar9 = param_1[6];
  uVar13 = param_1[7];
  puVar17 = auStack_13c;
  do {
    puVar3 = puVar17 + 1;
    *(undefined1 *)((long)puVar17 + -1) = *param_2;
    *(undefined1 *)((long)puVar17 + -2) = param_2[1];
    *(undefined1 *)((long)puVar17 + -3) = param_2[2];
    *(undefined1 *)(puVar17 + -1) = param_2[3];
    param_2 = param_2 + 4;
    puVar17 = puVar3;
  } while (local_100 + 1 != puVar3);
  lVar14 = 0;
  do {
    *(undefined4 *)(lVar14 + (long)local_100) = *(undefined4 *)((long)auStack_13c + lVar14 + -4);
    lVar14 = lVar14 + 4;
  } while (lVar14 != 0x40);
  puVar17 = local_100;
  do {
    uVar22 = puVar17[0xe];
    puVar3 = puVar17 + 1;
    uVar23 = *puVar3;
    puVar17[0x10] =
         ((uVar22 >> 0x13 | uVar22 << 0xd) ^ (uVar22 >> 0x11 | uVar22 << 0xf) ^ uVar22 >> 10) +
         ((uVar23 >> 0x12 | uVar23 << 0xe) ^ (uVar23 >> 7 | uVar23 << 0x19) ^ uVar23 >> 3) +
         puVar17[9] + *puVar17;
    puVar17 = puVar3;
  } while (local_100 + 0x30 != puVar3);
  lVar14 = 0;
  uVar23 = uVar13;
  uVar18 = uVar9;
  uVar20 = uVar12;
  uVar16 = uVar8;
  uVar22 = uVar11;
  uVar21 = uVar7;
  uVar19 = uVar10;
  uVar15 = uVar6;
  while( true ) {
    piVar1 = (int *)((long)local_100 + lVar14);
    piVar2 = (int *)((long)&DAT_0016c12c + lVar14);
    lVar14 = lVar14 + 4;
    iVar4 = ((uVar16 >> 0xb | uVar16 << 0x15) ^ (uVar16 >> 6 | uVar16 << 0x1a) ^
            (uVar16 >> 0x19 | uVar16 << 7)) + ((uVar20 ^ uVar18) & uVar16 ^ uVar18) +
            *piVar2 + *piVar1 + uVar23;
    uVar22 = iVar4 + uVar22;
    uVar5 = iVar4 + ((uVar15 >> 2 | uVar15 << 0x1e) ^ (uVar15 >> 0xd | uVar15 << 0x13) ^
                    (uVar15 >> 0x16 | uVar15 << 10)) +
                    ((uVar15 | uVar19) & uVar21 | uVar15 & uVar19);
    if (lVar14 == 0x100) break;
    uVar23 = uVar18;
    uVar18 = uVar20;
    uVar20 = uVar16;
    uVar16 = uVar22;
    uVar22 = uVar21;
    uVar21 = uVar19;
    uVar19 = uVar15;
    uVar15 = uVar5;
  }
  *param_1 = uVar6 + uVar5;
  param_1[1] = uVar10 + uVar15;
  param_1[2] = uVar7 + uVar19;
  param_1[3] = uVar11 + uVar21;
  param_1[4] = uVar8 + uVar22;
  param_1[5] = uVar12 + uVar16;
  param_1[6] = uVar9 + uVar20;
  param_1[7] = uVar13 + uVar18;
  return;
}

