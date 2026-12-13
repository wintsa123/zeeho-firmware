// 功能：QItemSelectionModel：判断是否为 ColumnSelected。
// rea decompile_all
// name: QItemSelectionModel::isColumnSelected
// address: 0x2a5528
// body: available
// range: 0x2a5528-0x2a576f inclusive
// range: 0x2a5784-0x2a58db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QItemSelectionModel::isColumnSelected(int, QModelIndex const&) const */

bool __thiscall
QItemSelectionModel::isColumnSelected(QItemSelectionModel *this,int param_1,QModelIndex *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  QPersistentModelIndex *pQVar8;
  QItemSelectionRange *pQVar9;
  long *plVar10;
  bool bVar11;
  long lVar12;
  long *plVar13;
  long local_28;
  undefined1 auStack_20 [8];
  long *local_18;
  QModelIndex *pQStack_10;
  
  local_28 = *(long *)(this + 8);
  lVar7 = FUN_00198614(local_28 + 0x70);
  if ((lVar7 == 0) ||
     ((cVar1 = FUN_002a03c0(param_2), cVar1 != '\0' &&
      (lVar12 = *(long *)(param_2 + 0x10), lVar7 = FUN_00198614(local_28 + 0x70), lVar12 != lVar7)))
     ) {
LAB_002a5560:
    bVar11 = false;
  }
  else {
    if (((*(uint *)(local_28 + 0x98) >> 2 & 1) != 0) &&
       (iVar2 = FUN_001943e0(local_28 + 0x88), iVar2 != 0)) {
      iVar2 = 0;
      while( true ) {
        lVar7 = local_28 + 0x88;
        iVar3 = FUN_001943e0(lVar7);
        if (iVar3 <= iVar2) break;
        FUN_002a9c7c(lVar7,iVar2);
        QPersistentModelIndex::parent();
        cVar1 = FUN_002a03e8(&local_18,param_2);
        if (cVar1 != '\0') {
          pQVar8 = (QPersistentModelIndex *)FUN_002a9c7c(local_28 + 0x88,iVar2);
          iVar3 = QPersistentModelIndex::column(pQVar8);
          if (iVar3 <= param_1) {
            lVar7 = FUN_002a9c7c(local_28 + 0x88,iVar2);
            iVar3 = QPersistentModelIndex::column((QPersistentModelIndex *)(lVar7 + 8));
            if (param_1 <= iVar3) goto LAB_002a5560;
          }
        }
        iVar2 = iVar2 + 1;
      }
    }
    if (((*(uint *)(local_28 + 0x98) >> 3 & 1) != 0) &&
       (iVar2 = FUN_001943e0(local_28 + 0x88), iVar2 != 0)) {
      iVar2 = 0;
      while( true ) {
        lVar7 = local_28 + 0x88;
        iVar3 = FUN_001943e0(lVar7);
        if (iVar3 <= iVar2) break;
        pQVar8 = (QPersistentModelIndex *)FUN_002a9c7c(lVar7,iVar2);
        iVar3 = QPersistentModelIndex::column(pQVar8);
        if (iVar3 <= param_1) {
          lVar7 = FUN_002a9c7c(local_28 + 0x88,iVar2);
          iVar3 = QPersistentModelIndex::column((QPersistentModelIndex *)(lVar7 + 8));
          if (param_1 <= iVar3) {
            iVar3 = 0;
            while( true ) {
              lVar7 = local_28 + 0x80;
              iVar4 = FUN_001943e0(lVar7);
              if (iVar4 <= iVar3) break;
              pQVar8 = (QPersistentModelIndex *)FUN_002a9c7c(lVar7,iVar3);
              iVar4 = QPersistentModelIndex::column(pQVar8);
              if (iVar4 <= param_1) {
                lVar7 = FUN_002a9c7c(local_28 + 0x80,iVar3);
                iVar4 = QPersistentModelIndex::column((QPersistentModelIndex *)(lVar7 + 8));
                lVar7 = local_28;
                if (param_1 <= iVar4) {
                  pQVar9 = (QItemSelectionRange *)FUN_002a9c7c(local_28 + 0x88,iVar2);
                  FUN_002a9c7c(lVar7 + 0x80,iVar3);
                  QItemSelectionRange::intersected(pQVar9);
                    /* try { // try from 002a5698 to 002a569b has its CatchHandler @ 002a5770 */
                  cVar1 = FUN_002a9910(&local_18);
                  FUN_002a9a60(&local_18);
                  if (cVar1 != '\0') goto LAB_002a5560;
                }
              }
              iVar3 = iVar3 + 1;
            }
          }
        }
        iVar2 = iVar2 + 1;
      }
    }
    local_18 = &local_28;
    pQStack_10 = param_2;
    plVar10 = (long *)FUN_00198614(local_28 + 0x70);
    iVar2 = (**(code **)(*plVar10 + 0x78))(plVar10,param_2);
    FUN_002a9f80(auStack_20,local_28 + 0x80);
    lVar7 = local_28 + 0x88;
    iVar3 = FUN_001943e0(lVar7);
    if (iVar3 != 0) {
      FUN_002aa288(auStack_20,lVar7);
    }
    iVar3 = 0;
    for (iVar4 = 0; iVar4 < iVar2; iVar4 = iVar4 + 1) {
                    /* try { // try from 002a57fc to 002a58a7 has its CatchHandler @ 002a58dc */
      iVar5 = FUN_002a4ed0(&local_18,iVar4,param_1);
      if (iVar5 == 0) {
        iVar3 = iVar3 + 1;
      }
      else {
        plVar10 = (long *)FUN_00194410(auStack_20);
        do {
          plVar13 = plVar10;
          plVar10 = (long *)FUN_00194424(auStack_20);
          if (plVar13 == plVar10) goto LAB_002a58b0;
          cVar1 = FUN_002a9828(*plVar13,iVar4,param_1,param_2);
          plVar10 = plVar13 + 1;
        } while (cVar1 == '\0');
        iVar5 = iVar4;
        while (iVar6 = QPersistentModelIndex::row((QPersistentModelIndex *)(*plVar13 + 8)),
              iVar5 <= iVar6) {
          iVar6 = FUN_002a4ed0(&local_18,iVar5,param_1);
          iVar5 = iVar5 + 1;
          if (iVar6 == 0) {
            iVar3 = iVar3 + 1;
          }
        }
        iVar5 = QPersistentModelIndex::row((QPersistentModelIndex *)(*plVar13 + 8));
        if (iVar4 < iVar5) {
          iVar4 = iVar5;
        }
LAB_002a58b0:
        plVar10 = (long *)FUN_00194424(auStack_20);
        if (plVar13 == plVar10) {
          bVar11 = false;
          goto LAB_002a58d0;
        }
      }
    }
    bVar11 = iVar3 < iVar2;
LAB_002a58d0:
    FUN_002a9a88(auStack_20);
  }
  return bVar11;
}

