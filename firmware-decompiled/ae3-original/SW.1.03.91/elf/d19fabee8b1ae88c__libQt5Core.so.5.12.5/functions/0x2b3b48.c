// 功能：QSortFilterProxyModel：移除 Rows。
// rea decompile_all
// name: QSortFilterProxyModel::removeRows
// address: 0x2b3b48
// body: available
// range: 0x2b3b48-0x2b3d47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSortFilterProxyModel::removeRows(int, int, QModelIndex const&) */

char __thiscall
QSortFilterProxyModel::removeRows
          (QSortFilterProxyModel *this,int param_1,int param_2,QModelIndex *param_3)

{
  long lVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  long *plVar11;
  undefined4 *local_20;
  undefined1 auStack_18 [24];
  
  if ((param_1 >= 0 && param_2 != 0) && (param_1 < 0 || -1 < param_2)) {
    lVar1 = *(long *)(this + 8);
    (**(code **)(*(long *)this + 0x178))(auStack_18,this,param_3);
    cVar3 = FUN_002a03c0(param_3);
    if ((cVar3 == '\0') || (cVar3 = FUN_002a03c0(auStack_18), cVar3 != '\0')) {
      lVar4 = FUN_002b264c(lVar1,auStack_18);
      plVar11 = *(long **)(lVar4 + 0x28);
      iVar9 = param_1 + param_2;
      if (iVar9 <= *(int *)(*plVar11 + 4)) {
        if ((param_2 == 1) ||
           ((*(int *)(lVar1 + 0xb0) < 0 && (*(int *)(plVar11[2] + 4) == *(int *)(*plVar11 + 4))))) {
          puVar5 = (undefined4 *)FUN_001f3238(plVar11,param_1);
          cVar3 = (**(code **)(**(long **)(lVar1 + 0xa0) + 0x100))
                            (*(long **)(lVar1 + 0xa0),*puVar5,param_2,auStack_18);
          return cVar3;
        }
        local_20 = &QArrayData::shared_null;
                    /* try { // try from 002b3c60 to 002b3d1f has its CatchHandler @ 002b3d48 */
        FUN_002b7fc8(&local_20,param_2);
        for (; param_1 < iVar9; param_1 = param_1 + 1) {
          uVar6 = FUN_001f3238(plVar11,param_1);
          FUN_001f3d3c(&local_20,uVar6);
        }
        uVar6 = FUN_002b8040(&local_20);
        uVar7 = FUN_002b806c(&local_20);
        FUN_002b22b4(uVar6,uVar7);
        cVar3 = '\x01';
        iVar9 = local_20[1] + -1;
        do {
          if (iVar9 < 0) {
            FUN_001f3978(&local_20);
            return cVar3;
          }
          piVar8 = (int *)FUN_001f3238(&local_20);
          iVar2 = *piVar8;
          iVar10 = iVar2;
          while (iVar9 = iVar9 + -1, iVar9 != -1) {
            piVar8 = (int *)FUN_001f3238(&local_20,iVar9);
            if (*piVar8 != iVar10 + -1) break;
            iVar10 = *piVar8;
          }
          if (cVar3 != '\0') {
            cVar3 = (**(code **)(**(long **)(lVar1 + 0xa0) + 0x100))
                              (*(long **)(lVar1 + 0xa0),iVar10,(iVar2 - iVar10) + 1,auStack_18);
          }
        } while( true );
      }
    }
  }
  return '\0';
}

