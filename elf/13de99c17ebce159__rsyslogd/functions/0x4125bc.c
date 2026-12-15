// 功能：功能未能确认；可见对 dbgprintf、strcmp 的调用。
// rea decompile_all
// name: janitorDelEtry
// address: 0x4125bc
// body: available
// range: 0x4125bc-0x412697 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 janitorDelEtry(char *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *__ptr;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0048ab38);
  puVar2 = DAT_0048ab30;
  puVar4 = (undefined8 *)0x0;
  do {
    __ptr = puVar2;
    if (__ptr == (undefined8 *)0x0) {
      if (Debug != 0) {
        dbgprintf("janitor: to be deleted entry \'%s\' not found\n",param_1);
      }
      uVar3 = 0xfffff445;
LAB_00412664:
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048ab38);
      return uVar3;
    }
    iVar1 = strcmp((char *)__ptr[1],param_1);
    puVar2 = (undefined8 *)*__ptr;
    if (iVar1 == 0) {
      if (puVar4 == (undefined8 *)0x0) {
        DAT_0048ab30 = puVar2;
      }
      else {
        *puVar4 = puVar2;
      }
      free((void *)__ptr[1]);
      free(__ptr);
      if (Debug != 0) {
        dbgprintf("janitor: deleted entry \'%s\'\n",param_1);
      }
      uVar3 = 0;
      goto LAB_00412664;
    }
    puVar4 = __ptr;
  } while( true );
}

