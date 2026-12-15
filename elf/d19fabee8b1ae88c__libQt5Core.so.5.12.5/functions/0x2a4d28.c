// 功能：QItemSelectionModel：判断是否为 Selected。
// rea decompile_all
// name: QItemSelectionModel::isSelected
// address: 0x2a4d28
// body: available
// range: 0x2a4d28-0x2a4e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QItemSelectionModel::isSelected(QModelIndex const&) const */

uint __thiscall QItemSelectionModel::isSelected(QItemSelectionModel *this,QModelIndex *param_1)

{
  QItemSelection *this_00;
  char cVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  
  lVar11 = *(long *)(this + 8);
  lVar10 = *(long *)(param_1 + 0x10);
  lVar6 = FUN_00198614(lVar11 + 0x70);
  if ((lVar10 == lVar6) && (cVar1 = FUN_002a03c0(param_1), cVar1 != '\0')) {
    for (puVar7 = (undefined8 *)FUN_00194410(lVar11 + 0x80);
        puVar8 = (undefined8 *)FUN_00194424(lVar11 + 0x80), puVar8 != puVar7; puVar7 = puVar7 + 1) {
      cVar1 = FUN_002a9910(*puVar7);
      if (cVar1 != '\0') {
        bVar2 = FUN_002a9774(*puVar7,param_1);
        if (bVar2 != 0) goto LAB_002a4dd0;
      }
    }
    bVar2 = 0;
LAB_002a4dd0:
    this_00 = (QItemSelection *)(lVar11 + 0x88);
    iVar4 = FUN_001943e0(this_00);
    if (iVar4 == 0) {
LAB_002a4e24:
      if (bVar2 == 0) goto LAB_002a4d5c;
    }
    else {
      uVar5 = *(uint *)(lVar11 + 0x98);
      if (((uVar5 >> 2 & 1) != 0) && (bVar2 != 0)) {
        bVar2 = QItemSelection::contains(this_00,param_1);
        bVar2 = bVar2 ^ 1;
        goto LAB_002a4e24;
      }
      if ((uVar5 >> 3 & 1) != 0) {
        bVar3 = QItemSelection::contains(this_00,param_1);
        bVar2 = bVar2 ^ bVar3;
        goto LAB_002a4e24;
      }
      if ((uVar5 >> 1 & 1) == 0) goto LAB_002a4e24;
      if (bVar2 == 0) {
        bVar2 = QItemSelection::contains(this_00,param_1);
        goto LAB_002a4e24;
      }
    }
    plVar9 = (long *)FUN_00198614(lVar11 + 0x70);
    uVar5 = (**(code **)(*plVar9 + 0x130))(plVar9,param_1);
    uVar5 = uVar5 & 1;
  }
  else {
LAB_002a4d5c:
    uVar5 = 0;
  }
  return uVar5;
}

