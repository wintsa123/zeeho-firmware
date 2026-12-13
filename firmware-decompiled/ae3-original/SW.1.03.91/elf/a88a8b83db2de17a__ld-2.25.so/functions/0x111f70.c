// 功能：移除 slotinfo。
// rea decompile_all
// name: remove_slotinfo
// address: 0x111f70
// body: available
// range: 0x111f70-0x1120bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x112098 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1120b8 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 remove_slotinfo(long param_1,ulong *param_2,long param_3,char param_4)

{
  ulong uVar1;
  char cVar2;
  ulong uVar3;
  
  uVar3 = param_1 - param_3;
  if (uVar3 < *param_2) {
    if (param_2[uVar3 * 2 + 3] != 0) {
      if (*(long *)(param_2[uVar3 * 2 + 3] + 0x440) != param_1) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("old_map->l_tls_modid == idx","dl-close.c",0x50,"remove_slotinfo");
      }
      param_2[uVar3 * 2 + 2] = DAT_0012d010 + 1;
      param_2[uVar3 * 2 + 3] = 0;
    }
    if (DAT_0012cfd8 != param_1) {
      return 1;
    }
  }
  else if (param_2[1] == 0) {
    if (param_4 != '\0') {
                    /* WARNING: Subroutine does not return */
      __assert_fail("! should_be_there","dl-close.c",0x3b,"remove_slotinfo");
    }
  }
  else {
    cVar2 = remove_slotinfo(param_1,param_2[1],*param_2 + param_3);
    if (cVar2 != '\0') {
      return 1;
    }
    param_1 = param_3 + *param_2;
    uVar3 = param_1 - param_3;
  }
  param_2 = param_2 + uVar3 * 2 + 1;
  uVar1 = 0;
  if (param_3 == 0) {
    uVar1 = DAT_0012cfe8 + 1;
  }
  while( true ) {
    if (uVar3 <= uVar1) {
      return 0;
    }
    param_1 = param_1 + -1;
    if (*param_2 != 0) break;
    uVar3 = param_1 - param_3;
    param_2 = param_2 + -2;
  }
  DAT_0012cfd8 = param_1;
  return 1;
}

