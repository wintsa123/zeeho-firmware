// 功能：功能未能确认；可见对 nl_object_get_msgtype、nl_cache_include 的调用。
// rea decompile_all
// name: FUN_001093d4
// address: 0x1093d4
// body: available
// range: 0x1093d4-0x109563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5ffb23a55eb96d1ed3f6a956e985d4bf379ad4307112e9f6ec38f6dae11aaa55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x109540 to 0x106520 <EXTERNAL>::nl_cache_include_v2 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x109560 to 0x106bd0 <EXTERNAL>::nl_cache_include (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001093d4(undefined8 param_1,long param_2,code *param_3,code *param_4,undefined8 param_5)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  
  iVar1 = nl_object_get_msgtype(param_2);
  if (iVar1 != 0x18) {
    if (param_4 == (code *)0x0) {
      uVar6 = nl_cache_include(param_1,param_2,param_3,param_5);
      return uVar6;
    }
    uVar6 = nl_cache_include_v2(param_1,param_2,param_4);
    return uVar6;
  }
  lVar2 = nl_cache_search(param_1,param_2);
  if (lVar2 != 0) {
    nl_cache_remove();
  }
  if (*(char *)(param_2 + 0x108) == '\0') {
    nl_cache_move(param_1,param_2);
    if (lVar2 == 0) {
      if (param_4 != (code *)0x0) {
        (*param_4)(param_1,0,param_2,0,1,param_5);
        return 0;
      }
      if (param_3 == (code *)0x0) {
        return 0;
      }
      (*param_3)(param_1,param_2,1,param_5);
      return 0;
    }
    if ((param_3 == (code *)0x0 && param_4 == (code *)0x0) ||
       (lVar3 = nl_object_diff64(lVar2,param_2), lVar3 == 0)) goto LAB_001094cc;
    if (param_4 == (code *)0x0) {
      uVar6 = 5;
      goto LAB_001094e0;
    }
    uVar6 = 5;
    lVar4 = lVar2;
    lVar5 = param_2;
  }
  else {
    if (param_4 == (code *)0x0) {
      if (param_3 == (code *)0x0) goto LAB_001094cc;
      uVar6 = 2;
LAB_001094e0:
      (*param_3)(param_1,param_2,uVar6,param_5);
      goto LAB_001094cc;
    }
    uVar6 = 2;
    lVar3 = 0;
    lVar5 = 0;
    lVar4 = param_2;
  }
  (*param_4)(param_1,lVar4,lVar5,lVar3,uVar6,param_5);
LAB_001094cc:
  nl_object_put(lVar2);
  return 0;
}

