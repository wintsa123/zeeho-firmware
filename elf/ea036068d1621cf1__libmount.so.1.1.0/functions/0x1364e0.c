// 功能：功能未能确认；可见对 getpid、open64 的调用。
// rea decompile_all
// name: FUN_001364e0
// address: 0x1364e0
// body: available
// range: 0x1364e0-0x136753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001364e0(long param_1)

{
  FILE *pFVar1;
  __pid_t _Var2;
  int iVar3;
  int param3;
  char acStack_10 [16];
  
  pFVar1 = _stderr;
  if ((DAT_00155220 >> 2 & 1) != 0) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","CXT");
    FUN_001333f8(param_1,"find_unused requested");
  }
  pFVar1 = _stderr;
  if ((*(uint *)(param_1 + 0x90) >> 8 & 1) != 0) {
    if ((DAT_00155220 >> 2 & 1) != 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","CXT");
      FUN_001333f8(param_1,"using loop-control");
    }
    iVar3 = open64("/dev/loop-control",0x80002);
    if (iVar3 < 0) {
      param3 = -1;
    }
    else {
      param3 = ioctl(iVar3,0x4c82);
      if (-1 < param3) {
        snprintf(acStack_10,0x10,"loop%d",param3);
        param3 = FUN_001343e8(param_1,acStack_10);
      }
    }
    *(byte *)(param_1 + 0x94) =
         *(byte *)(param_1 + 0x94) & 0xf0 |
         *(byte *)(param_1 + 0x94) & 7 | (-1 < iVar3 && param3 == 0) << 3;
    if (-1 < iVar3) {
      close(iVar3);
    }
    pFVar1 = _stderr;
    if ((DAT_00155220 >> 2 & 1) == 0) {
      if (-1 < param3) {
        return param3;
      }
      goto LAB_00136598;
    }
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","CXT");
    FUN_001333f8(param_1,"find_unused by loop-control [rc=%d]",param3);
    if (-1 < param3) {
      return param3;
    }
  }
  pFVar1 = _stderr;
  if ((DAT_00155220 >> 2 & 1) != 0) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","CXT");
    FUN_001333f8(param_1,"using loop scan");
  }
LAB_00136598:
  iVar3 = FUN_00133e5c(param_1,1);
  if (iVar3 == 0) {
    iVar3 = FUN_00134890(param_1);
    FUN_00133f5c(param_1);
    pFVar1 = _stderr;
    if ((DAT_00155220 >> 2 & 1) != 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","CXT");
      FUN_001333f8(param_1,"find_unused by scan [rc=%d]",iVar3);
    }
  }
  return iVar3;
}

