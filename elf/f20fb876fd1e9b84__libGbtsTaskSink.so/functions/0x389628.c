// 功能：功能未能确认；可见对 CsrPmemFree、CsrSchedTimerCancel 的调用。
// rea decompile_all
// name: FUN_00389628
// address: 0x389628
// body: available
// range: 0x389628-0x3897af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00389628(long param_1,long param_2,undefined1 param_3,char param_4)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  long lVar4;
  undefined1 local_1;
  
  lVar4 = *(long *)(param_1 + 0x110);
  *(undefined1 *)(lVar4 + 5) = param_3;
  *(undefined1 *)(param_1 + 0x10f) = 6;
  FUN_003855ec();
  if (*(char *)(param_1 + 0x18) != '\0') {
    *(undefined1 *)(param_1 + 0x1b) = *(undefined1 *)(param_1 + 0x1a);
    *(undefined1 *)(param_1 + 0x1a) = 0x11;
    *(long *)(lVar4 + 0x48) = param_2;
    return;
  }
  if ((param_4 == '\0') || ((*(uint *)(param_1 + 0x28) >> 0x10 & 1) == 0)) {
    *(undefined1 *)(param_1 + 0x1b) = *(undefined1 *)(param_1 + 0x1a);
    *(undefined1 *)(param_1 + 0x1a) = 0x10;
    local_1 = 0;
    CsrPmemFree(*(undefined8 *)(param_1 + 0xe0));
    iVar1 = *(int *)(lVar4 + 8);
    local_1 = 0;
    if (param_2 != 0) {
      local_1 = 0xe;
    }
    *(long *)(param_1 + 0xe0) = param_2;
    if (iVar1 != 0) {
      CsrSchedTimerCancel(iVar1,0,0);
      *(undefined4 *)(lVar4 + 8) = 0;
    }
    uVar3 = CsrSchedTimerSet(5000000,&LAB_00387b9c,0x43,param_1);
    *(undefined4 *)(lVar4 + 8) = uVar3;
    FUN_00383c24(param_1,8,1,&local_1);
    cVar2 = FUN_003861ec(param_1,0,0);
    if (cVar2 != ' ') {
      local_1 = 0;
      FUN_00383c24(param_1,8,1,&local_1);
      FUN_003861ec(param_1,0,0);
    }
    if (*(char *)(param_1 + 0x18) == '\0') {
      FUN_003893dc(param_1,0);
      return;
    }
    *(undefined1 *)(param_1 + 0x19) = 0;
  }
  else {
    *(long *)(lVar4 + 0x48) = param_2;
    *(undefined1 *)(param_1 + 0x1b) = *(undefined1 *)(param_1 + 0x1a);
    *(undefined1 *)(param_1 + 0x1a) = 0x11;
    CsrBtCmL2caDataAbortReq_struct();
    CsrBtCmPutMessageDownstream();
  }
  return;
}

