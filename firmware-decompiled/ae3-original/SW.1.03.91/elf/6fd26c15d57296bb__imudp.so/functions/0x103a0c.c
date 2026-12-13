// 功能：功能未能确认；可见对 dbgSetThrdName、pthread_attr_init 的调用。
// rea decompile_all
// name: FUN_00103a0c
// address: 0x103a0c
// body: available
// range: 0x103a0c-0x103b57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a48e023e3499772f8a358414f009980eeca2f9ba42f27105dc8991c3fc3a306c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00103a0c(undefined8 param_1)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  pthread_t *__newthread;
  pthread_attr_t pStack_40;
  
  dbgSetThrdName("imudp.c");
  pthread_attr_init(&pStack_40);
  pthread_attr_setstacksize(&pStack_40,0x400000);
  puVar1 = &DAT_00115860;
  for (iVar2 = 0; __newthread = puVar1 + -2, iVar2 < *(char *)(DAT_00115808 + 0x30) + -1;
      iVar2 = iVar2 + 1) {
    *puVar1 = param_1;
    pthread_create(__newthread,&pStack_40,FUN_0010387c,__newthread);
    puVar1 = puVar1 + 0x1d;
  }
  pthread_attr_destroy(&pStack_40);
  (&DAT_00115860)[(long)iVar2 * 0x1d] = param_1;
  (&DAT_00115858)[(long)iVar2 * 0x3a] = iVar2;
  FUN_0010387c(__newthread);
  for (lVar3 = 0; (int)lVar3 < *(char *)(DAT_00115808 + 0x30) + -1; lVar3 = lVar3 + 1) {
    pthread_kill((&DAT_00115850)[lVar3 * 0x1d],0x15);
  }
  for (lVar3 = 0; (int)lVar3 < *(char *)(DAT_00115808 + 0x30) + -1; lVar3 = lVar3 + 1) {
    pthread_join((&DAT_00115850)[lVar3 * 0x1d],(void **)0x0);
  }
  return 0;
}

