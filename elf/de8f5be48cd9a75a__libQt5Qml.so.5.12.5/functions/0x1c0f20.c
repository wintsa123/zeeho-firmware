// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QPersistentModelIndex::operator_cast_to_QModelIndex_ 的调用。
// rea decompile_all
// name: FUN_001c0f20
// address: 0x1c0f20
// body: available
// range: 0x1c0f20-0x1c1033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001c0f20(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  QModelIndex *pQVar5;
  long lVar6;
  code *pcVar7;
  code *pcVar8;
  long *local_30;
  ExecutionEngine *local_28;
  undefined8 uStack_20;
  undefined *local_18 [3];
  
  FUN_001c0778(&local_28,param_1);
  plVar2 = (long *)FUN_001c0d64(param_2);
  local_30 = *(long **)(local_28 + 8);
  *(long **)(local_28 + 8) = local_30 + 1;
  if (plVar2 == (long *)0x0) {
    lVar6 = 0;
  }
  else {
    lVar6 = *plVar2;
  }
  *local_30 = lVar6;
  lVar3 = FUN_001c0ef4(&local_30);
  if (lVar3 == 0) {
    local_18[0] = &DAT_003820b0;
    uVar4 = QV4::ExecutionEngine::throwTypeError(local_28,(QString *)local_18);
    FUN_001be5ec((QString *)local_18);
  }
  else {
    iVar1 = *(int *)(*(long *)(lVar6 + 0x18) + 0x68);
    if (-1 < iVar1) {
      lVar6 = *(long *)(*(long *)(*(long *)(lVar6 + 0x18) + 0x78) + 0x88);
      plVar2 = *(long **)(lVar6 + 8);
      if (plVar2 != (long *)0x0) {
        pcVar8 = *(code **)(*plVar2 + 0x60);
        pcVar7 = *(code **)(*plVar2 + 0x88);
        pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                           ((QPersistentModelIndex *)(lVar6 + 0x30));
        (*pcVar8)(local_18,plVar2,iVar1,0,pQVar5);
        uVar4 = (*pcVar7)(plVar2,local_18);
        uVar4 = uVar4 & 0xff | 0x3000000000000;
        goto LAB_001c0fa0;
      }
    }
    uVar4 = 0x3000000000000;
  }
LAB_001c0fa0:
  *(undefined8 *)(local_28 + 8) = uStack_20;
  return uVar4;
}

