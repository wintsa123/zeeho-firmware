// 功能：功能未能确认；可见对 sqlite3_value_text、sqlite3_result_int64 的调用。
// rea decompile_all
// name: FUN_00156ef0
// address: 0x156ef0
// body: available
// range: 0x156ef0-0x156fbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x156f80 to 0x10eb40 sqlite3_result_int64 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00156ef0(undefined8 param_1,int param_2,long param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  char *pcVar4;
  ulong uVar5;
  ulong uVar6;
  
  lVar2 = FUN_0013f574(param_1,param_3,param_1);
  if (lVar2 != 0) {
    if (param_2 == 2) {
      uVar3 = sqlite3_value_text(*(undefined8 *)(param_3 + 8));
      pcVar4 = (char *)FUN_00156c4c(lVar2,uVar3,0,param_1);
    }
    else {
      pcVar4 = *(char **)(lVar2 + 8);
    }
    if (pcVar4 != (char *)0x0) {
      if (*pcVar4 == '\x06') {
        uVar6 = (ulong)*(uint *)(pcVar4 + 4);
        lVar2 = 0;
        for (uVar5 = 1; (uint)uVar5 <= (uint)uVar6; uVar5 = (ulong)(uint)((int)uVar5 + iVar1)) {
          iVar1 = FUN_00117c50(pcVar4 + uVar5 * 0x10);
          lVar2 = lVar2 + 1;
        }
      }
      else {
        lVar2 = 0;
      }
      sqlite3_result_int64(param_1,lVar2);
      return;
    }
  }
  return;
}

