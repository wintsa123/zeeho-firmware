// 功能：功能未能确认；可见对 mvderwin、copywin 的调用。
// rea decompile_all
// name: _nc_Show_Menu
// address: 0x103288
// body: available
// range: 0x103288-0x103357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d67d934c46c8b6d9bd58d29e8c0db3d9991f1121d42268ae6e0b07454cc8e6ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x103344 to 0x101fd0 pos_menu_cursor (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _nc_Show_Menu(short *param_1)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  
  if ((param_1[0x5a] & 3U) != 1) {
    return;
  }
  mvderwin(*(undefined8 *)(param_1 + 0x1c),(int)param_1[0xd] * (int)param_1[0x34],0);
  lVar2 = *(long *)(param_1 + 0x24);
  if (((lVar2 == 0) && (lVar2 = *(long *)(param_1 + 0x20), lVar2 == 0)) &&
     (lVar2 = *(long *)(_SP + 0x90), lVar2 == 0)) {
    iVar3 = -1;
    iVar4 = -1;
  }
  else {
    iVar3 = *(short *)(lVar2 + 4) + 1;
    iVar4 = *(short *)(lVar2 + 6) + 1;
  }
  iVar1 = (int)param_1[1];
  if (iVar4 < param_1[1]) {
    iVar1 = iVar4;
  }
  iVar4 = (int)*param_1;
  if (iVar3 < *param_1) {
    iVar4 = iVar3;
  }
  copywin(*(undefined8 *)(param_1 + 0x1c),lVar2,0,0,0,0,iVar4 + -1,iVar1 + -1,0);
  pos_menu_cursor(param_1);
  return;
}

