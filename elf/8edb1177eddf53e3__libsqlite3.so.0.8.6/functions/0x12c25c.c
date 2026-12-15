// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 0x60 处的操作。
// rea decompile_all
// name: FUN_0012c25c
// address: 0x12c25c
// body: available
// range: 0x12c25c-0x12c357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12c2f0 to 0x12b434 FUN_0012b434 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012c25c(long param_1,int param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  
  plVar5 = *(long **)(param_1 + 0x48);
  lVar1 = *plVar5;
  uVar6 = *(undefined8 *)(*(long *)(lVar1 + 0x10) + 0x20);
  iVar3 = FUN_0012c388(lVar1,plVar5[1],param_2);
  if (iVar3 == 0) {
    iVar2 = (int)plVar5[3];
    if ((int)plVar5[4] == 0) {
      if (*(long *)(lVar1 + 0x58) == 0) {
        iVar3 = FUN_0012c188(uVar6,*(undefined8 *)(lVar1 + 0x60),lVar1 + 0x58);
        *(undefined8 *)(lVar1 + 0x60) = 0;
        if (iVar3 != 0) goto LAB_0012c2d0;
      }
      plVar5[7] = *(long *)(lVar1 + 0x58);
      lVar4 = *(long *)(lVar1 + 0x60);
      plVar5[2] = lVar4;
      *(long *)(lVar1 + 0x60) = lVar4 + iVar2;
    }
    else {
      iVar3 = FUN_0012c188(uVar6,(long)iVar2,plVar5 + 5);
      if ((iVar3 != 0) || (iVar3 = FUN_0012c188(uVar6,(long)iVar2,plVar5 + 7), iVar3 != 0))
      goto LAB_0012c2d0;
    }
    iVar3 = 0;
    if ((int)plVar5[4] != 0) {
      iVar3 = FUN_0012b2f0(plVar5);
    }
  }
LAB_0012c2d0:
  if (iVar3 == 0 && param_2 != 1) {
    FUN_0012b434(param_1);
    return;
  }
  return;
}

