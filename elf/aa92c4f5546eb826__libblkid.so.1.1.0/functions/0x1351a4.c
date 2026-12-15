// 功能：功能未能确认；可见对 gnu_dev_major、gnu_dev_minor 的调用。
// rea decompile_all
// name: FUN_001351a4
// address: 0x1351a4
// body: available
// range: 0x1351a4-0x135333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001351a4(undefined8 param_1,ulonglong param_2,undefined8 param_3)

{
  FILE *pFVar1;
  uint param3;
  uint param4;
  int iVar2;
  int iVar3;
  __pid_t _Var4;
  ulonglong *puVar5;
  char acStack_30 [48];
  
  param3 = gnu_dev_major(param_2);
  param4 = gnu_dev_minor(param_2);
  snprintf(acStack_30,0x2e,"/sys/dev/block/%d:%d",param3,param4);
  iVar2 = FUN_00132994(param_1,acStack_30);
  iVar3 = iVar2;
  if ((iVar2 == 0) && (iVar3 = FUN_00132b08(param_1), -1 < iVar3)) {
    puVar5 = (ulonglong *)FUN_00132ae8(param_1);
    pFVar1 = _stderr;
    if (puVar5 == (ulonglong *)0x0) {
      if ((DAT_00150e90 >> 2 & 1) != 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"ulsysfs","CXT");
        FUN_00134c54(param_1,"alloc new sysfs handler");
      }
      puVar5 = calloc(1,0x28);
      if (puVar5 == (ulonglong *)0x0) {
        return -0xc;
      }
      FUN_00132a68(param_1,puVar5,FUN_00134d18);
      FUN_00132afc(param_1,FUN_00134eac);
    }
    pFVar1 = _stderr;
    if ((DAT_00150e90 >> 2 & 1) != 0) {
      _Var4 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"ulsysfs","CXT");
      FUN_00134c54(param_1,"init sysfs stuff");
    }
    *puVar5 = param_2;
    FUN_001350e0(param_1,param_3);
    iVar3 = iVar2;
  }
  return iVar3;
}

