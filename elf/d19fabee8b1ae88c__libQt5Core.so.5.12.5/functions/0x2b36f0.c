// 功能：功能未能确认；通过 *plVar6 + 0xf8 处的函数指针间接调用。
// rea decompile_all
// name: QSortFilterProxyModel::insertColumns
// address: 0x2b36f0
// body: available
// range: 0x2b36f0-0x2b37d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSortFilterProxyModel::insertColumns(int, int, QModelIndex const&) */

undefined1 __thiscall
QSortFilterProxyModel::insertColumns
          (QSortFilterProxyModel *this,int param_1,int param_2,QModelIndex *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  undefined1 uVar4;
  long lVar5;
  long *plVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined1 auStack_18 [24];
  
  if (param_1 < 0 || param_2 < 1) {
    return 0;
  }
  lVar8 = *(long *)(this + 8);
  (**(code **)(*(long *)this + 0x178))(auStack_18,this,param_3);
  cVar3 = FUN_002a03c0(param_3);
  if ((cVar3 == '\0') || (cVar3 = FUN_002a03c0(auStack_18), cVar3 != '\0')) {
    lVar5 = FUN_002b264c(lVar8,auStack_18);
    lVar5 = *(long *)(lVar5 + 0x28);
    iVar1 = *(int *)(*(long *)(lVar5 + 8) + 4);
    if (param_1 <= iVar1) {
      if (param_1 < iVar1) {
        puVar7 = (undefined4 *)FUN_001f3238(lVar5 + 8,param_1);
        uVar2 = *puVar7;
      }
      else {
        uVar2 = *(undefined4 *)(*(long *)(lVar5 + 0x18) + 4);
      }
      plVar6 = *(long **)(lVar8 + 0xa0);
      uVar4 = (**(code **)(*plVar6 + 0xf8))(plVar6,uVar2,param_2,auStack_18);
      return uVar4;
    }
  }
  return 0;
}

