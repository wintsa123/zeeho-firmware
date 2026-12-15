// 功能：功能未能确认；可见对 snprintf、pthread_mutex_init 的调用。
// rea decompile_all
// name: FUN_00446118
// address: 0x446118
// body: available
// range: 0x446118-0x4462ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00446118(long param_1)

{
  undefined8 uVar1;
  char acStack_200 [511];
  undefined1 local_1;
  
  if (*(char *)(param_1 + 0x4a) == '\0') {
    return 0;
  }
  snprintf(acStack_200,0x200,"dynafile cache %s",*(char **)(param_1 + 0x30));
  local_1 = 0;
  uVar1 = (*DAT_00489b70)(param_1 + 0x188);
  if ((((int)uVar1 == 0) &&
      (uVar1 = (*DAT_00489b88)(*(undefined8 *)(param_1 + 0x188),acStack_200), (int)uVar1 == 0)) &&
     (uVar1 = (*DAT_00489b90)(*(undefined8 *)(param_1 + 0x188),"omfile"), (int)uVar1 == 0)) {
    pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x198),(pthread_mutexattr_t *)0x0);
    *(undefined8 *)(param_1 + 400) = 0;
    uVar1 = (*DAT_00489bb8)(*(undefined8 *)(param_1 + 0x188),"requests",0,1,param_1 + 400);
    if ((int)uVar1 == 0) {
      pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x1d0),(pthread_mutexattr_t *)0x0);
      *(undefined8 *)(param_1 + 0x1c8) = 0;
      uVar1 = (*DAT_00489bb8)(*(undefined8 *)(param_1 + 0x188),"level0",0,1,param_1 + 0x1c8);
      if ((int)uVar1 == 0) {
        pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x240),(pthread_mutexattr_t *)0x0);
        *(undefined8 *)(param_1 + 0x238) = 0;
        uVar1 = (*DAT_00489bb8)(*(undefined8 *)(param_1 + 0x188),"missed",0,1,param_1 + 0x238);
        if ((int)uVar1 == 0) {
          pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x208),(pthread_mutexattr_t *)0x0);
          *(undefined8 *)(param_1 + 0x200) = 0;
          uVar1 = (*DAT_00489bb8)(*(undefined8 *)(param_1 + 0x188),"evicted",0,1,param_1 + 0x200);
          if ((int)uVar1 == 0) {
            pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x278),(pthread_mutexattr_t *)0x0);
            *(undefined8 *)(param_1 + 0x270) = 0;
            uVar1 = (*DAT_00489bb8)(*(undefined8 *)(param_1 + 0x188),"maxused",0,1,param_1 + 0x270);
            if ((int)uVar1 == 0) {
              pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x2b0),(pthread_mutexattr_t *)0x0);
              *(undefined8 *)(param_1 + 0x2a8) = 0;
              uVar1 = (*DAT_00489bb8)(*(undefined8 *)(param_1 + 0x188),"closetimeouts",0,1,
                                      param_1 + 0x2a8);
              if ((int)uVar1 == 0) {
                uVar1 = (*DAT_00489b78)(*(undefined8 *)(param_1 + 0x188));
              }
            }
          }
        }
      }
    }
  }
  return uVar1;
}

