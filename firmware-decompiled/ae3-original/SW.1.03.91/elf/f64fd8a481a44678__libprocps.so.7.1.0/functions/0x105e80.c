// 功能：功能未能确认；可见对 escape_strlist、escape_str 的调用。
// rea decompile_all
// name: escape_command
// address: 0x105e80
// body: available
// range: 0x105e80-0x105fc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65d4554f1ae526828c2207d5405938ae13a6c8af9b0ad06bdbc3f430954aa0f3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x105f10 to 0x1045d0 escape_strlist (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong escape_command(undefined1 *param_1,long param_2,int param_3,int *param_4,uint param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  uint uVar6;
  
  if (param_3 < 1) {
    return 0;
  }
  *param_1 = 0;
  if ((param_3 != 0x7fffffff) && (iVar3 = *param_4, iVar3 - 1U < 0x7ffffffe)) {
    if (((param_5 & 1) != 0) &&
       ((plVar5 = *(long **)(param_2 + 0x1d8), plVar5 != (long *)0x0 && (*plVar5 != 0)))) {
      uVar4 = escape_strlist(param_1,plVar5,(long)param_3);
      return uVar4;
    }
    uVar2 = param_5 & 2;
    if ((param_5 >> 2 & 1) != 0) {
      if (*(char *)(param_2 + 0x1c) == 'Z') {
        uVar2 = uVar2 + 10;
      }
      else {
        param_5 = param_5 & 0xfffffffb;
      }
    }
    if (((int)(uVar2 + 1) < iVar3) && ((int)(uVar2 + 1) < param_3)) {
      bVar1 = (param_5 >> 1 & 1) != 0;
      if (bVar1) {
        *param_1 = 0x5b;
      }
      *param_4 = iVar3 - uVar2;
      uVar6 = (uint)bVar1;
      iVar3 = escape_str(param_1 + (int)uVar6,param_2 + 0x308,param_3 - uVar2,param_4);
      uVar6 = uVar6 + iVar3;
      if ((param_5 & 2) != 0) {
        param_1[(int)uVar6] = 0x5d;
        uVar6 = uVar6 + 1;
      }
      uVar2 = uVar6;
      if ((param_5 >> 2 & 1) != 0) {
        uVar2 = uVar6 + 10;
        builtin_strncpy(param_1 + (int)uVar6," <defunc",8);
        (param_1 + (long)(int)uVar6 + 8)[0] = 't';
        (param_1 + (long)(int)uVar6 + 8)[1] = '>';
      }
      param_1[(int)uVar2] = 0;
      return (ulong)uVar2;
    }
  }
  return 0;
}

