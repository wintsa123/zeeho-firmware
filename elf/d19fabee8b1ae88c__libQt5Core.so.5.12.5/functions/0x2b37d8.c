// 功能：QSortFilterProxyModel：移除 Columns。
// rea decompile_all
// name: QSortFilterProxyModel::removeColumns
// address: 0x2b37d8
// body: available
// range: 0x2b37d8-0x2b39b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSortFilterProxyModel::removeColumns(int, int, QModelIndex const&) */

char __thiscall
QSortFilterProxyModel::removeColumns
          (QSortFilterProxyModel *this,int param_1,int param_2,QModelIndex *param_3)

{
  long lVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 *local_20;
  undefined1 auStack_18 [24];
  
  if ((param_1 >= 0 && param_2 != 0) && (param_1 < 0 || -1 < param_2)) {
    lVar1 = *(long *)(this + 8);
    (**(code **)(*(long *)this + 0x178))(auStack_18,this,param_3);
    cVar3 = FUN_002a03c0(param_3);
    if ((cVar3 == '\0') || (cVar3 = FUN_002a03c0(auStack_18), cVar3 != '\0')) {
      lVar4 = FUN_002b264c(lVar1,auStack_18);
      lVar4 = *(long *)(lVar4 + 0x28);
      iVar8 = param_1 + param_2;
      iVar2 = *(int *)(*(long *)(lVar4 + 8) + 4);
      if (iVar8 <= iVar2) {
        if ((param_2 == 1) || (*(int *)(*(long *)(lVar4 + 0x18) + 4) == iVar2)) {
          puVar6 = (undefined4 *)FUN_001f3238(lVar4 + 8,param_1);
          cVar3 = (**(code **)(**(long **)(lVar1 + 0xa0) + 0x108))
                            (*(long **)(lVar1 + 0xa0),*puVar6,param_2,auStack_18);
          return cVar3;
        }
        local_20 = &QArrayData::shared_null;
                    /* try { // try from 002b38b4 to 002b38db has its CatchHandler @ 002b39b4 */
        FUN_002b7fc8(&local_20,param_2);
        for (; param_1 < iVar8; param_1 = param_1 + 1) {
          uVar5 = FUN_001f3238(lVar4 + 8,param_1);
          FUN_001f3d3c(&local_20,uVar5);
        }
        cVar3 = '\x01';
        iVar8 = local_20[1] + -1;
        do {
          if (iVar8 < 0) {
            FUN_001f3978(&local_20);
            return cVar3;
          }
          piVar7 = (int *)FUN_001f3238(&local_20);
          iVar2 = *piVar7;
          iVar9 = iVar2;
          while (iVar8 = iVar8 + -1, iVar8 != -1) {
            piVar7 = (int *)FUN_001f3238(&local_20,iVar8);
            if (*piVar7 != iVar9 + -1) break;
            iVar9 = *piVar7;
          }
          if (cVar3 != '\0') {
                    /* try { // try from 002b3988 to 002b398b has its CatchHandler @ 002b39b4 */
            cVar3 = (**(code **)(**(long **)(lVar1 + 0xa0) + 0x108))
                              (*(long **)(lVar1 + 0xa0),iVar9,(iVar2 - iVar9) + 1,auStack_18);
          }
        } while( true );
      }
    }
  }
  return '\0';
}

