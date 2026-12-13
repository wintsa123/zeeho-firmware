// 功能：功能未能确认；可见对 cstrConstruct、cstrAppendChar 的调用。
// rea decompile_all
// name: doEscape
// address: 0x43cf58
// body: available
// range: 0x43cf58-0x43d1a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int doEscape(undefined8 *param_1,int *param_2,short *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char cVar4;
  char *pcVar5;
  int iVar6;
  long *local_10;
  undefined8 local_8;
  
  local_10 = (long *)0x0;
  pcVar5 = (char *)*param_1;
  pcVar3 = pcVar5;
  if (param_4 == 2) {
    for (; *pcVar3 != '\'' && *pcVar3 != '\0'; pcVar3 = pcVar3 + 1) {
    }
  }
  else if (param_4 == 1) {
    for (; (cVar1 = *pcVar3, cVar1 != '\'' && cVar1 != '\0' && (cVar1 != '\\')); pcVar3 = pcVar3 + 1
        ) {
    }
  }
  else {
    if (param_4 != 3) goto LAB_0043d008;
    for (; *pcVar3 != '\"' && *pcVar3 != '\0'; pcVar3 = pcVar3 + 1) {
    }
  }
  if (*pcVar3 == '\0') {
    return 0;
  }
LAB_0043d008:
  iVar6 = *param_2;
  iVar2 = cstrConstruct(&local_10);
  if (iVar2 == 0) {
    cVar1 = '\'';
    if (param_4 != 2) {
      cVar1 = '\\';
    }
    for (; cVar4 = *pcVar5, cVar4 != '\0'; pcVar5 = pcVar5 + 1) {
      if (param_4 - 1U < 2) {
        if (cVar4 == '\'') {
          cVar4 = cVar1;
        }
        else if ((param_4 != 1) || (cVar4 != '\\')) goto LAB_0043d0f4;
LAB_0043d0d0:
        iVar2 = cstrAppendChar(local_10,cVar4);
        if (iVar2 != 0) goto LAB_0043d18c;
        iVar6 = iVar6 + 1;
      }
      else if ((param_4 == 3) && (cVar4 == '\"')) {
        cVar4 = '\\';
        goto LAB_0043d0d0;
      }
LAB_0043d0f4:
      iVar2 = cstrAppendChar(local_10,*pcVar5);
      if (iVar2 != 0) goto LAB_0043d18c;
    }
    if (local_10[2] != 0) {
      *(undefined1 *)(*local_10 + local_10[2]) = 0;
    }
    iVar2 = cstrConvSzStrAndDestruct(&local_10,&local_8,0);
    if (iVar2 == 0) {
      if (*param_3 != 0) {
        free((void *)*param_1);
      }
      *param_1 = local_8;
      *param_2 = iVar6;
      *param_3 = 1;
      return 0;
    }
  }
LAB_0043d18c:
  for (pcVar3 = (char *)*param_1; cVar1 = *pcVar3, cVar1 != '\0'; pcVar3 = pcVar3 + 1) {
    if (param_4 - 1U < 2) {
      if (cVar1 == '\'') {
        *pcVar3 = '\"';
      }
      else if ((param_4 == 1) && (cVar1 == '\\')) {
        *pcVar3 = '/';
      }
    }
    else if ((param_4 == 3) && (cVar1 == '\"')) {
      *pcVar3 = '\'';
    }
  }
  if (local_10 != (long *)0x0) {
    rsCStrDestruct(&local_10);
  }
  return iVar2;
}

