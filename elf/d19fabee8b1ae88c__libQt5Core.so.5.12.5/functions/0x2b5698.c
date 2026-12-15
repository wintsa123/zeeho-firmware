// 功能：调用 QAbstractItemModel::layoutAboutToBeChanged 处理状态变化。
// rea decompile_all
// name: FUN_002b5698
// address: 0x2b5698
// body: available
// range: 0x2b5698-0x2b5d2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002b5698(long param_1,undefined8 *param_2,undefined8 *param_3,QVector *param_4)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  char cVar4;
  QAbstractItemModel *this;
  int *piVar5;
  long lVar6;
  int *piVar7;
  int *piVar8;
  undefined4 **ppuVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  undefined8 uVar16;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined4 local_a4;
  undefined4 *local_a0;
  undefined4 *local_98;
  undefined4 *local_90;
  undefined4 *local_88;
  undefined4 *local_80;
  int *local_78;
  int *local_70;
  int *local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  int local_44;
  undefined8 local_40;
  undefined8 uStack_38;
  int local_30;
  int iStack_2c;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  cVar4 = FUN_002a03c0(param_2);
  if ((cVar4 != '\0') && (cVar4 = FUN_002a03c0(param_3), cVar4 != '\0')) {
    this = *(QAbstractItemModel **)(param_1 + 8);
    local_78 = (int *)0x0;
    local_70 = (int *)0x0;
    local_68 = (int *)0x0;
                    /* try { // try from 002b56f8 to 002b580f has its CatchHandler @ 002b5da8 */
    piVar5 = operator_new(0x30);
    uVar11 = param_2[1];
    *(undefined8 *)piVar5 = *param_2;
    *(undefined8 *)(piVar5 + 2) = uVar11;
    *(undefined8 *)(piVar5 + 4) = param_2[2];
    uVar11 = param_3[1];
    *(undefined8 *)(piVar5 + 6) = *param_3;
    *(undefined8 *)(piVar5 + 8) = uVar11;
    *(undefined8 *)(piVar5 + 10) = param_3[2];
    lVar6 = FUN_002afd20(local_78,0,piVar5);
    piVar7 = (int *)FUN_002afd20(0,local_70,lVar6 + 0x30);
    if (local_78 != (int *)0x0) {
      operator_delete(local_78);
    }
    local_68 = piVar5 + 0xc;
    local_78 = piVar5;
    local_70 = piVar7;
    if ((*(char *)(param_1 + 0x100) != '\0') &&
       ((*(int *)(*(long *)param_4 + 4) == 0 ||
        (cVar4 = FUN_002b7118(param_4,param_1 + 0xcc), cVar4 != '\0')))) {
      FUN_002a0434(&local_18,param_2);
      while (cVar4 = FUN_002a03c0(&local_18), cVar4 != '\0') {
        FUN_002b7210(&local_78,&local_18,&local_18);
        FUN_002a0434(&local_d0,&local_18);
        local_18 = local_d0;
        uStack_10 = uStack_c8;
        local_8 = local_c0;
      }
    }
    piVar7 = local_70;
    for (piVar5 = local_78; piVar7 != piVar5; piVar5 = piVar5 + 0xc) {
      FUN_002a0434(&local_60,piVar5);
      lVar6 = FUN_002b75e0(param_1 + 0xa8,&local_60);
      if (lVar6 != *(long *)(param_1 + 0xa8)) {
        lVar12 = *(long *)(lVar6 + 0x28);
        lVar1 = lVar12 + 0x10;
        local_a0 = &QArrayData::shared_null;
        local_98 = &QArrayData::shared_null;
        local_90 = &QArrayData::shared_null;
        local_88 = &QArrayData::shared_null;
        iVar3 = *(int *)(*(long *)(lVar12 + 0x10) + 4) + -1;
        if (piVar5[6] < iVar3) {
          iVar3 = piVar5[6];
        }
        for (local_30 = *piVar5; iVar14 = local_30, local_30 <= iVar3; local_30 = local_30 + 1) {
          piVar8 = (int *)FUN_001f3238(lVar1,local_30);
          if (*(char *)(param_1 + 0x102) == '\0') {
            if (*piVar8 != -1) {
LAB_002b58dc:
              ppuVar9 = &local_90;
              goto LAB_002b58b8;
            }
          }
          else {
            if (*piVar8 == -1) {
              local_18 = local_60;
              uStack_10 = uStack_58;
              local_8 = local_50;
              do {
                cVar4 = FUN_002a03e8(&local_18,param_1 + 0x108);
                if (cVar4 != '\0') {
                  if ((*(int *)(param_1 + 0x120) <= iVar14) && (iVar14 <= *(int *)(param_1 + 0x124))
                     ) goto LAB_002b5990;
                  break;
                }
                iVar14 = (int)local_18;
                FUN_002a0434(&local_d0,&local_18);
                local_18 = local_d0;
                uStack_10 = uStack_c8;
                local_8 = local_c0;
              } while (-1 < iVar14);
              cVar4 = FUN_002b0644(param_1,local_30,&local_60);
              if (cVar4 == '\0') goto LAB_002b5990;
              ppuVar9 = &local_98;
            }
            else {
                    /* try { // try from 002b58a4 to 002b59df has its CatchHandler @ 002b5da0 */
              cVar4 = FUN_002b0644(param_1,iVar14,&local_60);
              if (cVar4 == '\0') {
                ppuVar9 = &local_a0;
              }
              else {
                if ((*(int *)(param_1 + 0xb0) < piVar5[1]) || (piVar5[7] < *(int *)(param_1 + 0xb0))
                   ) goto LAB_002b58dc;
                ppuVar9 = &local_88;
              }
            }
LAB_002b58b8:
            FUN_001f3d3c(ppuVar9,&local_30);
          }
LAB_002b5990:
        }
        if (local_a0[1] != 0) {
          FUN_002b49f0(param_1,lVar1,lVar12,&local_a0,&local_60,2,1);
          FUN_002b1e9c(&local_48,&local_a0);
          plVar2 = (long *)(lVar12 + 0x20);
                    /* try { // try from 002b59e8 to 002b5a83 has its CatchHandler @ 002b5d30 */
          FUN_002b87d8(plVar2);
          lVar13 = *(long *)(lVar12 + 0x20);
          lVar13 = lVar13 + *(long *)(lVar13 + 0x10) + (long)*(int *)(lVar13 + 4) * 0x18;
          while (FUN_002b87d8(plVar2), lVar13 != *plVar2 + *(long *)(*plVar2 + 0x10)) {
            local_28 = *(undefined8 *)(lVar13 + -0x10);
            local_30 = (int)*(undefined8 *)(lVar13 + -0x18);
            iStack_2c = (int)((ulong)*(undefined8 *)(lVar13 + -0x18) >> 0x20);
            local_20 = *(undefined8 *)(lVar13 + -8);
            local_80 = (undefined4 *)CONCAT44(local_80._4_4_,local_30);
            cVar4 = FUN_002b90bc(&local_48,&local_80);
            lVar10 = lVar13 + -0x18;
            if (cVar4 != '\0') {
              lVar10 = FUN_002b8840(plVar2,lVar13 + -0x18,lVar13);
              FUN_002b160c(param_1,&local_30);
            }
            lVar13 = lVar10;
          }
          FUN_002b7094(&local_48);
        }
        if (local_88[1] != 0) {
          cVar4 = FUN_002b2adc(param_1,&local_88,&local_60);
          if (cVar4 != '\0') {
            local_80 = &QListData::shared_null;
                    /* try { // try from 002b5bbc to 002b5bcf has its CatchHandler @ 002b5d98 */
            (**(code **)(*(long *)this + 0x180))((QModelIndex *)&local_30,this,&local_60);
            QPersistentModelIndex::QPersistentModelIndex
                      ((QPersistentModelIndex *)&local_48,(QModelIndex *)&local_30);
                    /* try { // try from 002b5bd8 to 002b5bdb has its CatchHandler @ 002b5d70 */
            FUN_002af97c(&local_80,(QPersistentModelIndex *)&local_48);
            QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)&local_48);
                    /* try { // try from 002b5bf0 to 002b5bff has its CatchHandler @ 002b5d98 */
            QAbstractItemModel::layoutAboutToBeChanged(this,&local_80,1);
            FUN_002b0b40((QModelIndex *)&local_30,param_1);
                    /* try { // try from 002b5c1c to 002b5c6b has its CatchHandler @ 002b5d88 */
            FUN_002b49f0(param_1,lVar1,lVar12,&local_88,&local_60,2,0);
            FUN_002b23cc(param_1,&local_88,&local_60);
            FUN_002b1308(param_1,lVar1,lVar12,&local_88,&local_60,2,0);
            FUN_002b2d70(param_1,(QModelIndex *)&local_30);
            QAbstractItemModel::layoutChanged(this,&local_80,1);
            FUN_002b70dc((QModelIndex *)&local_30);
            FUN_002a1958(&local_80);
          }
                    /* try { // try from 002b5c84 to 002b5d03 has its CatchHandler @ 002b5da0 */
          FUN_002b8130(&local_90,&local_88);
        }
        if (local_90[1] != 0) {
          FUN_002b0884(param_1,lVar1,&local_90,&local_a4,&local_80);
          iVar3 = (int)local_80;
          if (-1 < (int)local_80) {
            iVar14 = piVar5[1];
            iVar15 = piVar5[7];
            while( true ) {
              piVar8 = (int *)FUN_001f3238(lVar12 + 0x18,iVar14);
              if ((iVar15 <= iVar14) || (*piVar8 != -1)) break;
              iVar14 = iVar14 + 1;
            }
            uVar16 = *(undefined8 *)(param_1 + 8);
            uVar11 = *(undefined8 *)(lVar6 + 0x28);
            local_48 = local_a4;
            iVar14 = piVar5[1];
            local_44 = *piVar8;
            local_40 = uVar11;
            uStack_38 = uVar16;
            while( true ) {
              piVar8 = (int *)FUN_001f3238(lVar12 + 0x18,iVar15);
              if ((iVar15 <= iVar14) || (*piVar8 != -1)) break;
              iVar15 = iVar15 + -1;
            }
            local_30 = iVar3;
            iStack_2c = *piVar8;
            local_28 = uVar11;
            local_20 = uVar16;
                    /* try { // try from 002b5b6c to 002b5b87 has its CatchHandler @ 002b5da0 */
            QAbstractItemModel::dataChanged
                      (this,(QModelIndex *)&local_48,(QModelIndex *)&local_30,param_4);
          }
        }
        if (local_98[1] != 0) {
          FUN_002b23cc(param_1,&local_98,&local_60);
          FUN_002b1308(param_1,lVar1,lVar12,&local_98,&local_60,2,1);
        }
        FUN_001f3978(&local_88);
        FUN_001f3978(&local_90);
        FUN_001f3978(&local_98);
        FUN_001f3978(&local_a0);
      }
    }
    if (local_78 != (int *)0x0) {
      operator_delete(local_78);
    }
  }
  return;
}

