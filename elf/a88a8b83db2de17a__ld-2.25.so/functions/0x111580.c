// 功能：功能未能确认；可见对 _dl_debug_printf、_dl_debug_printf_c 的调用。
// rea decompile_all
// name: _dl_show_scope
// address: 0x111580
// body: available
// range: 0x111580-0x111703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1116c0 to 0x10e430 _dl_debug_printf (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1116e4 to 0x10e430 _dl_debug_printf (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x111700 to 0x10e430 _dl_debug_printf (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _dl_show_scope(long param_1,int param_2)

{
  uint uVar1;
  long *plVar2;
  char *pcVar3;
  ulong uVar4;
  long lVar5;
  
  pcVar3 = *(char **)(param_1 + 8);
  if (*pcVar3 == '\0') {
    pcVar3 = "<main program>";
    if ((char *)*_dl_argv != (char *)0x0) {
      pcVar3 = (char *)*_dl_argv;
    }
  }
  _dl_debug_printf("object=%s [%lu]\n",pcVar3,*(undefined8 *)(param_1 + 0x30));
  if (*(long *)(param_1 + 0x380) == 0) {
    _dl_debug_printf(" no scope\n");
    _dl_debug_printf("\n");
    return;
  }
  lVar5 = (long)param_2 << 3;
  if (*(long *)(*(long *)(param_1 + 0x380) + (long)param_2 * 8) == 0) {
    _dl_debug_printf("\n");
    return;
  }
  do {
    _dl_debug_printf(" scope %u:",param_2);
    plVar2 = *(long **)(*(long *)(param_1 + 0x380) + lVar5);
    if ((int)plVar2[1] != 0) {
      uVar4 = 0;
      do {
        pcVar3 = *(char **)(*(long *)(*plVar2 + uVar4 * 8) + 8);
        if (*pcVar3 == '\0') {
          pcVar3 = "<program name unknown>";
          if ((char *)*_dl_argv != (char *)0x0) {
            pcVar3 = (char *)*_dl_argv;
          }
        }
        _dl_debug_printf_c(&DAT_0011a7c8,pcVar3);
        uVar1 = (int)uVar4 + 1;
        uVar4 = (ulong)uVar1;
        plVar2 = *(long **)(*(long *)(param_1 + 0x380) + lVar5);
      } while (uVar1 < *(uint *)(plVar2 + 1));
    }
    _dl_debug_printf_c("\n");
    lVar5 = lVar5 + 8;
    param_2 = param_2 + 1;
  } while (*(long *)(*(long *)(param_1 + 0x380) + lVar5) != 0);
  _dl_debug_printf("\n");
  return;
}

