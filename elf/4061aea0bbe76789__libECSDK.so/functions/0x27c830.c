// 功能：功能未能确认；可见对 outsig_send、pthread_join 的调用。
// rea decompile_all
// name: mDNSInterface_StopService
// address: 0x27c830
// body: available
// range: 0x27c830-0x27c8db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int mDNSInterface_StopService(void)

{
  void *__ptr;
  undefined8 uVar1;
  int iVar2;
  
  DAT_00531c74 = 1;
  outsig_send();
  iVar2 = 0;
  __ptr = DAT_00531b58;
  uVar1 = 0;
  if (DAT_00531c88 != 0) {
    iVar2 = pthread_join(DAT_00531c88,(void **)0x0);
    DAT_00531c88 = 0;
    __ptr = DAT_00531b58;
    uVar1 = DAT_00531c88;
  }
  while (DAT_00531c88 = uVar1, __ptr != (void *)0x0) {
    iVar2 = *(int *)((long)__ptr + 0x1038);
    DAT_00531b58 = *(void **)((long)__ptr + 0x1030);
    printf("free service %d\n",iVar2);
    free(__ptr);
    iVar2 = printf("free service %d end\n",iVar2);
    __ptr = DAT_00531b58;
    uVar1 = DAT_00531c88;
  }
  DAT_00531b58 = __ptr;
  return iVar2;
}

