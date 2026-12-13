// 功能：功能未能确认；可见对 QStandardItem::child、QAbstractItemModel::changePersistentIndexList 的调用。
// rea decompile_all
// name: FUN_003c558c
// address: 0x3c558c
// body: available
// range: 0x3c558c-0x3c5adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003c558c(long *param_1,int param_2,int param_3)

{
  QArrayData *pQVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  QArrayData *pQVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  int *piVar10;
  uint uVar11;
  void *pvVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  int iVar16;
  long lVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  ulong uVar21;
  QArrayData *local_58;
  undefined8 *puStack_50;
  undefined8 *local_48;
  undefined8 *puStack_40;
  undefined8 *local_38;
  int local_30;
  int iStack_2c;
  long local_28;
  void *pvStack_20;
  int local_18;
  int iStack_14;
  long local_10;
  void *local_8;
  
  if (*(int *)((long)param_1 + 0x24) <= param_2) {
    return;
  }
  local_58 = (QArrayData *)&QArrayData::shared_null;
  puStack_50 = &QArrayData::shared_null;
  lVar17 = param_1[5];
  if ((int)(_typeinfo & 0x7fffffff) < (int)param_1[4]) {
    FUN_003c71a8(&local_58,QArrayData::shared_null._4_4_,(int)param_1[4],0);
  }
  cVar4 = FUN_001f4c20(local_58);
  pQVar1 = local_58;
  if ((cVar4 == '\0') && (pQVar6 = (QArrayData *)FUN_003c7320(), pQVar1 != pQVar6)) {
    local_58[0xb] = (QArrayData)((byte)local_58[0xb] | 0x80);
  }
  FUN_003c7130(&puStack_50,(int)param_1[4]);
  local_18 = 0;
  do {
    iVar16 = (int)lVar17;
    if ((int)param_1[4] <= local_18) {
      if (param_3 == 0) {
        FUN_003c7334(&local_58);
        pQVar1 = local_58 + *(long *)(local_58 + 0x10);
        FUN_003c7334(&local_58);
        pQVar6 = local_58 + *(long *)(local_58 + 0x10) + (long)*(int *)(local_58 + 4) * 0x10;
        FUN_003c8380(&local_18,pQVar1,pQVar6);
        if (local_8 == (void *)0x0) {
          FUN_003c910c(pQVar1,pQVar6);
        }
        else {
          FUN_003c99bc(pQVar1,pQVar6,local_8,local_10,0);
        }
      }
      else {
        FUN_003c7334(&local_58);
        pQVar1 = local_58 + *(long *)(local_58 + 0x10);
        FUN_003c7334(&local_58);
        pQVar6 = local_58 + *(long *)(local_58 + 0x10) + (long)*(int *)(local_58 + 4) * 0x10;
        FUN_003c8380(&local_18,pQVar1,pQVar6);
        if (local_8 == (void *)0x0) {
          FUN_003c8f30(pQVar1,pQVar6);
        }
        else {
          FUN_003c9d14(pQVar1,pQVar6,local_8,local_10,0);
        }
      }
      operator_delete(local_8,(nothrow_t *)&std::nothrow);
      local_48 = &QListData::shared_null;
      puStack_40 = &QListData::shared_null;
      iVar20 = *(int *)(param_1[3] + 4);
      if (iVar20 < 1) {
        local_38 = &QArrayData::shared_null;
      }
      else {
        local_38 = (undefined8 *)FUN_003c7394((long)iVar20,0);
        pvVar12 = (void *)((long)local_38 + local_38[2]);
        *(int *)((long)local_38 + 4) = iVar20;
        lVar7 = FUN_003c0b90();
        memset(pvVar12,0,lVar7 - (long)pvVar12);
      }
      uVar21 = 0;
      while( true ) {
        iVar20 = (int)uVar21;
        if ((int)param_1[4] <= iVar20) break;
        if (iVar20 < *(int *)(local_58 + 4)) {
          iVar19 = *(int *)(local_58 + *(long *)(local_58 + 0x10) + uVar21 * 0x10 + 8);
        }
        else {
          piVar10 = (int *)FUN_003c6c3c(&puStack_50,iVar20 - *(int *)(local_58 + 4));
          iVar19 = *piVar10;
        }
        for (iVar18 = 0; iVar18 < *(int *)((long)param_1 + 0x24); iVar18 = iVar18 + 1) {
          uVar8 = QStandardItem::child(iVar16,iVar19);
          iVar5 = FUN_003c6b90(param_1,uVar21 & 0xffffffff,iVar18);
          FUN_003c78bc(&local_38);
          pvVar12 = (void *)*param_1;
          *(undefined8 *)((long)local_38 + local_38[2] + (long)iVar5 * 8) = uVar8;
          if (pvVar12 != (void *)0x0) {
            plVar9 = (long *)(*(long *)((long)pvVar12 + 8) + 0x78);
            plVar14 = *(long **)(*(long *)((long)pvVar12 + 8) + 0x78);
            uVar11 = *(uint *)(plVar14 + 4);
            if (uVar11 != 0) {
              uVar2 = iVar18 + iVar16 + iVar19 * 0x10 ^ *(uint *)((long)plVar14 + 0x24);
              uVar3 = 0;
              if (uVar11 != 0) {
                uVar3 = uVar2 / uVar11;
              }
              plVar9 = (long *)(plVar14[1] + (ulong)(uVar2 - uVar3 * uVar11) * 8);
              while ((plVar15 = (long *)*plVar9, plVar14 != plVar15 &&
                     ((((uVar2 != *(uint *)(plVar15 + 1) || (iVar19 != (int)plVar15[2])) ||
                       (lVar17 != plVar15[3])) ||
                      ((iVar18 != *(int *)((long)plVar15 + 0x14) || (pvVar12 != (void *)plVar15[4]))
                      ))))) {
                plVar9 = plVar15;
              }
            }
            local_30 = iVar19;
            iStack_2c = iVar18;
            local_28 = lVar17;
            pvStack_20 = pvVar12;
            if ((long *)*plVar9 != plVar14) {
              local_18 = iVar20;
              iStack_14 = iVar18;
              local_10 = lVar17;
              local_8 = pvVar12;
              FUN_003c7460(&local_48,&local_30);
              FUN_003c7460(&puStack_40,&local_18);
            }
          }
        }
        uVar21 = uVar21 + 1;
      }
      plVar9 = param_1 + 3;
      FUN_003c7588(plVar9,&local_38);
      if ((QList *)*param_1 != (QList *)0x0) {
        QAbstractItemModel::changePersistentIndexList((QList *)*param_1,(QList *)&local_48);
      }
      FUN_003c78bc(plVar9);
      plVar14 = (long *)(param_1[3] + *(long *)(param_1[3] + 0x10));
      while( true ) {
        FUN_003c78bc(plVar9);
        plVar15 = (long *)FUN_003c0b90(*plVar9);
        if (plVar14 == plVar15) break;
        if (*plVar14 != 0) {
          FUN_003c558c(*(undefined8 *)(*plVar14 + 8),param_2,param_3);
        }
        plVar14 = plVar14 + 1;
      }
      FUN_003c6c8c(&local_38);
      FUN_003c6e38(&puStack_40);
      FUN_003c6e38(&local_48);
      FUN_0027a798(&puStack_50);
      cVar4 = FUN_001f3758(local_58);
      if (cVar4 == '\0') {
        QArrayData::deallocate(local_58,0x10,8);
      }
      return;
    }
    lVar7 = QStandardItem::child(iVar16,local_18);
    iVar16 = local_18;
    if (lVar7 == 0) {
      FUN_002c7130(&puStack_50,&local_18);
    }
    else {
      uVar11 = *(int *)(local_58 + 4) + 1;
      uVar2 = *(uint *)(local_58 + 8) & 0x7fffffff;
      cVar4 = FUN_001f4c20();
      if (cVar4 == '\0') {
        if (uVar2 < uVar11) {
          lVar13 = 8;
          goto LAB_003c56e0;
        }
      }
      else {
        lVar13 = (ulong)(uVar2 < uVar11) << 3;
LAB_003c56e0:
        if (uVar2 < uVar11) {
          uVar11 = *(int *)(local_58 + 4) + 1;
        }
        else {
          uVar11 = *(uint *)(local_58 + 8) & 0x7fffffff;
        }
        FUN_003c71a8(&local_58,*(int *)(local_58 + 4),uVar11,lVar13);
      }
      iVar20 = *(int *)(local_58 + 4);
      lVar13 = *(long *)(local_58 + 0x10) + (long)iVar20 * 0x10;
      if (local_58 + lVar13 != (QArrayData *)0x0) {
        *(long *)(local_58 + lVar13) = lVar7;
        *(int *)(local_58 + lVar13 + 8) = iVar16;
      }
      *(int *)(local_58 + 4) = iVar20 + 1;
    }
    local_18 = local_18 + 1;
  } while( true );
}

