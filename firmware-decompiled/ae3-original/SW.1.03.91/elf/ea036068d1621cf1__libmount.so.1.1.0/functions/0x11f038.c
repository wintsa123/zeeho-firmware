// 功能：功能未能确认；可见对 getpid、__errno_location 的调用。
// rea decompile_all
// name: mnt_context_set_target_ns
// address: 0x11f038
// body: available
// range: 0x11f038-0x11f22f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int mnt_context_set_target_ns(long param_1,char *param_2)

{
  FILE *pFVar1;
  __pid_t _Var2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  pFVar1 = _stderr;
  if (param_1 == 0) {
    return -0x16;
  }
  if ((DAT_00154eac >> 9 & 1) != 0) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
    FUN_0011d59c(param_1,"Setting %s as target namespace",param_2);
  }
  if (param_2 == (char *)0x0) {
    FUN_0011d700(param_1 + 0xf8);
    FUN_0011d700(param_1 + 0x108);
    return 0;
  }
  piVar5 = __errno_location();
  *piVar5 = 0;
  if (*(int *)(param_1 + 0xf8) == -1) {
    iVar3 = open64("/proc/self/ns/mnt",0x80000);
    *(int *)(param_1 + 0xf8) = iVar3;
    if (iVar3 != -1) {
      *(undefined8 *)(param_1 + 0x100) = 0;
      goto LAB_0011f120;
    }
  }
  else {
LAB_0011f120:
    iVar3 = open64(param_2,0x80000);
    pFVar1 = _stderr;
    if (iVar3 != -1) {
      if ((DAT_00154eac >> 9 & 1) != 0) {
        _Var2 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
        FUN_0011d59c(param_1,"Trying whether namespace is valid");
      }
      iVar4 = setns(iVar3,0x20000);
      if (iVar4 == 0) {
        iVar4 = setns(*(undefined4 *)(param_1 + 0xf8),0x20000);
        if (iVar4 == 0) {
          FUN_0011d700(param_1 + 0x108);
          *(int *)(param_1 + 0x108) = iVar3;
          *(undefined8 *)(param_1 + 0x110) = 0;
          return 0;
        }
      }
      pFVar1 = _stderr;
      iVar4 = *piVar5;
      if ((DAT_00154eac >> 9 & 1) != 0) {
        _Var2 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
        FUN_0011d59c(param_1,"setns(2) failed [errno=%d %m]",*piVar5);
      }
      close(iVar3);
      *piVar5 = iVar4;
      goto LAB_0011f114;
    }
  }
  iVar4 = *piVar5;
LAB_0011f114:
  return -iVar4;
}

