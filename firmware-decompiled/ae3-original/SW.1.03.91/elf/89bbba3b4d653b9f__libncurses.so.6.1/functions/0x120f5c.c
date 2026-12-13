// 功能：功能未能确认；可见对 vidputs_sp、_nc_outch_sp 的调用。
// rea decompile_all
// name: FUN_00120f5c
// address: 0x120f5c
// body: available
// range: 0x120f5c-0x12105b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x121038 to 0x1136d0 _nc_putp_sp (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00120f5c(long param_1,uint param_2)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  
  uVar3 = param_2;
  if ((((param_2 >> 0x16 & 1) != 0) && (*(long *)(param_1 + 0x3f8) != 0)) &&
     ((param_2 >> 7 & 1) == 0)) {
    uVar1 = *(uint *)(*(long *)(param_1 + 0x3f8) + (long)(int)(param_2 & 0xff) * 4) & 0xff;
    if (uVar1 == 0) {
      param_2 = param_2 & 0xffbfffff;
    }
    else {
      uVar3 = param_2 & 0xffffff00 | uVar1;
    }
  }
  if ((*(char *)(*(long *)(cur_term + 0x10) + 0x12) != '\0') && ((uVar3 & 0xff) == 0x7e)) {
    uVar3 = param_2 & 0xffffff00 | 0x60;
  }
  if (((param_2 ^ **(uint **)(param_1 + 0x2e0)) & 0xffffff00) != 0) {
    vidputs_sp(param_1,param_2 & 0xffffff00,_nc_outch_sp);
  }
  _nc_outch_sp(param_1,uVar3);
  lVar2 = *(long *)(*(long *)(cur_term + 0x20) + 0x488);
  *(int *)(param_1 + 0x2f8) = *(int *)(param_1 + 0x2f8) + 1;
  if (lVar2 == 0) {
    return;
  }
  _nc_putp_sp(param_1,"char_padding");
  return;
}

