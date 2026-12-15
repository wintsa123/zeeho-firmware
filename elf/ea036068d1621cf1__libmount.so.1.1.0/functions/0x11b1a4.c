// 功能：功能未能确认；可见对 getpid、eaccess 的调用。
// rea decompile_all
// name: FUN_0011b1a4
// address: 0x11b1a4
// body: available
// range: 0x11b1a4-0x11b3fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0011b1a4(char *param_1,char *param_2)

{
  char *pcVar1;
  FILE *pFVar2;
  __pid_t _Var3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  
  pFVar2 = _stderr;
  if (param_1 == (char *)0x0) {
    return 0xffffffea;
  }
  if ((DAT_00154eac >> 8 & 1) != 0) {
    _Var3 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","UTILS");
    FUN_0011b108("try write %s dir: %s",param_1,param_2);
  }
  iVar4 = eaccess(param_1,6);
  pFVar2 = _stderr;
  if (iVar4 == 0) {
    if ((DAT_00154eac >> 8 & 1) == 0) {
      return DAT_00154eac & 0x100;
    }
    _Var3 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","UTILS");
    FUN_0011b108(" access OK");
LAB_0011b278:
    uVar6 = 0;
  }
  else {
    piVar5 = __errno_location();
    pFVar2 = _stderr;
    if (*piVar5 == 2) {
      if (param_2 != (char *)0x0) {
        iVar4 = eaccess(param_2,6);
        pFVar2 = _stderr;
        uVar6 = 0;
        if (iVar4 != 0) {
          uVar6 = -*piVar5;
        }
        if ((DAT_00154eac >> 8 & 1) == 0) {
          return uVar6;
        }
        _Var3 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","UTILS");
        pcVar1 = "reading loop_info64 FAILED";
        if (uVar6 == 0) {
          pcVar1 = "reading loop_info64 OK";
        }
        FUN_0011b108(" access %s [%s]",pcVar1 + 0x14,param_2);
        return uVar6;
      }
      if ((DAT_00154eac >> 8 & 1) != 0) {
        _Var3 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","UTILS");
        FUN_0011b108(" doing open-write test");
      }
      iVar4 = open64(param_1,0x80042,0x1a4);
      if (-1 < iVar4) {
        close(iVar4);
        goto LAB_0011b278;
      }
    }
    else if ((DAT_00154eac >> 8 & 1) != 0) {
      _Var3 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","UTILS");
      FUN_0011b108(" access FAILED");
    }
    uVar6 = -*piVar5;
  }
  return uVar6;
}

