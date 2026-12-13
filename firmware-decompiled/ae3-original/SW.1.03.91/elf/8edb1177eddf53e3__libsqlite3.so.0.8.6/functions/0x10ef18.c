// 功能：功能未能确认；函数体调用了 FUN_0013a0f4、FUN_00128718。
// rea decompile_all
// name: FUN_0010ef18
// address: 0x10ef18
// body: available
// range: 0x10ef18-0x10ef97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010ef18(undefined8 param_1,long param_2)

{
  long *plVar1;
  undefined4 uVar2;
  long *plVar3;
  int iVar4;
  
  plVar3 = *(long **)(param_2 + 0x30);
  for (iVar4 = 0; iVar4 < *(int *)(param_2 + 0x38); iVar4 = iVar4 + 1) {
    if (*(undefined4 **)(*plVar3 + 0x20) == (undefined4 *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = **(undefined4 **)(*plVar3 + 0x20);
    }
    FUN_0013a0f4(param_1,0x9e,(int)plVar3[2],uVar2);
    plVar1 = plVar3 + 1;
    plVar3 = plVar3 + 3;
    FUN_00128718(param_1,*plVar1,0xfffffff8);
  }
  return;
}

