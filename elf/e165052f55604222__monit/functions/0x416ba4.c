// 功能：处理 alert。
// rea decompile_all
// name: handle_alert
// address: 0x416ba4
// body: available
// range: 0x416ba4-0x416caf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x416bd0 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool handle_alert(long param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 local_108;
  undefined1 auStack_100 [256];
  
  if (param_1 == 0) {
    LogCritical("AssertException: E at %s:%d\naborting..\n","src/alert.c",0x127);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  lVar6 = *(long *)(param_1 + 0x18);
  if ((*(long *)(lVar6 + 0x60) == 0) && (DAT_004a5e48 == (undefined8 *)0x0)) {
    bVar1 = false;
  }
  else {
    memset(auStack_100,0,0x100);
    local_108 = List_new();
    for (lVar4 = *(long *)(lVar6 + 0x60); lVar4 != 0; lVar4 = *(long *)(lVar4 + 0x38)) {
      FUN_004166f4(local_108,lVar4,param_1,auStack_100);
    }
    for (puVar5 = DAT_004a5e48; puVar5 != (undefined8 *)0x0; puVar5 = (undefined8 *)puVar5[7]) {
      cVar2 = _hasRecipient(*(undefined8 *)(lVar6 + 0x60),*puVar5);
      if (cVar2 == '\0') {
        FUN_004166f4(local_108,puVar5,param_1,auStack_100);
      }
    }
    iVar3 = List_length(local_108);
    if (iVar3 == 0) {
      bVar1 = false;
    }
    else {
      cVar2 = FUN_004161cc(local_108);
      bVar1 = cVar2 != '\0';
    }
    List_free(&local_108);
  }
  return bVar1;
}

