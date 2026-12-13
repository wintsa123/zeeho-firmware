// 功能：功能未能确认；可见将 0 写入 param_1 偏移 6 处的操作。
// rea decompile_all
// name: FUN_00118d98
// address: 0x118d98
// body: available
// range: 0x118d98-0x118e77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00118d98(uint *param_1,char param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined1 *puVar9;
  long lVar10;
  undefined1 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long lVar14;
  
  uVar4 = param_1[7];
  uVar5 = *param_1;
  if (uVar4 + 1 < uVar5) {
    uVar7 = uVar5 - 1;
    lVar10 = *(long *)(param_1 + 2);
    uVar13 = (ulong)uVar4;
    lVar14 = (ulong)uVar7 * 0x10;
    puVar12 = (undefined8 *)(lVar10 + lVar14);
    puVar8 = (undefined8 *)(lVar10 + uVar13 * 0x10);
    uVar1 = *puVar12;
    uVar2 = puVar12[1];
    *param_1 = uVar7;
    *puVar8 = uVar1;
    puVar8[1] = uVar2;
    if (param_2 != '\0') {
      puVar8 = (undefined8 *)(lVar10 + lVar14 + -0x10);
      for (puVar12 = (undefined8 *)(lVar10 + uVar13 * 0x10 + 0x10); puVar12 < puVar8;
          puVar12 = puVar12 + 2) {
        uVar2 = puVar8[1];
        uVar1 = *puVar12;
        uVar3 = puVar12[1];
        *puVar12 = *puVar8;
        puVar12[1] = uVar2;
        *puVar8 = uVar1;
        puVar8[1] = uVar3;
        puVar8 = puVar8 + -2;
      }
      puVar9 = (undefined1 *)(*(long *)(param_1 + 4) + ((ulong)uVar7 - 1));
      for (puVar11 = (undefined1 *)(*(long *)(param_1 + 4) + uVar13 + 1); puVar11 < puVar9;
          puVar11 = puVar11 + 1) {
        uVar6 = *puVar11;
        *puVar11 = *puVar9;
        *puVar9 = uVar6;
        puVar9 = puVar9 + -1;
      }
    }
    *(byte *)(*(long *)(param_1 + 4) + uVar13) = *(byte *)(*(long *)(param_1 + 4) + uVar13) | 4;
    *(byte *)(*(long *)(param_1 + 4) + (ulong)(uVar5 - 2)) =
         *(byte *)(*(long *)(param_1 + 4) + (ulong)(uVar5 - 2)) | 8;
  }
  else {
    *param_1 = uVar4;
  }
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0xffffffff;
  return;
}

