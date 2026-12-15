// 功能：功能未能确认；可见对 _rl_char_search_internal、_rl_read_mbchar 的调用。
// rea decompile_all
// name: rl_vi_char_search
// address: 0x11b704
// body: available
// range: 0x11b704-0x11b887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11b77c to 0x115990 _rl_char_search_internal (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong rl_vi_char_search(undefined4 param_1,int param_2)

{
  int iVar1;
  ulong uVar2;
  uint uVar3;
  
  if (param_2 == 0x3b || param_2 == 0x2c) {
    if ((DAT_001531d8 != 0) && (DAT_001531b4 != 0)) {
      DAT_001531b8 = DAT_001531d8;
      if (param_2 != 0x3b) {
        DAT_001531b8 = -DAT_001531d8;
      }
      goto LAB_0011b75c;
    }
    uVar3 = 1;
    goto LAB_0011b7f8;
  }
  if (param_2 == 0x54) {
    DAT_001531b8 = -1;
LAB_0011b828:
    DAT_001531d8 = DAT_001531b8;
  }
  else {
    if (0x54 < param_2) {
      if (param_2 == 0x66) {
        DAT_001531b8 = 2;
      }
      else {
        if (param_2 != 0x74) goto LAB_0011b794;
        DAT_001531b8 = 1;
      }
      goto LAB_0011b828;
    }
    if (param_2 == 0x46) {
      DAT_001531b8 = -2;
      goto LAB_0011b828;
    }
  }
LAB_0011b794:
  if (_rl_vi_redoing != 0) {
LAB_0011b75c:
    uVar2 = _rl_char_search_internal(param_1,DAT_001531b8,&DAT_001531a4,DAT_001531b4);
    return uVar2;
  }
  if (((uint)rl_readline_state >> 0x13 & 1) == 0) {
    iVar1 = _rl_read_mbchar(&DAT_001531a4,0x10);
    if (0 < iVar1) {
      DAT_001531b4 = iVar1;
      goto LAB_0011b75c;
    }
    uVar3 = 0xffffffff;
  }
  else {
    _rl_callback_data = _rl_callback_data_alloc(param_1);
    *(int *)(_rl_callback_data + 8) = param_2;
    *(int *)(_rl_callback_data + 4) = DAT_001531b8;
    _rl_callback_func = FUN_00118d58;
    rl_readline_state = rl_readline_state | 0x800000;
    uVar3 = 0;
  }
LAB_0011b7f8:
  return (ulong)uVar3;
}

