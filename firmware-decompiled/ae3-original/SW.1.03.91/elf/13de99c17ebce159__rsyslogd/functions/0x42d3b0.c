// 功能：功能未能确认；可见对 glblGetWorkDirRaw、calloc 的调用。
// rea decompile_all
// name: qqueueConstruct
// address: 0x42d3b0
// body: available
// range: 0x42d3b0-0x42d49f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
qqueueConstruct(undefined8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined8 param_5)

{
  char *pcVar1;
  undefined8 *__ptr;
  size_t sVar2;
  undefined8 uVar3;
  
  pcVar1 = (char *)glblGetWorkDirRaw();
  __ptr = calloc(1,0x460);
  if (__ptr == (undefined8 *)0x0) {
LAB_0042d498:
    uVar3 = 0xfffffffa;
  }
  else {
    *__ptr = DAT_0048b608;
    __ptr[1] = 0;
    if (pcVar1 != (char *)0x0) {
      pcVar1 = strdup(pcVar1);
      __ptr[0x36] = pcVar1;
      if (pcVar1 == (char *)0x0) {
        free(__ptr);
        goto LAB_0042d498;
      }
      sVar2 = strlen(pcVar1);
      __ptr[0x37] = sVar2;
    }
    __ptr[0xd] = 0xffffffffffffffff;
    __ptr[0x3d] = 0x100000;
    *(undefined4 *)(__ptr + 2) = param_2;
    *(undefined4 *)((long)__ptr + 0x14) = 0;
    *(undefined4 *)(__ptr + 4) = 0;
    *(undefined4 *)((long)__ptr + 0x24) = param_4;
    *(undefined4 *)(__ptr + 5) = param_3;
    *(undefined4 *)(__ptr + 0x14) = 0x19;
    *(undefined4 *)((long)__ptr + 0x94) = 8;
    __ptr[0x15] = param_5;
    __ptr[0x38] = 0;
    *(undefined1 *)(__ptr + 0x53) = 0;
    pthread_mutex_init((pthread_mutex_t *)(__ptr + 0x62),(pthread_mutexattr_t *)0x0);
    pthread_mutex_init((pthread_mutex_t *)(__ptr + 0x68),(pthread_mutexattr_t *)0x0);
    *param_1 = __ptr;
    uVar3 = 0;
  }
  return uVar3;
}

