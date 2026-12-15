// 功能：功能未能确认；可见对 getpid、strdup 的调用。
// rea decompile_all
// name: mnt_monitor_enable_userspace
// address: 0x128dd4
// body: available
// range: 0x128dd4-0x128fc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x128f4c to 0x128330 FUN_00128330 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong mnt_monitor_enable_userspace(long param_1,int param_2,char *param_3)

{
  FILE *pFVar1;
  __pid_t _Var2;
  long lVar3;
  ulong uVar4;
  char *pcVar5;
  int *piVar6;
  
  if (param_1 != 0) {
    lVar3 = FUN_00128154(param_1,1);
    pFVar1 = _stderr;
    if (lVar3 != 0) {
      uVar4 = FUN_00128330(param_1,lVar3,param_2);
      if (param_2 == 0) {
        FUN_00128200(param_1,lVar3);
        return uVar4 & 0xffffffff;
      }
      return uVar4 & 0xffffffff;
    }
    if (param_2 == 0) {
      return 0;
    }
    if ((DAT_00154eac >> 0xb & 1) != 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","MONITOR");
      FUN_00128004(param_1,"allocate new userspace monitor");
    }
    if ((param_3 != (char *)0x0) ||
       (param_3 = (char *)FUN_0011cb4c(), pFVar1 = _stderr, param_3 != (char *)0x0)) {
      lVar3 = FUN_0012825c(param_1);
      if (lVar3 != 0) {
        *(undefined ***)(lVar3 + 0x18) = &PTR_FUN_00152d60;
        *(undefined8 *)(lVar3 + 0x10) = 0x100000001;
        pcVar5 = strdup(param_3);
        *(char **)(lVar3 + 8) = pcVar5;
        if (pcVar5 != (char *)0x0) {
          uVar4 = FUN_00128330(param_1,lVar3,1);
          return uVar4;
        }
      }
      piVar6 = __errno_location();
      uVar4 = (ulong)(uint)-*piVar6;
      if (lVar3 != 0) {
        FUN_001281bc(lVar3);
      }
      pFVar1 = _stderr;
      if ((DAT_00154eac >> 0xb & 1) == 0) {
        return uVar4;
      }
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","MONITOR");
      FUN_00128004(param_1,"failed to allocate userspace monitor [rc=%d]",uVar4);
      return uVar4;
    }
    if ((DAT_00154eac >> 0xb & 1) != 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","MONITOR");
      FUN_00128004(param_1,"failed to get userspace mount table path");
    }
  }
  return 0xffffffea;
}

