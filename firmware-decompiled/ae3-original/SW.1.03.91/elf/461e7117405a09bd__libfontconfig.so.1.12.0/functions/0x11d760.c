// 功能：功能未能确认；可见对 opendir、readdir64 的调用。
// rea decompile_all
// name: FcScandir
// address: 0x11d760
// body: available
// range: 0x11d760-0x11d8ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FcScandir(char *param_1,undefined8 *param_2,code *param_3,__compar_fn_t param_4)

{
  int iVar1;
  DIR *__dirp;
  undefined8 *__ptr;
  int *piVar2;
  dirent64 *__src;
  size_t sVar3;
  void *__dest;
  undefined8 *puVar4;
  size_t __nmemb;
  ulong uVar5;
  ulong __size;
  
  __dirp = opendir(param_1);
  if (__dirp != (DIR *)0x0) {
    __ptr = malloc(0x400);
    if (__ptr != (undefined8 *)0x0) {
      uVar5 = 0x80;
      *__ptr = 0;
      __nmemb = 0;
      while( true ) {
        do {
          __src = readdir64(__dirp);
          if (__src == (dirent64 *)0x0) {
            closedir(__dirp);
            qsort(__ptr,__nmemb,8,param_4);
            *param_2 = __ptr;
            return __nmemb & 0xffffffff;
          }
        } while ((param_3 != (code *)0x0) && (iVar1 = (*param_3)(), iVar1 == 0));
        sVar3 = strlen(__src->d_name);
        __size = sVar3 + 0x1b & 0xfffffffffffffff8;
        __dest = malloc(__size);
        if (__dest == (void *)0x0) break;
        memcpy(__dest,__src,__size);
        puVar4 = __ptr;
        if (uVar5 <= __nmemb + 1) {
          uVar5 = uVar5 + 0x80;
          puVar4 = realloc(__ptr,uVar5 * 8);
          if (puVar4 == (undefined8 *)0x0) {
            free(__dest);
            break;
          }
        }
        puVar4[__nmemb] = __dest;
        puVar4[__nmemb + 1] = 0;
        __nmemb = __nmemb + 1;
        __ptr = puVar4;
      }
      FUN_0011d6b4(__ptr);
    }
    closedir(__dirp);
    piVar2 = __errno_location();
    *piVar2 = 0xc;
  }
  return 0xffffffff;
}

