// 功能：功能未能确认；可见对 sqlite3_malloc 的调用。
// rea decompile_all
// name: FUN_0019bd44
// address: 0x19bd44
// body: available
// range: 0x19bd44-0x19bfa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019bd44(long *param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  undefined8 uVar12;
  
  while( true ) {
    if ((param_2 == (int *)0x0) || (*param_5 != 0)) {
      return;
    }
    if (*param_2 == 5) break;
    uVar12 = *(undefined8 *)(param_2 + 4);
    iVar11 = *param_4;
    if (*param_2 == 4) {
      iVar11 = iVar11 + 1;
    }
    *param_4 = iVar11;
    FUN_0019bd44(param_1,uVar12,param_3,param_4,param_5);
    param_2 = *(int **)(param_2 + 6);
  }
  iVar3 = *(int *)(*(long *)(param_2 + 8) + 0x50);
  *param_3 = *param_3 + iVar3;
  iVar11 = 0;
LAB_0019bdb0:
  lVar9 = *(long *)(param_2 + 8);
  if (iVar3 <= iVar11) {
    *(undefined4 *)(lVar9 + 0x3c) = 0xffffffff;
    return;
  }
  lVar10 = (long)iVar11;
  lVar8 = lVar9 + lVar10 * 0x28;
  iVar1 = *(int *)(lVar8 + 0x60);
  iVar2 = *(int *)(lVar8 + 100);
  uVar12 = *(undefined8 *)(lVar8 + 0x58);
  lVar5 = sqlite3_malloc(0x58);
  if (lVar5 == 0) {
    iVar4 = 7;
    *(undefined8 *)(lVar8 + 0x78) = 0;
    goto LAB_0019be04;
  }
  lVar8 = *param_1;
  if (iVar2 == 0) {
LAB_0019be30:
    iVar4 = FUN_0019bd24(lVar8,(int)param_1[4],0,0xfffffffe,uVar12,iVar1,iVar2,0,lVar5);
    uVar7 = (uint)(iVar2 == 0);
  }
  else {
    lVar6 = 0;
    do {
      iVar4 = (int)lVar6 + 1;
      if (*(int *)(lVar8 + 0x1e0) <= iVar4) {
        lVar6 = 0;
        goto LAB_0019bee4;
      }
      lVar6 = lVar6 + 1;
    } while (iVar1 != *(int *)(*(long *)(lVar8 + 0x1e8) + lVar6 * 0x28));
    iVar4 = FUN_0019bd24(lVar8,(int)param_1[4],iVar4,0xfffffffe,uVar12,iVar1,0,0,lVar5);
    uVar7 = 1;
  }
  *(uint *)(lVar5 + 0x30) = uVar7;
  goto code_r0x0019be70;
LAB_0019bee4:
  do {
    iVar4 = (int)lVar6 + 1;
    if (*(int *)(lVar8 + 0x1e0) <= iVar4) goto LAB_0019be30;
    lVar6 = lVar6 + 1;
  } while (*(int *)(*(long *)(lVar8 + 0x1e8) + lVar6 * 0x28) != iVar1 + 1);
  iVar4 = FUN_0019bd24(lVar8,(int)param_1[4],iVar4,0xfffffffe,uVar12,iVar1,1,0,lVar5);
  if (iVar4 == 0) {
    iVar4 = FUN_0019b94c(lVar8,(int)param_1[4],0,0xfffffffe,uVar12,iVar1,0,0,lVar5);
code_r0x0019be70:
    *(long *)(lVar9 + lVar10 * 0x28 + 0x78) = lVar5;
    if (iVar4 == 0) {
      iVar11 = iVar11 + 1;
      goto LAB_0019bdb0;
    }
  }
  else {
    *(long *)(lVar9 + lVar10 * 0x28 + 0x78) = lVar5;
  }
LAB_0019be04:
  *param_5 = iVar4;
  return;
}

