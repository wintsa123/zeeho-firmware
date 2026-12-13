// 功能：功能未能确认；可见对 pthread_cond_init、pthread_key_create 的调用。
// rea decompile_all
// name: FUN_001099fc
// address: 0x1099fc
// body: available
// range: 0x1099fc-0x109bbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001099fc(long param_1)

{
  int iVar1;
  clockid_t __clock_id;
  int *piVar2;
  
  FUN_00107f94((pthread_mutex_t *)(param_1 + 0xe8));
  FUN_00107f94((pthread_mutex_t *)(param_1 + 0x130));
  FUN_00107f94((pthread_mutex_t *)(param_1 + 0x168));
  pthread_cond_init((pthread_cond_t *)(param_1 + 0x198),(pthread_condattr_t *)0x0);
  FUN_00107f94((pthread_mutex_t *)(param_1 + 0x1c8));
  pthread_key_create((pthread_key_t *)(param_1 + 0x164),(__destr_function *)0x0);
  *(long *)(param_1 + 0xd8) = param_1 + 0xd8;
  *(long *)(param_1 + 0xe0) = param_1 + 0xd8;
  *(long *)(param_1 + 0x208) = param_1 + 0x200;
  *(long *)(param_1 + 0x200) = param_1 + 0x200;
  *(long *)(param_1 + 0x220) = param_1 + 0x220;
  *(long *)(param_1 + 0x228) = param_1 + 0x220;
  *(long *)(param_1 + 0x230) = param_1 + 0x230;
  *(long *)(param_1 + 0x238) = param_1 + 0x230;
  iVar1 = FUN_0010a340(param_1 + 8);
  if (iVar1 < 0) {
    iVar1 = -99;
  }
  else {
    iVar1 = FUN_0010980c(param_1,*(undefined4 *)(param_1 + 8),1);
    if (-1 < iVar1) {
      __clock_id = FUN_0010a4ec();
      iVar1 = timerfd_create(__clock_id,0x80800);
      *(int *)(param_1 + 0x240) = iVar1;
      if (iVar1 < 0) {
        piVar2 = __errno_location();
        FUN_0010480c(0,4,"usbi_io_init","timerfd not available (code %d error %d)",iVar1,*piVar2);
        *(undefined4 *)(param_1 + 0x240) = 0xffffffff;
        return 0;
      }
      FUN_0010480c(0,4,"usbi_io_init","using timerfd for timeouts");
      iVar1 = FUN_0010980c(param_1,*(undefined4 *)(param_1 + 0x240),1);
      if (-1 < iVar1) {
        return 0;
      }
      close(*(int *)(param_1 + 0x240));
      FUN_001098e8(param_1,*(undefined4 *)(param_1 + 8));
    }
    close(*(int *)(param_1 + 8));
    close(*(int *)(param_1 + 0xc));
  }
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0xe8));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x130));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x168));
  pthread_cond_destroy((pthread_cond_t *)(param_1 + 0x198));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x1c8));
  pthread_key_delete(*(pthread_key_t *)(param_1 + 0x164));
  return iVar1;
}

