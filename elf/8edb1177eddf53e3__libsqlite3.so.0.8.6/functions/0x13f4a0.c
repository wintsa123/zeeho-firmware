// 功能：功能未能确认；可见对 sqlite3_value_text、sqlite3_value_bytes 的调用。
// rea decompile_all
// name: FUN_0013f4a0
// address: 0x13f4a0
// body: available
// range: 0x13f4a0-0x13f573 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13f550 to 0x11bf58 FUN_0011bf58 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0013f4a0(long *param_1,int param_2,undefined8 param_3,undefined8 param_4,undefined8 *param_5)

{
  int iVar1;
  void *__src;
  void *__dest;
  undefined8 uVar2;
  long lVar3;
  
  lVar3 = *param_1;
  FUN_0011bf08();
  if (param_2 == 1) {
    __src = (void *)sqlite3_value_text(*param_5);
    iVar1 = sqlite3_value_bytes(*param_5);
    __dest = (void *)sqlite3_malloc(iVar1 + 1);
    param_1[1] = (long)__dest;
    if (__dest == (void *)0x0) {
      uVar2 = 7;
    }
    else {
      memcpy(__dest,__src,(long)iVar1);
      *(undefined1 *)(param_1[1] + (long)iVar1) = 0;
      uVar2 = (**(code **)(*(long *)(lVar3 + 0x18) + 0x18))
                        (*(undefined8 *)(lVar3 + 0x20),param_1[1],iVar1,param_1 + 2);
      if ((int)uVar2 == 0) {
        *(undefined8 *)param_1[2] = *(undefined8 *)(lVar3 + 0x20);
        uVar2 = FUN_0011bf58(param_1);
        return uVar2;
      }
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

