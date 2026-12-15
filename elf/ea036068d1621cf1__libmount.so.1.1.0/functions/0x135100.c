// 功能：功能未能确认；可见对 getpid、strcmp 的调用。
// rea decompile_all
// name: FUN_00135100
// address: 0x135100
// body: available
// range: 0x135100-0x135283 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00135100(long param_1,long *param_2,char *param_3,long param_4,long param_5,uint param_6)

{
  FILE *param0;
  bool bVar1;
  __pid_t param2;
  int iVar2;
  undefined8 uVar3;
  char *__s1;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  param0 = _stderr;
  if (param_1 == 0) {
    return false;
  }
  if ((DAT_00155220 >> 2 & 1) != 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"loopdev","CXT");
    uVar3 = FUN_00133d5c(param_1);
    FUN_001333f8(param_1,"checking %s vs. %s",uVar3,param_3);
  }
  if (((param_2 == (long *)0x0) || (iVar2 = FUN_00134e70(param_1,&local_20), iVar2 != 0)) ||
     (iVar2 = FUN_00134dc8(param_1,&local_18), iVar2 != 0)) {
    if (param_3 == (char *)0x0) {
      return false;
    }
    __s1 = (char *)FUN_0013424c(param_1);
    if (__s1 == (char *)0x0) {
      bVar1 = false;
    }
    else {
      iVar2 = strcmp(__s1,param_3);
      bVar1 = iVar2 == 0;
    }
    free(__s1);
    if (!bVar1) {
      return false;
    }
  }
  else {
    if (param_2[1] != local_20) {
      return false;
    }
    if (*param_2 != local_18) {
      return false;
    }
  }
  if ((param_6 >> 4 & 1) != 0) {
    iVar2 = FUN_0013430c(param_1,&local_10);
    if (iVar2 != 0) {
      return false;
    }
    if (local_10 != param_4) {
      return false;
    }
    if ((param_6 >> 9 & 1) != 0) {
      iVar2 = FUN_00134bc4(param_1,&local_8);
      if (iVar2 == 0) {
        return local_8 == param_5;
      }
      return false;
    }
  }
  return true;
}

