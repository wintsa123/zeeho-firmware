// 功能：功能未能确认；函数体调用了 FUN_0034dd38、FUN_0034a13c。
// rea decompile_all
// name: FUN_0034a13c
// address: 0x34a13c
// body: available
// range: 0x34a13c-0x34a2cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0034a13c(long *param_1,int param_2,int param_3,ulong param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  double dVar6;
  double local_10 [2];
  
  iVar4 = param_3 + -1;
  iVar1 = param_2 + 1;
  lVar2 = (long)*(int *)(param_1[2] + (long)param_2 * 0x18) * 0x10;
  local_10[0] = *(double *)(*(long *)(*param_1 + 8) + lVar2);
  local_10[1] = (double)*(undefined8 *)(*(long *)(*param_1 + 8) + lVar2 + 8);
  dVar6 = local_10[param_4 & 1];
  while( true ) {
    lVar5 = (long)iVar4 * 0x18;
    lVar2 = param_1[2];
    if (iVar4 < iVar1) break;
    lVar3 = (long)*(int *)(lVar2 + (long)iVar1 * 0x18) * 0x10;
    local_10[0] = *(double *)(*(long *)(*param_1 + 8) + lVar3);
    local_10[1] = (double)*(undefined8 *)(*(long *)(*param_1 + 8) + lVar3 + 8);
    if (dVar6 <= local_10[param_4 & 1]) {
      FUN_0034dd38(lVar2 + (long)iVar1 * 0x18,lVar2 + lVar5);
      iVar4 = iVar4 + -1;
    }
    else {
      iVar1 = iVar1 + 1;
    }
  }
  FUN_0034dd38(lVar2 + lVar5,lVar2 + (long)param_2 * 0x18);
  if (param_2 < iVar4) {
    iVar1 = FUN_0034a13c(param_1,param_2,iVar4,(int)param_4 + 1);
    *(long *)(param_1[2] + lVar5 + 8) = param_1[2] + (long)iVar1 * 0x18;
  }
  else {
    *(undefined8 *)(param_1[2] + lVar5 + 8) = 0;
  }
  if (iVar4 + 1 < param_3) {
    iVar1 = FUN_0034a13c(param_1,iVar4 + 1,param_3,(int)param_4 + 1);
    *(long *)(param_1[2] + lVar5 + 0x10) = param_1[2] + (long)iVar1 * 0x18;
  }
  else {
    *(undefined8 *)(param_1[2] + lVar5 + 0x10) = 0;
  }
  return iVar4;
}

