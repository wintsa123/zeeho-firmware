// 功能：功能未能确认；可见对 _rl_scxt_alloc、rl_maybe_save_line 的调用。
// rea decompile_all
// name: FUN_0011dd90
// address: 0x11dd90
// body: available
// range: 0x11dd90-0x11df13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11df08 to 0x1157b0 _rl_nsearch_cleanup (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011dd90(int param_1,uint param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  uint uVar4;
  ulong uVar5;
  
  lVar2 = _rl_scxt_alloc(2,0);
  if (param_1 == -1) {
    *(uint *)(lVar2 + 4) = *(uint *)(lVar2 + 4) | 1;
  }
  if (((rl_editing_mode == 0) && (_rl_keymap == vi_movement_keymap)) &&
     ((param_2 & 0xffffffef) == 0x2f)) {
    *(uint *)(lVar2 + 4) = *(uint *)(lVar2 + 4) | 0x10;
  }
  *(undefined4 *)(lVar2 + 0x60) = *(undefined4 *)(lVar2 + 0x38);
  *(int *)(lVar2 + 100) = param_1;
  rl_maybe_save_line();
  rl_undo_list = 0;
  *rl_line_buffer = 0;
  rl_point = 0;
  rl_end = 0;
  if (param_2 == 0) {
    param_2 = 0x3a;
  }
  uVar3 = _rl_make_prompt_for_search(param_2);
  rl_message("%s",uVar3);
  xfree(uVar3);
  uVar5 = rl_readline_state | 0x100;
  uVar4 = (uint)rl_readline_state;
  rl_readline_state = uVar5;
  _rl_nscxt = lVar2;
  if ((uVar4 >> 0x13 & 1) == 0) {
    do {
      iVar1 = _rl_search_getchar(lVar2);
      if (iVar1 < 0) {
        FUN_0011d46c(lVar2);
        goto LAB_0011deb8;
      }
      if (iVar1 == 0) break;
      iVar1 = FUN_0011d4c8(lVar2,iVar1);
      if (iVar1 < 0) goto LAB_0011deb8;
    } while (iVar1 != 0);
    iVar1 = FUN_0011d8c8(lVar2);
    if (-1 < iVar1) {
      uVar3 = _rl_nsearch_cleanup(lVar2,iVar1);
      return uVar3;
    }
LAB_0011deb8:
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

