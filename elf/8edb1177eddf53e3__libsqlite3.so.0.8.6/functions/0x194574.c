// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// rea decompile_all
// name: FUN_00194574
// address: 0x194574
// body: available
// range: 0x194574-0x19462f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00194574(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  int *piVar5;
  
  piVar5 = (int *)*param_2;
  sqlite3_free(param_2[2]);
  iVar2 = *(int *)((long)param_2 + 0xc) + 1;
  *(int *)((long)param_2 + 0xc) = iVar2;
  if (param_2[3] == 0) {
    if (piVar5[2] < iVar2) {
      param_2[2] = 0;
    }
    else {
      uVar3 = FUN_0019452c(param_1,(long)iVar2 + ((long)*piVar5 << 0x25));
      param_2[2] = uVar3;
    }
  }
  else {
    param_2[2] = param_2[3];
    param_2[3] = 0;
  }
  plVar4 = (long *)param_2[2];
  if (plVar4 != (long *)0x0) {
    lVar1 = plVar4[1];
    iVar2 = *(int *)((long)plVar4 + 0xc);
    *(int *)(param_2 + 7) = iVar2;
    if (iVar2 < (int)lVar1) {
      iVar2 = FUN_0012102c(*plVar4 + (long)iVar2,(long)param_2 + 0x3c);
      *(int *)(param_2 + 7) = *(int *)(param_2 + 7) + iVar2;
    }
    else {
      *(int *)((long)param_2 + 0x3c) = (int)lVar1 + 1;
    }
  }
  return;
}

