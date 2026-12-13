// 功能：功能未能确认；函数体调用了 FUN_00136df8。
// rea decompile_all
// name: FUN_00136e90
// address: 0x136e90
// body: available
// range: 0x136e90-0x137057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00136e90(long param_1,int param_2,long param_3)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  int *piVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  
  lVar7 = param_3 + (long)param_2 * 0x10;
  iVar2 = *(int *)(lVar7 + 0x1c);
  if (iVar2 == 0) {
    return;
  }
  lVar7 = *(long *)(lVar7 + 0x20) + (long)iVar2 * 0xc + -0xc;
  iVar9 = (*(int *)(lVar7 + 8) + 1) - *(int *)(lVar7 + 4);
  iVar2 = param_2 + -1;
  piVar4 = (int *)(param_3 + (long)iVar2 * 0x10 + 0x1c);
  while( true ) {
    if (iVar2 < 0) goto LAB_00136f2c;
    if (*piVar4 != 0) break;
    iVar2 = iVar2 + -1;
    piVar4 = piVar4 + -4;
  }
  lVar7 = 0;
  iVar6 = 0;
  while ((int)lVar7 < *piVar4) {
    lVar8 = *(long *)(param_3 + (long)iVar2 * 0x10 + 0x20) + lVar7 * 0xc;
    lVar7 = lVar7 + 1;
    iVar1 = (*(int *)(lVar8 + 8) - *(int *)(lVar8 + 4)) + 1;
    if (iVar6 < iVar1) {
      iVar6 = iVar1;
    }
  }
  if (iVar9 <= iVar6) {
    iVar9 = iVar6;
    param_2 = iVar2;
  }
LAB_00136f2c:
  lVar7 = param_3 + (long)param_2 * 0x10;
  if (*(int *)(lVar7 + 0x18) != 0) {
    return;
  }
  iVar2 = param_2 + 1;
  piVar4 = (int *)(param_3 + (long)iVar2 * 0x10 + 0x18);
  do {
    if (*(int *)(param_3 + 0x14) <= iVar2) {
      return;
    }
    if (*piVar4 != 0) {
      return;
    }
    iVar6 = piVar4[1] + -1;
    lVar8 = (long)iVar6 * 0xc;
    for (; -1 < iVar6; iVar6 = iVar6 + -1) {
      if (iVar9 < (*(int *)(*(long *)(piVar4 + 2) + lVar8 + 8) + 1) -
                  *(int *)(*(long *)(piVar4 + 2) + lVar8 + 4)) {
        return;
      }
      if (*(int *)(param_1 + 0x34) == 0) {
        FUN_00136df8(param_1 + 0x34,param_3,param_2,1);
      }
      if (*(int *)(param_1 + 0x34) != 0) {
        return;
      }
      lVar5 = *(long *)(piVar4 + 2);
      puVar3 = *(undefined8 **)(lVar7 + 0x20);
      *puVar3 = *(undefined8 *)(lVar5 + lVar8);
      *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(lVar5 + lVar8 + 8);
      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
      piVar4[1] = piVar4[1] + -1;
      lVar8 = lVar8 + -0xc;
    }
    iVar2 = iVar2 + 1;
    piVar4 = piVar4 + 4;
  } while( true );
}

