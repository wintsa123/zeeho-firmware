// 功能：功能未能确认；可见对 pcre_exec 的调用。
// rea decompile_all
// name: FUN_0040657c
// address: 0x40657c
// body: available
// range: 0x40657c-0x4066df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8cec7898ede4788fdd38bf30c94fc4451f66063419fae33ac6236ca708487092
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040657c(undefined8 param_1,ulong *param_2,undefined8 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined8 param_7,undefined4 param_8,
                uint param_9,long *param_10,int param_11,char *param_12)

{
  int iVar1;
  int param3;
  int iVar2;
  int iVar3;
  
  iVar2 = -1;
  param3 = 0x40;
  iVar3 = 0;
  *param_2 = *param_2 | (long)(int)param_9;
  while( true ) {
    while( true ) {
      *param_10 = (long)param3;
      iVar1 = pcre_exec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      if (iVar1 != param_11) break;
      iVar3 = param3;
      if (iVar2 + -1 == param3) {
        param3 = iVar2;
      }
      else if (iVar2 < 1) {
        param3 = param3 << 1;
      }
      else {
        param3 = (param3 + iVar2) / 2;
      }
    }
    if (iVar1 < -1 && iVar1 != -0xc) goto LAB_00406694;
    if (iVar3 + 1 == param3) break;
    iVar2 = param3;
    param3 = (iVar3 + param3) / 2;
  }
  fprintf(DAT_0041d260,"Minimum %s limit = %d\n",param_12,param3);
LAB_00406694:
  *param_2 = *param_2 & (long)(int)~param_9;
  return iVar1;
}

