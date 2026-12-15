// 功能：功能未能确认；可见对 unpost_menu、free_menu 的调用。
// rea decompile_all
// name: FUN_0040478c
// address: 0x40478c
// body: available
// range: 0x40478c-0x404817 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b53f0994fc7a646988e1300f8ca096c2f2f34f6cd44386728e179c75ee0f2399
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4047dc to 0x40a404 FUN_0040a404 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040478c(void)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *__ptr;
  ulong uVar3;
  
  uVar3 = 0;
  unpost_menu(DAT_0041c900);
  free_menu(DAT_0041c900);
  while( true ) {
    lVar2 = *(long *)((long)DAT_0041c908 + uVar3 * 8);
    if (lVar2 == 0) break;
    uVar3 = (ulong)((int)uVar3 + 1);
    free_item(lVar2);
  }
  free(DAT_0041c908);
  __ptr = DAT_0041c910;
  while (__ptr != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)*__ptr;
    free((void *)__ptr[1]);
    free((void *)__ptr[2]);
    free((void *)__ptr[3]);
    free(__ptr);
    __ptr = puVar1;
  }
  FUN_0040a404(&DAT_0041c590);
  return;
}

