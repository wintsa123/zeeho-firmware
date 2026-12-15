// 功能：功能未能确认；函数体调用了 FUN_001206e0。
// rea decompile_all
// name: FUN_00120710
// address: 0x120710
// body: available
// range: 0x120710-0x1207b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00120710(undefined8 param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int extraout_w8;
  undefined8 extraout_x9;
  
  lVar4 = 1;
  lVar2 = *(long *)(param_2 + 0x30);
  if (*(int *)(param_2 + 0x28) < 2) {
    *(undefined8 *)(param_2 + 0x18) = *(undefined8 *)(lVar2 + 0x18);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(lVar2 + 4);
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(lVar2 + 8);
    return;
  }
  do {
    lVar3 = *(long *)(param_2 + lVar4 * 8 + 0x30);
    iVar1 = FUN_001206e0(param_1,lVar2,lVar3);
    if (iVar1 < 1) {
      if (iVar1 == 0) {
        if (*(int *)(lVar3 + 8) != 0) {
          lVar3 = lVar2;
        }
      }
      else {
        lVar3 = lVar2;
      }
    }
    lVar2 = lVar3;
    lVar4 = lVar4 + 1;
    param_1 = extraout_x9;
  } while ((int)lVar4 < extraout_w8);
  *(undefined8 *)(param_2 + 0x18) = *(undefined8 *)(lVar2 + 0x18);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(lVar2 + 4);
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(lVar2 + 8);
  return;
}

