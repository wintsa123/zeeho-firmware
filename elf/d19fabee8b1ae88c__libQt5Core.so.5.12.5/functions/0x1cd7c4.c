// 功能：功能未能确认；可见将 0 写入 param_1 偏移 10 处的操作。
// rea decompile_all
// name: FUN_001cd7c4
// address: 0x1cd7c4
// body: available
// range: 0x1cd7c4-0x1cd967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cd7c4(uint *param_1)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  uint *puVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint local_100 [64];
  
  lVar11 = 0;
  pbVar8 = (byte *)((long)param_1 + 0x2a);
  do {
    *(uint *)(lVar11 + (long)local_100) =
         (uint)pbVar8[1] << 0x10 | (uint)*pbVar8 << 0x18 | (uint)CONCAT11(pbVar8[2],pbVar8[3]);
    lVar11 = lVar11 + 4;
    pbVar8 = pbVar8 + 4;
  } while (lVar11 != 0x40);
  puVar9 = local_100;
  do {
    uVar6 = puVar9[0xe];
    puVar3 = puVar9 + 1;
    uVar17 = *puVar3;
    puVar9[0x10] = ((uVar6 >> 0x13 | uVar6 << 0xd) ^ (uVar6 >> 0x11 | uVar6 << 0xf) ^ uVar6 >> 10) +
                   ((uVar17 >> 0x12 | uVar17 << 0xe) ^ (uVar17 >> 7 | uVar17 << 0x19) ^ uVar17 >> 3)
                   + puVar9[9] + *puVar9;
    puVar9 = puVar3;
  } while (local_100 + 0x30 != puVar3);
  lVar11 = 0;
  uVar6 = param_1[1];
  uVar17 = param_1[3];
  uVar7 = param_1[5];
  uVar10 = param_1[4];
  uVar13 = param_1[2];
  uVar18 = param_1[7];
  uVar15 = param_1[6];
  uVar12 = *param_1;
  while( true ) {
    uVar16 = uVar7;
    uVar14 = uVar6;
    piVar1 = (int *)((long)local_100 + lVar11);
    piVar2 = (int *)((long)&DAT_00360228 + lVar11);
    lVar11 = lVar11 + 4;
    iVar4 = ((uVar10 >> 0xb | uVar10 << 0x15) ^ (uVar10 >> 6 | uVar10 << 0x1a) ^
            (uVar10 >> 0x19 | uVar10 << 7)) + (uVar15 & (uVar10 ^ 0xffffffff) ^ uVar10 & uVar16) +
            *piVar2 + *piVar1 + uVar18;
    uVar18 = iVar4 + uVar17;
    uVar5 = iVar4 + ((uVar12 >> 0xd | uVar12 << 0x13) ^ (uVar12 >> 2 | uVar12 << 0x1e) ^
                    (uVar12 >> 0x16 | uVar12 << 10)) +
                    ((uVar14 ^ uVar13) & uVar12 ^ uVar14 & uVar13);
    if (lVar11 == 0x100) break;
    uVar6 = uVar12;
    uVar17 = uVar13;
    uVar7 = uVar10;
    uVar10 = uVar18;
    uVar13 = uVar14;
    uVar18 = uVar15;
    uVar15 = uVar16;
    uVar12 = uVar5;
  }
  *param_1 = *param_1 + uVar5;
  param_1[1] = param_1[1] + uVar12;
  param_1[2] = param_1[2] + uVar14;
  param_1[3] = param_1[3] + uVar13;
  param_1[4] = param_1[4] + uVar18;
  param_1[5] = param_1[5] + uVar10;
  param_1[6] = param_1[6] + uVar16;
  param_1[7] = param_1[7] + uVar15;
  *(undefined2 *)(param_1 + 10) = 0;
  return;
}

