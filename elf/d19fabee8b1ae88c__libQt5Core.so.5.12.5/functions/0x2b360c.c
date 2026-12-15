// 功能：功能未能确认；通过 *plVar5 + 0xf0 处的函数指针间接调用。
// rea decompile_all
// name: QSortFilterProxyModel::insertRows
// address: 0x2b360c
// body: available
// range: 0x2b360c-0x2b36ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSortFilterProxyModel::insertRows(int, int, QModelIndex const&) */

undefined1 __thiscall
QSortFilterProxyModel::insertRows
          (QSortFilterProxyModel *this,int param_1,int param_2,QModelIndex *param_3)

{
  undefined4 uVar1;
  char cVar2;
  undefined1 uVar3;
  long lVar4;
  long *plVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined1 auStack_18 [24];
  
  if (param_1 < 0 || param_2 < 1) {
    return 0;
  }
  lVar7 = *(long *)(this + 8);
  (**(code **)(*(long *)this + 0x178))(auStack_18,this,param_3);
  cVar2 = FUN_002a03c0(param_3);
  if ((cVar2 == '\0') || (cVar2 = FUN_002a03c0(auStack_18), cVar2 != '\0')) {
    lVar4 = FUN_002b264c(lVar7,auStack_18);
    plVar5 = *(long **)(lVar4 + 0x28);
    if (param_1 <= *(int *)(*plVar5 + 4)) {
      if (param_1 < *(int *)(*plVar5 + 4)) {
        puVar6 = (undefined4 *)FUN_001f3238(plVar5,param_1);
        uVar1 = *puVar6;
      }
      else {
        uVar1 = *(undefined4 *)(plVar5[2] + 4);
      }
      plVar5 = *(long **)(lVar7 + 0xa0);
      uVar3 = (**(code **)(*plVar5 + 0xf0))(plVar5,uVar1,param_2,auStack_18);
      return uVar3;
    }
  }
  return 0;
}

