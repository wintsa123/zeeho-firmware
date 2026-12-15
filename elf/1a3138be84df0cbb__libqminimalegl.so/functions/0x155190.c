// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x278 处的操作。
// rea decompile_all
// name: FUN_00155190
// address: 0x155190
// body: available
// range: 0x155190-0x1551eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00155190(long param_1,int param_2,long param_3)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  
  if (param_2 - 1U < 3) {
    lVar2 = param_1 + (long)param_2 * 0x10;
    lVar3 = *(long *)(lVar2 + 0x2f8);
    if (lVar3 == 0) {
      uVar1 = 0x8a;
    }
    else {
      lVar2 = *(long *)(lVar2 + 0x300);
      if (param_3 <= lVar2) {
        *(int *)(param_1 + 0x278) = param_2;
        *(long *)(param_1 + 0x280) = lVar3;
        *(long *)(param_1 + 0x288) = param_3;
        *(long *)(param_1 + 0x290) = lVar2;
        return 0;
      }
      uVar1 = 0x83;
    }
  }
  else {
    uVar1 = 0x84;
  }
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  return 1;
}

