// 功能：调用 QItemSelectionModel::currentChanged 处理状态变化。
// rea decompile_all
// name: FUN_002a6670
// address: 0x2a6670
// body: available
// range: 0x2a6670-0x2a6e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a6670(long param_1,undefined8 param_2,int param_3,int param_4)

{
  long lVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  QModelIndex *pQVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  QItemSelectionModel *this;
  code *pcVar11;
  undefined8 *puVar12;
  QPersistentModelIndex *pQVar13;
  long *local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined4 *local_98;
  undefined4 *puStack_90;
  long *local_88;
  long *plStack_80;
  long *local_78;
  long *local_70 [2];
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  long *local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  this = *(QItemSelectionModel **)(param_1 + 8);
  pQVar13 = (QPersistentModelIndex *)(param_1 + 0x90);
  FUN_002aaee4();
  cVar2 = QPersistentModelIndex::isValid(pQVar13);
  if (cVar2 == '\0') goto LAB_002a67cc;
  QPersistentModelIndex::parent();
  cVar2 = FUN_002a03e8(param_2,(QModelIndex *)&local_18);
  if (((cVar2 == '\0') || (iVar3 = QPersistentModelIndex::row(pQVar13), iVar3 < param_3)) ||
     (iVar3 = QPersistentModelIndex::row(pQVar13), param_4 < iVar3)) goto LAB_002a67cc;
  pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_(pQVar13);
  local_30 = *(long **)pQVar5;
  uStack_28 = *(undefined8 *)(pQVar5 + 8);
  lVar1 = param_1 + 0x70;
  local_20 = *(undefined8 *)(pQVar5 + 0x10);
  if (param_3 < 1) {
    lVar7 = FUN_00198614(lVar1);
    if (lVar7 != 0) {
      plVar6 = (long *)FUN_00198614(lVar1);
      iVar3 = (**(code **)(*plVar6 + 0x78))(plVar6,param_2);
      if (param_4 < iVar3 + -1) {
        plVar6 = (long *)FUN_00198614(lVar1);
        pcVar11 = *(code **)(*plVar6 + 0x60);
        iVar3 = param_4 + 1;
        goto LAB_002a6744;
      }
    }
    local_18 = (long *)0xffffffffffffffff;
    uStack_10 = 0;
    local_8 = 0;
  }
  else {
    plVar6 = (long *)FUN_00198614(lVar1);
    pcVar11 = *(code **)(*plVar6 + 0x60);
    iVar3 = param_3 + -1;
LAB_002a6744:
    (*pcVar11)((QModelIndex *)&local_18,plVar6,iVar3,local_30._4_4_,param_2);
  }
  QPersistentModelIndex::operator=(pQVar13,(QModelIndex *)&local_18);
  pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_(pQVar13);
  QItemSelectionModel::currentChanged(this,pQVar5,(QModelIndex *)&local_30);
  pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_(pQVar13);
  QItemSelectionModel::currentRowChanged(this,pQVar5,(QModelIndex *)&local_30);
  iVar3 = QPersistentModelIndex::column(pQVar13);
  if (iVar3 != local_30._4_4_) {
    pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_(pQVar13);
    QItemSelectionModel::currentColumnChanged(this,pQVar5,(QModelIndex *)&local_30);
  }
LAB_002a67cc:
  lVar1 = param_1 + 0x80;
  local_98 = &QListData::shared_null;
  puStack_90 = &QListData::shared_null;
                    /* try { // try from 002a67e8 to 002a67eb has its CatchHandler @ 002a6ed0 */
  FUN_002aac94(&local_88,lVar1);
LAB_002a684c:
  do {
    while( true ) {
                    /* try { // try from 002a6854 to 002a6aa7 has its CatchHandler @ 002a6ed0 */
      FUN_002aae48(&plStack_80,lVar1);
      if (plStack_80 == local_88) {
                    /* try { // try from 002a6e28 to 002a6e2b has its CatchHandler @ 002a6ed0 */
        FUN_002aa288(lVar1,&puStack_90);
        cVar2 = FUN_001943f8((QItemSelection *)&local_98);
        if (cVar2 == '\0') {
          local_18 = (long *)&QListData::shared_null;
                    /* try { // try from 002a6e5c to 002a6e5f has its CatchHandler @ 002a6ec0 */
          QItemSelectionModel::selectionChanged
                    (this,(QItemSelection *)&local_18,(QItemSelection *)&local_98);
          FUN_002a9a88((QItemSelection *)&local_18);
        }
        FUN_002a9a88(&puStack_90);
        FUN_002a9a88((QItemSelection *)&local_98);
        return;
      }
      QPersistentModelIndex::parent();
      cVar2 = FUN_002a95f4(&local_18,param_2);
      if (cVar2 == '\0') break;
      QPersistentModelIndex::parent();
      while (cVar2 = FUN_002a03c0(&local_30), cVar2 != '\0') {
        FUN_002a0434(&local_18,&local_30);
        cVar2 = FUN_002a95f4(&local_18,param_2);
        if (cVar2 == '\0') break;
        FUN_002a0434(&local_c0,&local_30);
        local_30 = local_c0;
        uStack_28 = uStack_b8;
        local_20 = local_b0;
      }
      cVar2 = FUN_002a03c0(&local_30);
      if (((cVar2 == '\0') || ((int)local_30 < param_3)) || (param_4 < (int)local_30)) {
        local_88 = local_88 + 1;
      }
      else {
        FUN_002aa1dc(&local_98,*local_88);
        local_18 = local_88;
        FUN_002aacc8(&local_78,lVar1,&local_18);
        local_88 = local_78;
      }
    }
    iVar3 = QPersistentModelIndex::row((QPersistentModelIndex *)(*local_88 + 8));
    if (((iVar3 < param_3) ||
        (iVar3 = QPersistentModelIndex::row((QPersistentModelIndex *)(*local_88 + 8)),
        param_4 < iVar3)) ||
       ((iVar3 = QPersistentModelIndex::row((QPersistentModelIndex *)*local_88), iVar3 < param_3 ||
        (iVar3 = QPersistentModelIndex::row((QPersistentModelIndex *)*local_88), param_4 < iVar3))))
    {
      iVar3 = QPersistentModelIndex::row((QPersistentModelIndex *)*local_88);
      if ((iVar3 < param_3) ||
         (iVar3 = QPersistentModelIndex::row((QPersistentModelIndex *)*local_88), param_4 < iVar3))
      {
        iVar3 = QPersistentModelIndex::row((QPersistentModelIndex *)(*local_88 + 8));
        if ((param_3 <= iVar3) &&
           (iVar3 = QPersistentModelIndex::row((QPersistentModelIndex *)(*local_88 + 8)),
           iVar3 <= param_4)) {
          plVar6 = (long *)FUN_00198614();
          pcVar11 = *(code **)(*plVar6 + 0x60);
          uVar4 = QPersistentModelIndex::column((QPersistentModelIndex *)*local_88);
          QPersistentModelIndex::parent();
          (*pcVar11)(&local_18,plVar6,param_3,uVar4,&local_30);
          pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                             ((QPersistentModelIndex *)(*local_88 + 8));
          puVar12 = &local_48;
          FUN_002a972c(puVar12,&local_18,pQVar5);
                    /* try { // try from 002a6c40 to 002a6c43 has its CatchHandler @ 002a6eb8 */
          FUN_002aa1dc(&local_98,puVar12);
          FUN_002a9a60(puVar12);
          pQVar13 = (QPersistentModelIndex *)*local_88;
                    /* try { // try from 002a6c58 to 002a6dcf has its CatchHandler @ 002a6ed0 */
          pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_(pQVar13);
          plVar6 = (long *)FUN_00198614(param_1 + 0x70);
          pcVar11 = *(code **)(*plVar6 + 0x60);
          uVar4 = QPersistentModelIndex::column((QPersistentModelIndex *)(*local_88 + 8));
          QPersistentModelIndex::parent();
          (*pcVar11)(&local_18,plVar6,param_3 + -1,uVar4,&local_30);
          FUN_002a972c(puVar12,pQVar5,&local_18);
          uVar9 = *(undefined8 *)pQVar13;
          *(undefined8 *)pQVar13 = local_48;
          uVar10 = *(undefined8 *)(pQVar13 + 8);
          *(undefined8 *)(pQVar13 + 8) = local_40;
          local_48 = uVar9;
          local_40 = uVar10;
          goto LAB_002a6b70;
        }
        iVar3 = QPersistentModelIndex::row((QPersistentModelIndex *)*local_88);
        if ((iVar3 < param_3) &&
           (iVar3 = QPersistentModelIndex::row((QPersistentModelIndex *)(*local_88 + 8)),
           param_4 < iVar3)) {
          plVar6 = (long *)FUN_00198614(param_1 + 0x70);
          pcVar11 = *(code **)(*plVar6 + 0x60);
          uVar4 = QPersistentModelIndex::column((QPersistentModelIndex *)*local_88);
          QPersistentModelIndex::parent();
          (*pcVar11)(&local_48,plVar6,param_3,uVar4,&local_60);
          plVar6 = (long *)FUN_00198614(param_1 + 0x70);
          pcVar11 = *(code **)(*plVar6 + 0x60);
          uVar4 = QPersistentModelIndex::column((QPersistentModelIndex *)(*local_88 + 8));
          QPersistentModelIndex::parent();
          (*pcVar11)(&local_18,plVar6,param_4,uVar4,&local_30);
          FUN_002a972c((QItemSelectionRange *)local_70,&local_48,&local_18);
                    /* try { // try from 002a6dd8 to 002a6e07 has its CatchHandler @ 002a6ebc */
          FUN_002aa1dc(&local_98,(QItemSelectionRange *)local_70);
          QItemSelection::split
                    ((QItemSelectionRange *)*local_88,(QItemSelectionRange *)local_70,
                     (QItemSelection *)&puStack_90);
          local_18 = local_88;
          FUN_002aacc8(&local_30,lVar1,&local_18);
          local_88 = local_30;
          FUN_002a9a60((QItemSelectionRange *)local_70);
          goto LAB_002a684c;
        }
      }
      else {
        pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                           ((QPersistentModelIndex *)*local_88);
        plVar6 = (long *)FUN_00198614();
        pcVar11 = *(code **)(*plVar6 + 0x60);
        uVar4 = QPersistentModelIndex::column((QPersistentModelIndex *)(*local_88 + 8));
        QPersistentModelIndex::parent();
        (*pcVar11)(&local_18,plVar6,param_4,uVar4,&local_30);
        FUN_002a972c(&local_48,pQVar5,&local_18);
                    /* try { // try from 002a6ab0 to 002a6ab3 has its CatchHandler @ 002a6e94 */
        FUN_002aa1dc(&local_98,&local_48);
        FUN_002a9a60(&local_48);
        puVar8 = (undefined8 *)*local_88;
        plVar6 = (long *)FUN_00198614(param_1 + 0x70);
        pcVar11 = *(code **)(*plVar6 + 0x60);
                    /* try { // try from 002a6af0 to 002a6c37 has its CatchHandler @ 002a6ed0 */
        uVar4 = QPersistentModelIndex::column((QPersistentModelIndex *)*local_88);
        QPersistentModelIndex::parent();
        (*pcVar11)(&local_18,plVar6,param_4 + 1,uVar4,&local_30);
        pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                           ((QPersistentModelIndex *)(*local_88 + 8));
        puVar12 = &local_60;
        FUN_002a972c(puVar12,&local_18,pQVar5);
        uVar9 = *puVar8;
        *puVar8 = local_60;
        uVar10 = puVar8[1];
        puVar8[1] = local_58;
        local_60 = uVar9;
        local_58 = uVar10;
LAB_002a6b70:
        FUN_002a9a60(puVar12);
      }
      local_88 = local_88 + 1;
      goto LAB_002a684c;
    }
    FUN_002aa1dc(&local_98,*local_88);
    local_18 = local_88;
    FUN_002aacc8(local_70,lVar1,&local_18);
    local_88 = local_70[0];
  } while( true );
}

