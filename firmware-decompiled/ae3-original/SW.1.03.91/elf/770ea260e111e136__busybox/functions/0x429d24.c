// 功能：功能未能确认；可见对 inet_ntop、snprintf 的调用。
// rea decompile_all
// name: FUN_00429d24
// address: 0x429d24
// body: available
// range: 0x429d24-0x429e07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x429d88 to 0x407510 <EXTERNAL>::inet_ntop (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00429d24(byte *param_1,int param_2,uint param_3,char *param_4,socklen_t param_5)

{
  long lVar1;
  char *pcVar2;
  size_t __maxlen;
  long lVar3;
  int iVar4;
  
  if ((param_2 == 4) && (((param_3 & 0xfffffff7) == 0x300 || (param_3 == 0x30a)))) {
    pcVar2 = inet_ntop(2,param_1,param_4,param_5);
    return pcVar2;
  }
  iVar4 = 0;
  for (lVar3 = 0; (int)lVar3 < param_2; lVar3 = lVar3 + 1) {
    lVar1 = (long)iVar4;
    __maxlen = (size_t)(int)param_5;
    if ((int)lVar3 == 0) {
      param_5 = param_5 - 2;
      iVar4 = iVar4 + 2;
      snprintf(param_4 + lVar1,__maxlen,"%02x",(ulong)*param_1);
    }
    else {
      param_5 = param_5 - 3;
      iVar4 = iVar4 + 3;
      snprintf(param_4 + lVar1,__maxlen,":%02x",(ulong)param_1[lVar3]);
    }
  }
  return param_4;
}

