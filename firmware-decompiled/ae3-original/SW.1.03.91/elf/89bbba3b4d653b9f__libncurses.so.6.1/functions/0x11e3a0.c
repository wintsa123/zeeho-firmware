// 功能：功能未能确认；可见对 _nc_freewin、_nc_flush_sp 的调用。
// rea decompile_all
// name: delscreen
// address: 0x11e3a0
// body: available
// range: 0x11e3a0-0x11e5a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void delscreen(void *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  long lVar4;
  
  pvVar3 = _nc_screen_chain;
  pvVar2 = (void *)0x0;
  while( true ) {
    pvVar1 = pvVar3;
    if (pvVar1 == (void *)0x0) {
      return;
    }
    pvVar3 = *(void **)((long)pvVar1 + 0x538);
    if (param_1 == pvVar1) break;
    pvVar2 = pvVar1;
  }
  if (pvVar2 == (void *)0x0) {
    _nc_screen_chain = pvVar3;
  }
  else {
    *(void **)((long)pvVar2 + 0x538) = pvVar3;
  }
  _nc_freewin(*(undefined8 *)((long)param_1 + 0x80));
  _nc_freewin(*(undefined8 *)((long)param_1 + 0x88));
  _nc_freewin(*(undefined8 *)((long)param_1 + 0x90));
  if (*(long *)((long)param_1 + 0x318) != 0) {
    if (*(long *)(*(long *)((long)param_1 + 0x318) + 0x10) != 0) {
      for (lVar4 = 0; pvVar3 = *(void **)(*(long *)((long)param_1 + 0x318) + 0x10),
          (int)lVar4 < (int)*(short *)(*(long *)((long)param_1 + 0x318) + 0x1a); lVar4 = lVar4 + 1)
      {
        pvVar3 = *(void **)((long)pvVar3 + lVar4 * 0x18);
        if (pvVar3 != (void *)0x0) {
          free(pvVar3);
        }
        pvVar3 = *(void **)(*(long *)(*(long *)((long)param_1 + 0x318) + 0x10) + lVar4 * 0x18 + 8);
        if (pvVar3 != (void *)0x0) {
          free(pvVar3);
        }
      }
      free(pvVar3);
    }
    free(*(void **)((long)param_1 + 0x318));
    *(undefined8 *)((long)param_1 + 0x318) = 0;
  }
  FUN_0011e288(*(undefined8 *)((long)param_1 + 0x98));
  *(undefined8 *)((long)param_1 + 0x98) = 0;
  FUN_0011e288(*(undefined8 *)((long)param_1 + 0xa0));
  *(undefined8 *)((long)param_1 + 0xa0) = 0;
  if (*(void **)((long)param_1 + 0x2e0) != (void *)0x0) {
    free(*(void **)((long)param_1 + 0x2e0));
  }
  if (*(void **)((long)param_1 + 0x3b8) != (void *)0x0) {
    free(*(void **)((long)param_1 + 0x3b8));
  }
  if (*(void **)((long)param_1 + 0x3c8) != (void *)0x0) {
    free(*(void **)((long)param_1 + 0x3c8));
  }
  if (*(void **)((long)param_1 + 0x560) != (void *)0x0) {
    free(*(void **)((long)param_1 + 0x560));
  }
  if (*(void **)((long)param_1 + 0x540) != (void *)0x0) {
    free(*(void **)((long)param_1 + 0x540));
  }
  if (*(void **)((long)param_1 + 0x548) != (void *)0x0) {
    free(*(void **)((long)param_1 + 0x548));
  }
  if (*(void **)((long)param_1 + 0x550) != (void *)0x0) {
    free(*(void **)((long)param_1 + 0x550));
  }
  if (*(void **)((long)param_1 + 0x3f8) != (void *)0x0) {
    free(*(void **)((long)param_1 + 0x3f8));
  }
  if (*(void **)((long)param_1 + 0x400) != (void *)0x0) {
    free(*(void **)((long)param_1 + 0x400));
  }
  _nc_flush_sp(param_1);
  del_curterm_sp(param_1,*(undefined8 *)((long)param_1 + 0x30));
  if (*(void **)((long)param_1 + 0x10) != (void *)0x0) {
    free(*(void **)((long)param_1 + 0x10));
  }
  if (_nc_prescreen == param_1) {
    _nc_prescreen = (void *)0x0;
  }
  free(param_1);
  if (SP == param_1) {
    SP = (void *)0x0;
    curscr = 0;
    newscr = 0;
    stdscr = 0;
    COLORS = 0;
    COLOR_PAIRS = 0;
  }
  return;
}

