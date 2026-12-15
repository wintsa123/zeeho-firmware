// 功能：功能未能确认；可见对 closedir、getpid 的调用。
// rea decompile_all
// name: FUN_0013ad2c
// address: 0x13ad2c
// body: available
// range: 0x13ad2c-0x13ae5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_0013ad2c(undefined8 param_1,int param_2)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;
  DIR *__dirp;
  long lVar2;
  int local_c;
  ulong local_8;
  
  local_8 = 0;
  __dirp = (DIR *)FUN_00138ad4(param_1,0);
  if (__dirp == (DIR *)0x0) {
    local_8 = 0;
  }
  else {
    do {
      do {
        lVar2 = FUN_0013a4b8(__dirp);
        if (lVar2 == 0) goto LAB_0013add8;
        iVar1 = FUN_0013aba8(__dirp,lVar2,0);
      } while (iVar1 == 0);
      iVar1 = FUN_00139644(param_1,&local_c,"%s/partition",lVar2 + 0x13);
    } while (((iVar1 != 0) || (local_c != param_2)) ||
            (iVar1 = FUN_00139834(param_1,&local_8,"%s/dev",lVar2 + 0x13), iVar1 != 0));
LAB_0013add8:
    closedir(__dirp);
    param0 = _stderr;
    if ((DAT_00155228 >> 2 & 1) != 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"ulsysfs","CXT");
      FUN_0013a348(param_1,"partno (%d) -> devno (%d)",param_2,local_8 & 0xffffffff);
    }
  }
  return local_8;
}

