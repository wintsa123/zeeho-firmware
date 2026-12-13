// 功能：功能未能确认；可见将 0 写入 param_1 偏移 10 处的操作。
// rea decompile_all
// name: FUN_001cda34
// address: 0x1cda34
// body: available
// range: 0x1cda34-0x1cdc0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cda34(ulong *param_1)

{
  long *plVar1;
  long *plVar2;
  ulong *puVar3;
  long lVar4;
  ulong uVar5;
  byte *pbVar6;
  ulong uVar7;
  ulong *puVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong local_280 [80];
  
  lVar9 = 0;
  pbVar6 = (byte *)((long)param_1 + 0x52);
  do {
    *(ulong *)(lVar9 + (long)local_280) =
         (ulong)pbVar6[3] << 0x20 | (ulong)pbVar6[2] << 0x28 |
         (ulong)pbVar6[1] << 0x30 | (ulong)*pbVar6 << 0x38 |
         (ulong)pbVar6[5] << 0x10 | (ulong)pbVar6[4] << 0x18 | (ulong)CONCAT11(pbVar6[6],pbVar6[7]);
    lVar9 = lVar9 + 8;
    pbVar6 = pbVar6 + 8;
  } while (lVar9 != 0x80);
  puVar8 = local_280;
  do {
    uVar7 = puVar8[0xe];
    puVar3 = puVar8 + 1;
    uVar10 = *puVar3;
    puVar8[0x10] = ((uVar7 >> 0x3d | uVar7 << 3) ^ (uVar7 >> 0x13 | uVar7 << 0x2d) ^ uVar7 >> 6) +
                   ((uVar10 >> 8 | uVar10 << 0x38) ^ (uVar10 >> 1 | uVar10 << 0x3f) ^ uVar10 >> 7) +
                   puVar8[9] + *puVar8;
    puVar8 = puVar3;
  } while (local_280 + 0x40 != puVar3);
  lVar9 = 0;
  uVar7 = param_1[4];
  uVar10 = *param_1;
  uVar5 = param_1[2];
  uVar14 = param_1[1];
  uVar12 = param_1[6];
  uVar16 = param_1[5];
  uVar17 = param_1[3];
  uVar18 = param_1[7];
  while( true ) {
    uVar15 = uVar12;
    uVar13 = uVar5;
    uVar12 = uVar10;
    uVar11 = uVar7;
    plVar1 = (long *)((long)local_280 + lVar9);
    plVar2 = (long *)((long)&DAT_00360328 + lVar9);
    lVar9 = lVar9 + 8;
    lVar4 = ((uVar11 >> 0x12 | uVar11 << 0x2e) ^ (uVar11 >> 0xe | uVar11 << 0x32) ^
            (uVar11 >> 0x29 | uVar11 << 0x17)) +
            (uVar15 & (uVar11 ^ 0xffffffffffffffff) ^ uVar11 & uVar16) + *plVar2 + *plVar1 + uVar18;
    uVar7 = lVar4 + uVar17;
    uVar10 = lVar4 + ((uVar12 >> 0x22 | uVar12 << 0x1e) ^ (uVar12 >> 0x1c | uVar12 << 0x24) ^
                     (uVar12 >> 0x27 | uVar12 << 0x19)) +
                     ((uVar14 ^ uVar13) & uVar12 ^ uVar14 & uVar13);
    if (lVar9 == 0x280) break;
    uVar5 = uVar14;
    uVar14 = uVar12;
    uVar12 = uVar16;
    uVar16 = uVar11;
    uVar17 = uVar13;
    uVar18 = uVar15;
  }
  *param_1 = *param_1 + uVar10;
  param_1[1] = param_1[1] + uVar12;
  param_1[2] = param_1[2] + uVar14;
  param_1[3] = param_1[3] + uVar13;
  param_1[4] = param_1[4] + uVar7;
  param_1[5] = param_1[5] + uVar11;
  param_1[6] = param_1[6] + uVar16;
  param_1[7] = param_1[7] + uVar15;
  *(undefined2 *)(param_1 + 10) = 0;
  return;
}

