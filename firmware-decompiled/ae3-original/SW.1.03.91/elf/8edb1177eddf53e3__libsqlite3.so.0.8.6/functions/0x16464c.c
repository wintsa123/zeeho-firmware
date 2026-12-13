// 功能：功能未能确认；可见对 sqlite3_mprintf、sqlite3_free 的调用。
// rea decompile_all
// name: FUN_0016464c
// address: 0x16464c
// body: available
// range: 0x16464c-0x1648a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0016464c(long *param_1,int param_2,int *param_3,int *param_4,long param_5)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  long lVar5;
  int iVar6;
  undefined8 *puVar7;
  
  if ((int)param_1[2] != 0) goto LAB_00164824;
  if (param_5 == 0 && param_2 == 9) {
    return (int *)0x0;
  }
  if (param_3 == (int *)0x0 && param_2 != 9) {
    return param_4;
  }
  if (param_4 == (int *)0x0 && param_2 != 9) {
    return param_3;
  }
  if (param_2 == 3) {
    iVar6 = 2;
  }
  else {
    iVar6 = 0;
    if (param_2 - 1U < 2) {
      if (*param_3 == param_2) {
        iVar6 = param_3[10] + 1;
      }
      else {
        iVar6 = 2;
      }
      if (*param_4 == param_2) {
        iVar6 = iVar6 + param_4[10] + -1;
      }
    }
  }
  piVar3 = (int *)FUN_0012fe84(param_1 + 2,iVar6 * 8 + 0x30);
  if (piVar3 == (int *)0x0) goto LAB_00164824;
  *piVar3 = param_2;
  *(long *)(piVar3 + 8) = param_5;
  if (param_2 == 2) {
    pcVar4 = FUN_00120698;
LAB_00164728:
    *(code **)(piVar3 + 4) = pcVar4;
LAB_0016472c:
    FUN_00121ac8(piVar3,param_3);
    FUN_00121ac8(piVar3,param_4);
    return piVar3;
  }
  if (param_2 == 9) {
    if ((((*(int *)(param_5 + 0x10) == 1) &&
         (lVar5 = *(long *)(param_5 + 0x18), *(int *)(lVar5 + 0x18) == 1)) &&
        (*(long *)(lVar5 + 0x38) == 0)) && (*(char *)(lVar5 + 0x21) == '\0')) {
      *piVar3 = 4;
      pcVar4 = FUN_00196048;
    }
    else {
      pcVar4 = FUN_00195efc;
    }
    *(code **)(piVar3 + 4) = pcVar4;
  }
  else {
    if (param_2 == 1) {
      pcVar4 = FUN_001207b8;
      goto LAB_00164728;
    }
    *(code **)(piVar3 + 4) = FUN_00120948;
    if (param_2 != 9) goto LAB_0016472c;
  }
  iVar6 = *(int *)(param_5 + 0x10);
  for (lVar5 = 0; (int)lVar5 < iVar6; lVar5 = lVar5 + 1) {
    puVar7 = *(undefined8 **)(param_5 + lVar5 * 8 + 0x18);
    *puVar7 = piVar3;
    if (*(int *)(puVar7 + 3) == 0) {
      *piVar3 = 0;
      piVar3[4] = 0;
      piVar3[5] = 0;
    }
  }
  if (*(int *)(*param_1 + 0x5c) == 0) {
    return piVar3;
  }
  if (iVar6 == 1) {
    iVar2 = *(int *)(*(long *)(param_5 + 0x18) + 0x18);
    if (iVar2 < 2) {
      if (iVar2 != 1) {
        return piVar3;
      }
      if (*(char *)(*(long *)(param_5 + 0x18) + 0x21) == '\0') {
        return piVar3;
      }
    }
  }
  *(undefined4 *)(param_1 + 2) = 1;
  pcVar1 = "phrase";
  if (iVar6 != 1) {
    pcVar1 = "NEAR";
  }
  lVar5 = sqlite3_mprintf("fts5: %s queries are not supported (detail!=full)",pcVar1);
  param_1[1] = lVar5;
  sqlite3_free(piVar3);
LAB_00164824:
  FUN_001645bc(param_3);
  FUN_001645bc(param_4);
  FUN_00164564(param_5);
  return (int *)0x0;
}

