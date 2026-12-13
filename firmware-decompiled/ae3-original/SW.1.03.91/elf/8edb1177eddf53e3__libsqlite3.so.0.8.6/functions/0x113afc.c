// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x40 处的操作。
// rea decompile_all
// name: FUN_00113afc
// address: 0x113afc
// body: available
// range: 0x113afc-0x113b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00113afc(long param_1,uint param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = *(long **)(param_1 + 0x18);
  if ((param_2 & 1) != 0) {
    lVar3 = *(long *)(param_1 + 0x40);
    if (plVar1[2] == param_1) {
      plVar1[2] = lVar3;
    }
    lVar2 = *(long *)(param_1 + 0x38);
    if (lVar2 == 0) {
      plVar1[1] = lVar3;
    }
    else {
      *(long *)(lVar2 + 0x40) = lVar3;
    }
    if (*(long *)(param_1 + 0x40) == 0) {
      *plVar1 = lVar2;
      if (lVar2 == 0) {
        *(undefined1 *)((long)plVar1 + 0x2d) = 2;
      }
    }
    else {
      *(long *)(*(long *)(param_1 + 0x40) + 0x38) = lVar2;
    }
  }
  if (((param_2 & 0xff) >> 1 & 1) != 0) {
    lVar3 = *plVar1;
    *(long *)(param_1 + 0x38) = lVar3;
    *(undefined8 *)(param_1 + 0x40) = 0;
    if (lVar3 == 0) {
      plVar1[1] = param_1;
      if (*(char *)((long)plVar1 + 0x2c) != '\0') {
        *(undefined1 *)((long)plVar1 + 0x2d) = 1;
      }
    }
    else {
      *(long *)(lVar3 + 0x40) = param_1;
    }
    *plVar1 = param_1;
    if ((plVar1[2] == 0) && ((*(ushort *)(param_1 + 0x34) >> 3 & 1) == 0)) {
      plVar1[2] = param_1;
    }
  }
  return;
}

