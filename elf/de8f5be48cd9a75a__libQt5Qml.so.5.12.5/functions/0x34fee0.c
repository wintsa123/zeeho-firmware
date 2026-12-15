// 功能：功能未能确认；可见对 QQmlInstanceModel::destroyingItem、QListData::remove 的调用。
// rea decompile_all
// name: FUN_0034fee0
// address: 0x34fee0
// body: available
// range: 0x34fee0-0x3503c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034fee0(long param_1,long *param_2,long param_3,long param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  QObject *pQVar9;
  undefined8 *puVar10;
  long lVar11;
  int *piVar12;
  long lVar13;
  long *plVar14;
  int iVar15;
  int local_40;
  int iStack_3c;
  int local_38;
  undefined4 uStack_34;
  int aiStack_30 [12];
  
  iVar15 = *(int *)(param_1 + 0x22c);
  lVar6 = 0;
  while (lVar6 = lVar6 + 1, (int)lVar6 < iVar15) {
    aiStack_30[lVar6] = 0;
  }
  lVar11 = *param_2;
  puVar10 = (undefined8 *)(param_1 + 0x208);
  iVar5 = 0;
  iVar1 = *(int *)(lVar11 + 4);
  iVar15 = 0;
  lVar6 = *(long *)(lVar11 + 0x10);
  for (piVar12 = (int *)(lVar11 + lVar6); piVar12 != (int *)(lVar11 + lVar6 + (long)iVar1 * 0x38);
      piVar12 = piVar12 + 0xe) {
    for (; uVar2 = *(undefined4 *)(param_1 + 0x22c), iVar15 < piVar12[3]; iVar15 = iVar15 + 1) {
      puVar7 = (undefined8 *)FUN_001c02cc(puVar10,iVar15);
      FUN_0034bca0(*puVar7,uVar2,aiStack_30);
    }
    lVar13 = 1;
    while( true ) {
      if (*(int *)(param_1 + 0x22c) <= (int)(uint)lVar13) break;
      if (((uint)piVar12[1] >> (ulong)((uint)lVar13 & 0x1f) & 1) != 0) {
        iStack_3c = *piVar12;
        local_40 = piVar12[lVar13 + 3];
        local_38 = piVar12[2];
        uStack_34 = 0;
        FUN_001b8d00(*(long *)(param_3 + 8) + lVar13 * 8,&local_40);
        aiStack_30[lVar13] = aiStack_30[lVar13] - *piVar12;
      }
      lVar13 = lVar13 + 1;
    }
    if ((piVar12[1] & 1U) != 0) {
      if ((param_4 == 0) || (piVar12[2] < 0)) {
        for (; iVar15 < (piVar12[3] + *piVar12) - iVar5; iVar15 = iVar15 + 1) {
          puVar7 = (undefined8 *)FUN_001c02cc(puVar10,iVar15);
          plVar14 = (long *)*puVar7;
          if ((((uint)piVar12[1] >> 2 & 1) != 0) && (*(int *)((long)plVar14 + 0x5c) == 0)) {
            lVar13 = FUN_001c2f98(plVar14 + 5);
            if (lVar13 != 0) {
              pQVar9 = (QObject *)FUN_001c2f98(plVar14 + 5);
              FUN_0034c8b4(plVar14);
              lVar13 = FUN_00354c88(pQVar9);
              if (lVar13 == 0) {
                QQmlInstanceModel::destroyingItem(*(QQmlInstanceModel **)(param_1 + 8),pQVar9);
              }
              else {
                FUN_0034b384(param_1,lVar13);
              }
              *(int *)(plVar14 + 0xc) = (int)plVar14[0xc] + -1;
            }
          }
          cVar4 = FUN_0033c4b8(plVar14);
          if (cVar4 == '\0') {
            FUN_001bbfb8(param_1 + 0xe0,0,iVar15,1,0,1,0);
            FUN_00356178(puVar10,iVar15);
            if (plVar14 != (long *)0x0) {
              (**(code **)(*plVar14 + 0x20))(plVar14);
            }
            iVar15 = iVar15 + -1;
            iVar5 = iVar5 + 1;
          }
          else {
            lVar13 = plVar14[9];
            if (*(uint *)((long)plVar14 + 100) == (piVar12[1] & 0xffffffeU)) {
              *(undefined4 *)((long)plVar14 + 100) = 0;
              if (lVar13 != 0) {
                iVar3 = *(int *)(param_1 + 0x22c);
                lVar8 = 0;
                while (lVar8 = lVar8 + 1, (int)lVar8 < iVar3) {
                  *(undefined4 *)(lVar13 + lVar8 * 4 + 0x20) = 0xffffffff;
                }
              }
              lVar13 = FUN_001c2f98(plVar14 + 7);
              if (lVar13 != 0) {
                iVar3 = *(int *)(param_1 + 0x22c);
                lVar8 = 0;
                while (lVar8 = lVar8 + 1, (int)lVar8 < iVar3) {
                  *(undefined4 *)(lVar13 + lVar8 * 4 + 0x1c) = 0xffffffff;
                }
              }
            }
            else {
              if (lVar13 != 0) {
                cVar4 = FUN_00354a98(plVar14);
                if (cVar4 == '\0') {
                  FUN_0034bb6c(param_1,lVar13);
                  plVar14[9] = 0;
                  lVar13 = FUN_001c2f98(plVar14 + 5);
                  if (lVar13 != 0) {
                    pQVar9 = (QObject *)FUN_001c2f98(plVar14 + 5);
                    FUN_0034c8b4(plVar14);
                    lVar13 = FUN_00354c88(pQVar9);
                    if (lVar13 == 0) {
                      QQmlInstanceModel::destroyingItem(*(QQmlInstanceModel **)(param_1 + 8),pQVar9)
                      ;
                    }
                    else {
                      FUN_0034b384(param_1,lVar13);
                    }
                  }
                  *(int *)(plVar14 + 0xc) = (int)plVar14[0xc] + -1;
                }
                else {
                  iVar3 = *(int *)(param_1 + 0x22c);
                  for (lVar8 = 1; (int)(uint)lVar8 < iVar3; lVar8 = lVar8 + 1) {
                    if (((uint)piVar12[1] >> (ulong)((uint)lVar8 & 0x1f) & 1) != 0) {
                      *(int *)(lVar13 + lVar8 * 4 + 0x20) = piVar12[lVar8 + 3];
                    }
                  }
                }
              }
              lVar13 = FUN_001c2f98(plVar14 + 7);
              if (lVar13 != 0) {
                iVar3 = *(int *)(param_1 + 0x22c);
                for (lVar8 = 1; (int)(uint)lVar8 < iVar3; lVar8 = lVar8 + 1) {
                  if (((uint)piVar12[1] >> (ulong)((uint)lVar8 & 0x1f) & 1) != 0) {
                    *(int *)(lVar13 + lVar8 * 4 + 0x1c) = piVar12[lVar8 + 3];
                  }
                }
              }
              *(uint *)((long)plVar14 + 100) =
                   *(uint *)((long)plVar14 + 100) & (piVar12[1] ^ 0xffffffffU);
            }
          }
        }
      }
      else {
        FUN_003561cc(&local_40,puVar10,piVar12[3],*piVar12);
        FUN_00355980(param_4,piVar12 + 2,&local_40);
        FUN_0033c4ec(&local_40);
        FUN_0033cdf0(&local_40,puVar10);
        lVar13 = CONCAT44(iStack_3c,local_40) + (long)piVar12[3] * 8;
        cVar4 = FUN_001bd1f8(*puVar10);
        if (cVar4 != '\0') {
          lVar8 = FUN_001b99a4(puVar10);
          FUN_0033cdf0(&local_40,puVar10);
          lVar13 = CONCAT44(iStack_3c,local_40) + ((lVar13 - lVar8) * 0x20000000 >> 0x20) * 8;
        }
        FUN_0033cdf0(&local_40,puVar10);
        QListData::remove((int)puVar10,(int)((ulong)(lVar13 - CONCAT44(iStack_3c,local_40)) >> 3));
        FUN_0033cdf0(&local_40,puVar10);
      }
    }
  }
  FUN_0033c564(&local_40,puVar10);
  for (; iVar5 = FUN_001c02bc(&local_40), iVar15 < iVar5; iVar15 = iVar15 + 1) {
    puVar10 = (undefined8 *)FUN_001c02cc(&local_40,iVar15);
    FUN_0034bca0(*puVar10,*(undefined4 *)(param_1 + 0x22c),aiStack_30);
  }
  FUN_0033c4ec(&local_40);
  return;
}

