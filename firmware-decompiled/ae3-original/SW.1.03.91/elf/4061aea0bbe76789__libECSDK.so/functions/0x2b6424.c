// 功能：功能未能确认；可见对 pthread_mutex_init、pthread_cond_init 的调用。
// rea decompile_all
// name: FUN_002b6424
// address: 0x2b6424
// body: available
// range: 0x2b6424-0x2b6427 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002b6424(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined2 *unaff_x20;
  
  iVar3 = 0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0053d180);
  pcVar2 = (char *)&DAT_0053d1b0;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 0x88;
    if (cVar1 == '\0') {
      unaff_x20 = &DAT_0053d1b0 + (long)iVar3 * 0x44;
      goto LAB_002b6478;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x40);
  iVar3 = -1;
LAB_002b6478:
  pthread_mutex_init((pthread_mutex_t *)(unaff_x20 + 4),(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)(unaff_x20 + 0x1c),(pthread_condattr_t *)0x0);
  *unaff_x20 = 0x101;
  *(undefined8 *)(unaff_x20 + 0x34) = 0xffffffffffffffff;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0053d180);
  return iVar3;
}

