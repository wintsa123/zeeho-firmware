// 功能：检查 GoneAwaySenders。
// rea decompile_all
// name: checkGoneAwaySenders
// address: 0x42772c
// body: available
// range: 0x42772c-0x427847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int checkGoneAwaySenders(long param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  tm local_38;
  
  iVar2 = glblSenderStatsTimeout;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0048b5a0);
  iVar1 = hashtable_count(DAT_0048b5d0);
  if (iVar1 != 0) {
    lVar3 = hashtable_iterator(DAT_0048b5d0);
    do {
      puVar4 = *(undefined8 **)(*(long *)(lVar3 + 8) + 8);
      if ((long)puVar4[2] < param_1 - iVar2) {
        if (glblReportGoneAwaySenders != 0) {
          localtime_r(puVar4 + 2,&local_38);
          (*DAT_00486fa0)(0,0xfffff683,4,
                          "removing sender \'%s\' from connection table, last seen at %4.4d-%2.2d-%2.2d %2.2d:%2.2d:%2.2d"
                          ,*puVar4,local_38.tm_year + 0x76c,local_38.tm_mon + 1,local_38.tm_mday,
                          local_38.tm_hour,local_38.tm_min,local_38.tm_sec);
        }
        hashtable_remove(DAT_0048b5d0,*puVar4);
      }
      iVar1 = hashtable_iterator_advance(lVar3);
    } while (iVar1 != 0);
  }
  iVar2 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048b5a0);
  return iVar2;
}

