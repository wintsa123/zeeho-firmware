// 功能：功能未能确认；可见对 atoi、strlen 的调用。
// rea decompile_all
// name: FUN_0046805c
// address: 0x46805c
// body: available
// range: 0x46805c-0x46820b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0046805c(char *param_1,long param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  uint uVar9;
  
  lVar8 = 0;
  do {
    iVar3 = (int)lVar8;
    lVar6 = (long)iVar3;
    lVar8 = lVar8 + 1;
  } while (*(long *)(param_2 + lVar8 * 8 + -8) != 0);
  if (remember_on_history == 0) {
    uVar9 = subshell_environment & 4;
    if ((subshell_environment >> 2 & 1) != 0) {
      uVar9 = (uint)(enable_history_list != 0);
    }
  }
  else {
    uVar9 = 1;
  }
  iVar7 = (iVar3 - uVar9) - hist_last_line_added;
  if (iVar3 == iVar7) {
    lVar8 = (long)iVar3;
    while (iVar7 = (int)lVar8, *(long *)(param_2 + lVar8 * 8) == 0) {
      lVar8 = lVar8 + -1;
      if ((int)lVar8 < 0) {
        return -1;
      }
    }
  }
  else if (iVar7 < 0) {
    return -1;
  }
  if (param_1 == (char *)0x0) {
    return iVar7;
  }
  for (; (*(long *)(param_2 + lVar6 * 8) == 0 && ((int)lVar6 != 0)); lVar6 = lVar6 + -1) {
  }
  cVar1 = *param_1;
  if (cVar1 == '-') {
    if (param_1 + 1 == (char *)0x0) goto LAB_004681b8;
    iVar3 = -1;
    pcVar5 = param_1 + 1;
  }
  else {
    iVar3 = 1;
    pcVar5 = param_1;
  }
  if ((byte)(*pcVar5 - 0x30U) < 10) {
    iVar2 = atoi(pcVar5);
    iVar2 = iVar2 * iVar3;
    if (iVar2 < 0) {
      iVar2 = iVar7 + 1 + iVar2;
      if (iVar2 < 0) {
        iVar2 = 0;
      }
      return iVar2;
    }
    if (iVar2 == 0) {
      if (iVar3 == -1) {
        iVar7 = (int)lVar6;
      }
      return iVar7;
    }
    if (iVar2 - history_base < iVar7) {
      iVar7 = iVar2 - history_base;
    }
    return iVar7;
  }
LAB_004681b8:
  sVar4 = strlen(param_1);
  lVar8 = (long)iVar7;
  while( true ) {
    if ((int)sVar4 == 0) {
      return (int)lVar8;
    }
    pcVar5 = (char *)**(undefined8 **)(param_2 + lVar8 * 8);
    if ((*pcVar5 == cVar1) && (iVar3 = strncmp(param_1,pcVar5,(long)(int)sVar4), iVar3 == 0)) break;
    lVar8 = lVar8 + -1;
    if ((int)lVar8 == -1) {
      return -1;
    }
  }
  return (int)lVar8;
}

