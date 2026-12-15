// 功能：功能未能确认；可见对 calloc、strdup 的调用。
// rea decompile_all
// name: FUN_00426cc4
// address: 0x426cc4
// body: available
// range: 0x426cc4-0x426dcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00426cc4(long param_1,char *param_2,int param_3,undefined1 param_4,undefined8 param_5,
            undefined8 *param_6,char param_7)

{
  undefined8 *__ptr;
  char *pcVar1;
  long lVar2;
  
  *param_6 = 0;
  __ptr = calloc(1,0x30);
  if (__ptr != (undefined8 *)0x0) {
    __ptr[4] = 0;
    __ptr[5] = 0;
    pcVar1 = strdup(param_2);
    *__ptr = pcVar1;
    if (pcVar1 != (char *)0x0) {
      *(int *)(__ptr + 1) = param_3;
      *(undefined1 *)(__ptr + 3) = param_4;
      if ((param_3 == 0) || (param_3 == 1)) {
        __ptr[2] = param_5;
      }
      if (param_7 != '\0') {
        pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x38));
        lVar2 = *(long *)(param_1 + 0x70);
        __ptr[5] = lVar2;
        if (lVar2 != 0) {
          *(undefined8 **)(lVar2 + 0x20) = __ptr;
        }
        *(undefined8 **)(param_1 + 0x70) = __ptr;
        if (*(long *)(param_1 + 0x68) == 0) {
          *(undefined8 **)(param_1 + 0x68) = __ptr;
        }
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x38));
      }
      *param_6 = __ptr;
      return 0;
    }
    if (Debug != 0) {
      dbgprintf("addCounter: OOM in strdup()\n");
    }
    free((void *)*__ptr);
    free(__ptr);
  }
  return 0xfffffffa;
}

