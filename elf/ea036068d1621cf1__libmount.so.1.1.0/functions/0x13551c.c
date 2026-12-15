// 功能：功能未能确认；可见对 __errno_location、getpid 的调用。
// rea decompile_all
// name: FUN_0013551c
// address: 0x13551c
// body: available
// range: 0x13551c-0x13567b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0013551c(long param_1)

{
  FILE *pFVar1;
  int iVar2;
  __pid_t _Var3;
  int *piVar4;
  char *pcVar5;
  
  piVar4 = __errno_location();
  *piVar4 = 0;
  iVar2 = FUN_00133d78(param_1);
  pFVar1 = _stderr;
  if (iVar2 < 0) {
    iVar2 = -*piVar4;
  }
  else {
    if ((DAT_00155220 >> 4 & 1) != 0) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"loopdev","SETUP");
      FUN_001333f8(param_1,"device open: OK");
    }
    iVar2 = ioctl(iVar2,0x4c04,param_1 + 0xa0);
    pFVar1 = _stderr;
    if (iVar2 == 0) {
      iVar2 = 0;
      if ((DAT_00155220 & 0x10) == 0) {
        return 0;
      }
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"loopdev","SETUP");
      pcVar5 = "LOOP_SET_STATUS64: OK";
    }
    else {
      iVar2 = -*piVar4;
      if ((DAT_00155220 & 0x10) == 0) {
        return iVar2;
      }
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"loopdev","SETUP");
      pcVar5 = "LOOP_SET_STATUS64 failed: %m";
    }
    FUN_001333f8(param_1,pcVar5);
  }
  return iVar2;
}

