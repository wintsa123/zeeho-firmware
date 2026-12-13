// 功能：功能未能确认；可见对 strlen、iconv 的调用。
// rea decompile_all
// name: FUN_00118fb8
// address: 0x118fb8
// body: available
// range: 0x118fb8-0x11912f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00118fb8(long param_1,char *param_2,undefined8 *param_3,int param_4)

{
  pthread_mutex_t *__mutex;
  undefined8 *puVar1;
  char *__ptr;
  size_t sVar2;
  int *piVar3;
  char *pcVar4;
  long lVar5;
  undefined8 uVar6;
  size_t sVar7;
  char *local_28 [2];
  size_t local_18;
  size_t local_10;
  char *local_8;
  
  if (param_2 == (char *)0x0) {
    *param_3 = 0;
LAB_00118fe0:
    uVar6 = 0;
  }
  else {
    local_28[0] = param_2;
    local_18 = strlen(param_2);
    sVar7 = local_18 * 4;
    __ptr = malloc(sVar7 + 1);
    if (__ptr == (char *)0x0) {
      uVar6 = 0xfffffff4;
    }
    else {
      __mutex = (pthread_mutex_t *)(param_1 + 8);
      local_10 = sVar7;
      local_8 = __ptr;
      pthread_mutex_lock(__mutex);
      while( true ) {
        puVar1 = (undefined8 *)(param_1 + 0x48);
        if (param_4 != 0) {
          puVar1 = (undefined8 *)(param_1 + 0x50);
        }
        sVar2 = iconv((iconv_t)*puVar1,local_28,&local_18,&local_8,&local_10);
        if (sVar2 != 0xffffffffffffffff) {
          pthread_mutex_unlock(__mutex);
          *local_8 = '\0';
          *param_3 = __ptr;
          goto LAB_00118fe0;
        }
        piVar3 = __errno_location();
        if (*piVar3 != 7) {
          uVar6 = 0xffffffac;
          goto LAB_001190b8;
        }
        lVar5 = (local_18 + 1) * 4;
        sVar7 = sVar7 + lVar5;
        pcVar4 = realloc(__ptr,sVar7 + 1);
        if (pcVar4 == (char *)0x0) break;
        local_8 = pcVar4 + ((long)local_8 - (long)__ptr);
        local_10 = local_10 + lVar5;
        __ptr = pcVar4;
      }
      uVar6 = 0xfffffff4;
LAB_001190b8:
      puVar1 = (undefined8 *)(param_1 + 0x50);
      if (param_4 == 0) {
        puVar1 = (undefined8 *)(param_1 + 0x48);
      }
      iconv((iconv_t)*puVar1,(char **)0x0,(size_t *)0x0,(char **)0x0,(size_t *)0x0);
      pthread_mutex_unlock(__mutex);
      free(__ptr);
    }
  }
  return uVar6;
}

