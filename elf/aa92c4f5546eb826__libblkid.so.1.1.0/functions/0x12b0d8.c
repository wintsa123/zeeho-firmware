// 功能：功能未能确认；可见对 __assert_fail、strspn 的调用。
// rea decompile_all
// name: FUN_0012b0d8
// address: 0x12b0d8
// body: available
// range: 0x12b0d8-0x12b2ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12b118 to 0x10a9a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012b0d8(char *param_1,long *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  int *piVar5;
  longlong lVar6;
  longlong lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  char *pcVar11;
  char *local_8;
  
  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("t","lib/timeutils.c",0x4d,"parse_sec");
  }
  bVar1 = false;
  lVar9 = 0;
  while( true ) {
    sVar4 = strspn(param_1," \t\n\r");
    if (param_1[sVar4] == '\0') break;
    piVar5 = __errno_location();
    *piVar5 = 0;
    lVar6 = strtoll(param_1 + sVar4,&local_8,10);
    iVar2 = *piVar5;
    if (0 < iVar2) {
LAB_0012b194:
      return -iVar2;
    }
    if (lVar6 < 0) {
      return -0x22;
    }
    if (*local_8 == '.') {
      *piVar5 = 0;
      pcVar11 = local_8 + 1;
      lVar7 = strtoll(pcVar11,&local_8,10);
      iVar2 = *piVar5;
      if (0 < iVar2) goto LAB_0012b194;
      if (lVar7 < 0) {
        return -0x22;
      }
      if (local_8 == pcVar11) goto LAB_0012b15c;
      iVar2 = (int)local_8 - (int)pcVar11;
    }
    else {
      if (local_8 == param_1 + sVar4) goto LAB_0012b15c;
      iVar2 = 0;
      lVar7 = 0;
    }
    param_1 = local_8;
    uVar10 = 0;
    sVar4 = strspn(local_8," \t\n\r");
    param_1 = param_1 + sVar4;
    local_8 = param_1;
    while( true ) {
      pcVar11 = (&PTR_s_seconds_0014f6a8)[uVar10 * 2];
      if (pcVar11 == (char *)0x0) {
        sVar4 = 0;
      }
      else {
        sVar4 = strlen(pcVar11);
      }
      if (((param_1 != (char *)0x0 && sVar4 != 0) &&
          (iVar3 = strncmp(param_1,pcVar11,sVar4), iVar3 == 0)) && (param_1 + sVar4 != (char *)0x0))
      break;
      uVar10 = uVar10 + 1;
      if (uVar10 == 0x1c) goto LAB_0012b15c;
    }
    lVar8 = (&DAT_0014f6b0)[(uVar10 & 0xffffffff) * 2];
    uVar10 = lVar7 * lVar8;
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      uVar10 = uVar10 / 10;
    }
    bVar1 = true;
    sVar4 = strlen(pcVar11);
    lVar9 = lVar9 + uVar10 + lVar6 * lVar8;
    param_1 = param_1 + sVar4;
  }
  if (bVar1) {
    *param_2 = lVar9;
    iVar2 = 0;
  }
  else {
LAB_0012b15c:
    iVar2 = -0x16;
  }
  return iVar2;
}

