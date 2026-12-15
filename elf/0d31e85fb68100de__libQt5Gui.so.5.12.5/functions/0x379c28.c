// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_00379c28
// address: 0x379c28
// body: available
// range: 0x379c28-0x379d13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00379c28(undefined8 param_1,long param_2)

{
  long lVar1;
  long extraout_x1;
  long extraout_x1_00;
  long lVar2;
  long lVar3;
  long lVar4;
  
  while( true ) {
    lVar2 = *(long *)(param_2 + 8);
    if (lVar2 == 0) {
      *(undefined1 *)(param_2 + 0x20) = 0;
      return;
    }
    if (*(char *)(lVar2 + 0x20) == '\0') break;
    lVar3 = *(long *)(lVar2 + 8);
    lVar4 = *(long *)(lVar3 + 0x10);
    if (lVar4 == lVar2) {
      lVar1 = *(long *)(lVar3 + 0x18);
    }
    else {
      lVar1 = lVar4;
    }
    if ((lVar1 == 0) || (*(char *)(lVar1 + 0x20) == '\0')) {
      if ((*(long *)(lVar2 + 0x18) == param_2) && (lVar4 == lVar2)) {
        FUN_00379b6c(param_1,lVar4);
        param_2 = extraout_x1;
      }
      else if ((*(long *)(lVar2 + 0x10) == param_2) && (*(long *)(lVar3 + 0x18) == lVar2)) {
        FUN_00379bcc(param_1,lVar2);
        param_2 = extraout_x1_00;
      }
      lVar2 = *(long *)(param_2 + 8);
      lVar4 = *(long *)(lVar3 + 0x10);
      if (lVar4 == lVar2) {
        FUN_00379bcc();
        *(undefined1 *)(lVar4 + 0x20) = 0;
      }
      else {
        FUN_00379b6c(param_1,lVar3);
        *(undefined1 *)(lVar2 + 0x20) = 0;
      }
      *(undefined1 *)(lVar3 + 0x20) = 1;
      return;
    }
    *(undefined1 *)(lVar2 + 0x20) = 0;
    *(undefined1 *)(lVar1 + 0x20) = 0;
    *(undefined1 *)(lVar3 + 0x20) = 1;
    param_2 = lVar3;
  }
  return;
}

