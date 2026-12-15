// 功能：功能未能确认；可见对 _nc_menu_cursor_pos、wmove 的调用。
// rea decompile_all
// name: pos_menu_cursor
// address: 0x1023c0
// body: available
// range: 0x1023c0-0x1024a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d67d934c46c8b6d9bd58d29e8c0db3d9991f1121d42268ae6e0b07454cc8e6ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int pos_menu_cursor(long param_1)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  long lVar5;
  int local_8;
  undefined4 uStack_4;
  
  local_8 = 0;
  uStack_4 = 0;
  iVar2 = _nc_menu_cursor_pos(param_1,0,&uStack_4,&local_8);
  if (iVar2 == 0) {
    lVar5 = *(long *)(param_1 + 0x40);
    if (lVar5 == 0) {
      lVar5 = *(long *)(_SP + 0x90);
    }
    lVar1 = *(long *)(param_1 + 0x48);
    if (*(long *)(param_1 + 0x48) == 0) {
      lVar1 = lVar5;
    }
    if (((*(uint *)(param_1 + 0xb0) >> 4 & 1) != 0) && (0 < *(short *)(param_1 + 0x28))) {
      local_8 = local_8 + (int)*(short *)(param_1 + 0x12) + (int)*(short *)(param_1 + 0x28) + -1;
    }
    wmove(lVar1,uStack_4,local_8);
    if (lVar5 != lVar1) {
      wcursyncup(lVar1);
      wsyncup(lVar1);
      if (lVar1 == 0) {
        iVar4 = -1;
      }
      else {
        iVar4 = *(short *)(lVar1 + 4) + 1;
      }
      wtouchln(lVar1,0,iVar4,0);
    }
  }
  piVar3 = __errno_location();
  *piVar3 = iVar2;
  return iVar2;
}

