// 功能：功能未能确认；可见对 calloc、strdup 的调用。
// rea decompile_all
// name: snd1_pcm_new
// address: 0x15a358
// body: available
// range: 0x15a358-0x15a453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
snd1_pcm_new(undefined8 *param_1,undefined4 param_2,char *param_3,undefined4 param_4,uint param_5)

{
  void *pvVar1;
  char *pcVar2;
  undefined8 uVar3;
  uint uVar4;
  pthread_mutexattr_t apStack_8 [2];
  
  pvVar1 = calloc(1,0x200);
  if (pvVar1 == (void *)0x0) {
    uVar3 = 0xfffffff4;
  }
  else {
    *(undefined4 *)((long)pvVar1 + 0x10) = param_2;
    if (param_3 != (char *)0x0) {
      pcVar2 = strdup(param_3);
      *(char **)((long)pvVar1 + 8) = pcVar2;
    }
    *(undefined4 *)((long)pvVar1 + 0x14) = param_4;
    *(uint *)((long)pvVar1 + 0x18) = param_5;
    *(undefined8 *)((long)pvVar1 + 0x28) = 0xffffffff00000001;
    *(void **)((long)pvVar1 + 0x1a0) = pvVar1;
    *(void **)((long)pvVar1 + 0x1a8) = pvVar1;
    *(long *)((long)pvVar1 + 0x1b8) = (long)pvVar1 + 0x1b8;
    *(long *)((long)pvVar1 + 0x1c0) = (long)pvVar1 + 0x1b8;
    uVar4 = 1;
    pthread_mutexattr_init(apStack_8);
    pthread_mutexattr_settype(apStack_8,1);
    pthread_mutex_init((pthread_mutex_t *)((long)pvVar1 + 0x1d0),apStack_8);
    *(undefined4 *)((long)pvVar1 + 0x1c8) = 1;
    if ((param_5 >> 1 & 1) == 0) {
      if (DAT_001dce80 == 0xffffffff) {
        pcVar2 = getenv("LIBASOUND_THREAD_SAFE");
        if (pcVar2 != (char *)0x0) {
          uVar4 = (uint)(*pcVar2 != '0');
        }
        DAT_001dce80 = uVar4;
      }
      *(uint *)((long)pvVar1 + 0x1cc) = DAT_001dce80;
    }
    else {
      *(undefined4 *)((long)pvVar1 + 0x1cc) = 0;
    }
    uVar3 = 0;
    *param_1 = pvVar1;
  }
  return uVar3;
}

