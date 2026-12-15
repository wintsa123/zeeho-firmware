// 功能：功能未能确认；可见对 calloc、strlen 的调用。
// rea decompile_all
// name: FUN_00125150
// address: 0x125150
// body: available
// range: 0x125150-0x12524b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1251c4 to 0x10a560 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00125150(long *param_1,char *param_2,ulong param_3)

{
  int iVar1;
  ulong *__ptr;
  size_t sVar2;
  char *pcVar3;
  long lVar4;
  int iVar5;
  
  __ptr = calloc(1,0x18);
  if (__ptr == (ulong *)0x0) {
    return;
  }
  *__ptr = param_3;
  if (param_2 == (char *)0x0) {
    iVar5 = 0;
  }
  else {
    sVar2 = strlen(param_2);
    iVar5 = (int)sVar2;
    if (0 < iVar5) {
      pcVar3 = strdup(param_2);
      __ptr[1] = (ulong)pcVar3;
      if (pcVar3 == (char *)0x0) goto LAB_001251b0;
      goto LAB_001251e4;
    }
  }
  iVar1 = asprintf((char **)(__ptr + 1),"%lu",param_3);
  if (iVar1 < 0) {
LAB_001251b0:
    free(__ptr);
    return;
  }
LAB_001251e4:
  lVar4 = *param_1;
  do {
    if (lVar4 == 0) {
      *param_1 = (long)__ptr;
LAB_00125210:
      if (iVar5 < 1) {
        if ((char *)__ptr[1] == (char *)0x0) {
          iVar5 = 0;
        }
        else {
          sVar2 = strlen((char *)__ptr[1]);
          iVar5 = (int)sVar2;
        }
      }
      iVar1 = (int)param_1[1];
      if ((int)param_1[1] < iVar5) {
        iVar1 = iVar5;
      }
      *(int *)(param_1 + 1) = iVar1;
      return;
    }
    if (*(long *)(lVar4 + 0x10) == 0) {
      *(ulong **)(lVar4 + 0x10) = __ptr;
      goto LAB_00125210;
    }
    lVar4 = *(long *)(lVar4 + 0x10);
  } while( true );
}

