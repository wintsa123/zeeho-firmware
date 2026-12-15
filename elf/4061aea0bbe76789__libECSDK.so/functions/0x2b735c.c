// 功能：功能未能确认；可见对 ecQueue_create、ecQueue_create_limited 的调用。
// rea decompile_all
// name: FUN_002b735c
// address: 0x2b735c
// body: available
// range: 0x2b735c-0x2b735f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_002b735c(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
            ,undefined8 param_6)

{
  undefined8 *__ptr;
  long lVar1;
  undefined8 *puVar2;
  
  __ptr = malloc(200);
  __ptr[0x10] = 0;
  __ptr[0x11] = 0;
  *__ptr = 0;
  __ptr[1] = 0;
  __ptr[2] = 0;
  __ptr[3] = 0;
  __ptr[4] = 0;
  __ptr[5] = 0;
  __ptr[6] = 0;
  __ptr[7] = 0;
  __ptr[8] = 0;
  __ptr[9] = 0;
  __ptr[10] = 0;
  __ptr[0xb] = 0;
  __ptr[0xc] = 0;
  __ptr[0xd] = 0;
  __ptr[0xe] = 0;
  __ptr[0xf] = 0;
  __ptr[0x11] = param_6;
  __ptr[0x12] = param_2;
  __ptr[0x13] = param_5;
  __ptr[0x14] = 0;
  __ptr[0x15] = 0;
  __ptr[0x16] = 0;
  __ptr[0x17] = param_3;
  __ptr[0x18] = param_4;
  if (param_1 == 0) {
    lVar1 = ecQueue_create(0);
    __ptr[0x10] = lVar1;
  }
  else {
    lVar1 = ecQueue_create_limited(0,param_1);
    __ptr[0x10] = lVar1;
  }
  if (lVar1 == 0) {
    ecLog(1,4,"ERROR","[handler]createHandler2 ecQueue_create failed");
    puVar2 = (undefined8 *)0x0;
    free(__ptr);
  }
  else {
    pthread_mutex_init((pthread_mutex_t *)(__ptr + 10),(pthread_mutexattr_t *)0x0);
    pthread_cond_init((pthread_cond_t *)(__ptr + 4),(pthread_condattr_t *)0x0);
    *__ptr = handler_start;
    __ptr[1] = handler_stop;
    __ptr[2] = handler_clearQueue;
    __ptr[3] = handler_post;
    puVar2 = __ptr;
  }
  return puVar2;
}

