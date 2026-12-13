// 功能：功能未能确认；可见对 strdup、getpid 的调用。
// rea decompile_all
// name: mnt_get_mountpoint
// address: 0x11ce18
// body: available
// range: 0x11ce18-0x11cf57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * mnt_get_mountpoint(char *param_1)

{
  char *pcVar1;
  FILE *param0;
  long lVar2;
  int iVar3;
  __pid_t param2;
  char *pcVar4;
  char *__ptr;
  long local_80 [16];
  
  if ((param_1 == (char *)0x0) || (__ptr = strdup(param_1), __ptr == (char *)0x0)) {
LAB_0011ce30:
    __ptr = (char *)0x0;
  }
  else {
    if ((*__ptr != '/') || (__ptr[1] != '\0')) {
      iVar3 = FUN_0011b668(__ptr,local_80);
      lVar2 = local_80[0];
      if (iVar3 != 0) {
LAB_0011cf4c:
        free(__ptr);
        goto LAB_0011ce30;
      }
      do {
        pcVar4 = (char *)FUN_0012ac88(__ptr);
        if (pcVar4 == (char *)0x0) break;
        pcVar1 = "/";
        if (*__ptr != '\0') {
          pcVar1 = __ptr;
        }
        iVar3 = FUN_0011b668(pcVar1,local_80);
        if (iVar3 != 0) goto LAB_0011cf4c;
        if (lVar2 != local_80[0]) {
          if (__ptr < pcVar4) {
            pcVar4[-1] = '/';
          }
          goto LAB_0011cec0;
        }
      } while (__ptr[1] != '\0');
      __ptr[0] = '/';
      __ptr[1] = '\0';
    }
LAB_0011cec0:
    param0 = _stderr;
    if ((DAT_00154eac >> 8 & 1) != 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","UTILS");
      FUN_0011b108("%s mountpoint is %s",param_1,__ptr);
    }
  }
  return __ptr;
}

