// 功能：功能未能确认；可见对 QPersistentModelIndex::operator_cast_to_QModelIndex_ 的调用。
// rea decompile_all
// name: FUN_001be958
// address: 0x1be958
// body: available
// range: 0x1be958-0x1bea03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001be958(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  QModelIndex *pQVar4;
  long lVar5;
  long *plVar6;
  undefined1 *puVar7;
  code *pcVar8;
  code *pcVar9;
  undefined1 auStack_18 [24];
  
  if ((param_2 != 1) || (param_3 != 0)) {
    return;
  }
  puVar7 = (undefined1 *)*param_4;
  if (-1 < *(int *)(param_1 + 0x68)) {
    lVar5 = *(long *)(*(long *)(param_1 + 0x78) + 0x88);
    plVar6 = *(long **)(lVar5 + 8);
    if (plVar6 != (long *)0x0) {
      uVar1 = *(undefined4 *)(param_1 + 0x6c);
      uVar2 = *(undefined4 *)(param_1 + 0x70);
      pcVar9 = *(code **)(*plVar6 + 0x60);
      pcVar8 = *(code **)(*plVar6 + 0x88);
      pQVar4 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                         ((QPersistentModelIndex *)(lVar5 + 0x30));
      (*pcVar9)(auStack_18,plVar6,uVar1,uVar2,pQVar4);
      uVar3 = (*pcVar8)(plVar6,auStack_18);
      goto LAB_001be9dc;
    }
  }
  uVar3 = 0;
LAB_001be9dc:
  *puVar7 = uVar3;
  return;
}

