// 功能：功能未能确认；可见对 strlen、_rl_replace_text 的调用。
// rea decompile_all
// name: FUN_0011ff98
// address: 0x11ff98
// body: available
// range: 0x11ff98-0x120197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1200e0 to 0x115ad0 xfree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011ff98(char *param_1,int param_2,undefined4 param_3,char *param_4)

{
  char *pcVar1;
  char *__s;
  char cVar2;
  char cVar3;
  long lVar4;
  char *__s_00;
  size_t sVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  
  cVar2 = *param_4;
  __s_00 = (char *)FUN_0011fedc(param_1,param_3,param_4);
  if (__s_00 == (char *)0x0) {
    return;
  }
  sVar5 = strlen(__s_00);
  cVar3 = *param_4;
  if (cVar3 == '\0') {
    if (cVar2 == '\0') {
      iVar7 = rl_point + -1;
      goto LAB_0012004c;
    }
    if (param_2 != 0) {
LAB_001200e8:
      if ((*(char *)(rl_line_buffer + param_2 + -1) == cVar2) && (*__s_00 != cVar2))
      goto LAB_0012000c;
    }
LAB_00120010:
    iVar7 = rl_point + -1;
    if (cVar3 == '\0') goto LAB_0012004c;
  }
  else {
    if (param_2 != 0) {
      if ((*(char *)(rl_line_buffer + param_2 + -1) == cVar3) && (*__s_00 == cVar3)) {
LAB_0012000c:
        param_2 = param_2 + -1;
      }
      else if (cVar3 != cVar2) goto LAB_001200e8;
      goto LAB_00120010;
    }
    if (cVar3 != cVar2) goto LAB_00120010;
  }
  iVar7 = rl_point + -1;
  if (((iVar7 != 0) && (*(char *)(rl_line_buffer + rl_point) == cVar3)) &&
     (__s_00[(long)(int)sVar5 + -1] == cVar3)) {
    iVar7 = rl_point;
  }
LAB_0012004c:
  if (_rl_skip_completed_text == 0) {
    _rl_replace_text(__s_00,param_2);
  }
  else {
    uVar9 = (ulong)param_2;
    uVar10 = uVar9;
    do {
      __s = __s_00 + (uVar10 - uVar9);
      uVar6 = uVar10 & 0xffffffff;
      iVar8 = (int)uVar10;
      if (rl_end <= iVar8) {
        if ((iVar7 < iVar8) && (*__s == '\0')) goto LAB_001200b0;
        break;
      }
      lVar4 = uVar10 - uVar9;
      if (__s_00[lVar4] == '\0') {
        if (iVar7 < iVar8) goto LAB_001200b0;
        break;
      }
      pcVar1 = (char *)(rl_line_buffer + uVar10);
      uVar10 = uVar10 + 1;
    } while (*pcVar1 == __s_00[lVar4]);
    _rl_replace_text(__s,uVar6);
LAB_001200b0:
    sVar5 = strlen(__s);
    rl_point = (int)sVar5 + iVar8;
  }
  if (param_1 == __s_00) {
    return;
  }
  xfree(__s_00);
  return;
}

