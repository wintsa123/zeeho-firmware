// 功能：功能未能确认；可见对 cstrConstruct、parsSkipWhitespace 的调用。
// rea decompile_all
// name: parsDelimCStr
// address: 0x43a684
// body: available
// range: 0x43a684-0x43a7af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int parsDelimCStr(long *param_1,undefined8 *param_2,byte param_3,int param_4,int param_5,int param_6
                 )

{
  long *plVar1;
  int iVar2;
  __int32_t **pp_Var3;
  ulong uVar4;
  byte *pbVar5;
  long *local_8;
  
  local_8 = (long *)0x0;
  iVar2 = cstrConstruct(&local_8);
  if (iVar2 == 0) {
    if (param_4 != 0) {
      parsSkipWhitespace(param_1);
    }
    pbVar5 = (byte *)(*(long *)*param_1 + (long)(int)param_1[1]);
    while( true ) {
      plVar1 = local_8;
      if ((int)*(undefined8 *)(*param_1 + 0x10) <= (int)param_1[1]) break;
      uVar4 = (ulong)*pbVar5;
      if (*pbVar5 == param_3) {
        *(int *)(param_1 + 1) = (int)param_1[1] + 1;
        break;
      }
      if (param_6 != 0) {
        pp_Var3 = __ctype_tolower_loc();
        uVar4 = (ulong)*(byte *)(*pp_Var3 + uVar4);
      }
      iVar2 = cstrAppendChar(plVar1,uVar4);
      if (iVar2 != 0) goto LAB_0043a79c;
      pbVar5 = pbVar5 + 1;
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    }
    if (local_8[2] != 0) {
      *(undefined1 *)(*local_8 + local_8[2]) = 0;
    }
    if (param_5 != 0) {
      cstrTrimTrailingWhiteSpace(local_8);
    }
    iVar2 = 0;
    *param_2 = local_8;
  }
  else {
LAB_0043a79c:
    if (local_8 != (long *)0x0) {
      rsCStrDestruct(&local_8);
    }
  }
  return iVar2;
}

