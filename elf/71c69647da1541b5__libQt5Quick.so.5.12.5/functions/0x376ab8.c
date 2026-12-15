// 功能：功能未能确认；可见对 QQuickItem::isComponentComplete、QQuickItem::setParentItem 的调用。
// rea decompile_all
// name: FUN_00376ab8
// address: 0x376ab8
// body: available
// range: 0x376ab8-0x377087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00376ab8(QQuickItem *param_1,long *param_2,char param_3)

{
  long *plVar1;
  void *__src;
  int iVar2;
  int iVar3;
  int iVar4;
  _func_void_Node_ptr *p_Var5;
  char cVar6;
  QQuickItem *pQVar7;
  long *plVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  QQuickItem *this;
  long lVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  int *piVar17;
  long lVar18;
  long lVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  _func_void_Node_ptr *local_40;
  undefined8 *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  undefined8 *local_18;
  undefined8 local_10;
  QQuickItem *local_8;
  
  lVar18 = *(long *)(param_1 + 8);
  cVar6 = QQuickItem::isComponentComplete(param_1);
  if (cVar6 != '\0') {
    if (param_3 == '\0') {
      lVar16 = *param_2;
      plVar1 = (long *)(lVar18 + 0x178);
      iVar20 = 0;
      lVar11 = *(long *)(lVar16 + 0x10);
      local_40 = (_func_void_Node_ptr *)&QHashData::shared_null;
      iVar3 = *(int *)(lVar16 + 4);
      for (piVar17 = (int *)(lVar16 + lVar11);
          (int *)(lVar16 + lVar11 + (long)iVar3 * 0x10) != piVar17; piVar17 = piVar17 + 4) {
        iVar21 = *(int *)(*plVar1 + 4);
        iVar4 = *piVar17;
        iVar2 = iVar21;
        if (iVar4 < iVar21) {
          iVar2 = iVar4;
        }
        iVar22 = iVar4 + piVar17[1];
        if (iVar21 < iVar4 + piVar17[1]) {
          iVar22 = iVar21;
        }
        iVar22 = iVar22 - iVar2;
        lVar19 = (long)iVar2 * 0x10;
        if (piVar17[2] < 0) {
          while (iVar22 = iVar22 + -1, iVar22 != -1) {
            FUN_00377b20(plVar1,iVar2);
            pQVar7 = (QQuickItem *)FUN_002375c8();
            lVar12 = *plVar1;
            FUN_0037824c(plVar1,lVar12 + *(long *)(lVar12 + 0x10) + lVar19,
                         lVar12 + *(long *)(lVar12 + 0x10) + lVar19 + 0x10);
            FUN_0037626c(param_1,iVar2,pQVar7);
            if (pQVar7 != (QQuickItem *)0x0) {
              plVar8 = (long *)FUN_002375c8(lVar18 + 0x140);
              (**(code **)(*plVar8 + 0x78))(plVar8,pQVar7);
              QQuickItem::setParentItem(pQVar7,(QQuickItem *)0x0);
            }
            *(int *)(lVar18 + 0x174) = *(int *)(lVar18 + 0x174) + -1;
          }
        }
        else {
          FUN_00378128(&local_10,plVar1,iVar2,iVar22);
          FUN_00377d08(&local_40,piVar17 + 2,&local_10);
          FUN_00377adc(&local_10);
          FUN_003780c4(plVar1);
          lVar13 = *plVar1;
          lVar12 = *(long *)(lVar13 + 0x10);
          FUN_003780c4(plVar1);
          FUN_0037824c(plVar1,lVar13 + lVar19 + lVar12,
                       *plVar1 + *(long *)(*plVar1 + 0x10) + ((long)iVar2 + (long)iVar22) * 0x10);
        }
        iVar20 = iVar20 - piVar17[1];
      }
      lVar16 = param_2[1];
      plVar1 = (long *)(lVar18 + 0x178);
      lVar11 = *(long *)(lVar16 + 0x10);
      iVar3 = *(int *)(lVar16 + 4);
      for (piVar17 = (int *)(lVar16 + lVar11); p_Var5 = local_40,
          (int *)(lVar16 + lVar11 + (long)iVar3 * 0x10) != piVar17; piVar17 = piVar17 + 4) {
        iVar2 = *(int *)(*plVar1 + 4);
        if (*piVar17 < *(int *)(*plVar1 + 4)) {
          iVar2 = *piVar17;
        }
        if (piVar17[2] < 0) {
          for (lVar19 = 0; (int)lVar19 < piVar17[1]; lVar19 = lVar19 + 1) {
            *(int *)(lVar18 + 0x174) = *(int *)(lVar18 + 0x174) + 1;
            local_10 = 0;
            local_8 = (QQuickItem *)0x0;
            FUN_003780c4(plVar1);
            lVar12 = (iVar2 + lVar19) * 0x10;
            cVar6 = FUN_003780b0(plVar1);
            if ((cVar6 == '\0') ||
               ((int)(*(uint *)(*plVar1 + 8) & 0x7fffffff) <= *(int *)(*plVar1 + 4))) {
              FUN_00377e58(plVar1,*(int *)(*plVar1 + 4),*(int *)(*plVar1 + 4) + 1,8);
            }
            lVar15 = *plVar1;
            lVar13 = lVar12 + *(long *)(lVar15 + 0x10);
            __src = (void *)(lVar15 + lVar13);
            memmove((void *)((long)__src + 0x10),__src,
                    ((long)*(int *)(lVar15 + 4) - (lVar12 >> 4)) * 0x10);
            lVar12 = *plVar1;
            *(undefined8 *)(lVar15 + lVar13) = local_10;
            *(QQuickItem **)((long)__src + 8) = local_8;
            local_10 = 0;
            local_8 = (QQuickItem *)0x0;
            *(int *)(lVar12 + 4) = *(int *)(lVar12 + 4) + 1;
            FUN_0023708c(&local_10);
            plVar8 = (long *)FUN_002375c8(lVar18 + 0x140);
            lVar12 = (**(code **)(*plVar8 + 0x70))(plVar8,iVar2 + (int)lVar19,1);
            if (lVar12 != 0) {
              plVar8 = (long *)FUN_002375c8(lVar18 + 0x140);
              (**(code **)(*plVar8 + 0x78))(plVar8,lVar12);
            }
          }
        }
        else {
          if (*(int *)(local_40 + 0x14) == 0) {
LAB_00376d4c:
            local_38 = &QArrayData::shared_null;
          }
          else {
            if (*(int *)(local_40 + 0x20) == 0) {
              uVar14 = 0;
            }
            else {
              uVar14 = piVar17[2] ^ *(uint *)(local_40 + 0x24);
            }
            puVar9 = (undefined8 *)FUN_00377b34(&local_40,piVar17 + 2,uVar14);
            if (p_Var5 == (_func_void_Node_ptr *)*puVar9) goto LAB_00376d4c;
            FUN_00377b98(&local_38,(_func_void_Node_ptr *)*puVar9 + 0x10);
          }
          FUN_00378128(auStack_30,plVar1,0,iVar2);
          FUN_00377b98(auStack_28,auStack_30);
          FUN_00378324(auStack_28,&local_38);
          FUN_00378128(auStack_20,plVar1,iVar2,0xffffffff);
          FUN_00377b98(&local_18,auStack_28);
          FUN_00378324(&local_18,auStack_20);
          local_10 = *(undefined8 *)(lVar18 + 0x178);
          *(undefined8 **)(lVar18 + 0x178) = local_18;
          local_18 = &QArrayData::shared_null;
          FUN_00377adc(&local_10);
          FUN_00377adc(&local_18);
          FUN_00377adc(auStack_20);
          FUN_00377adc(auStack_28);
          FUN_00377adc(auStack_30);
          if (iVar2 + *(int *)((long)local_38 + 4) < *(int *)(*plVar1 + 4)) {
            uVar10 = FUN_00377b20(plVar1);
            FUN_002a9e58(&local_10,uVar10);
          }
          else {
            local_10 = QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)param_1);
            local_8 = param_1;
          }
          pQVar7 = (QQuickItem *)FUN_002375c8(&local_10);
          FUN_0023708c(&local_10);
          if (pQVar7 != (QQuickItem *)0x0) {
            for (iVar21 = iVar2; iVar21 < iVar2 + *(int *)((long)local_38 + 4); iVar21 = iVar21 + 1)
            {
              if (iVar21 < *(int *)(*plVar1 + 4)) {
                uVar10 = FUN_00377b20(plVar1,iVar21);
                FUN_002a9e58(&local_10,uVar10);
                lVar19 = FUN_002375c8(&local_10);
                if (lVar19 != 0) {
                  this = (QQuickItem *)FUN_002375c8(&local_10);
                  QQuickItem::stackBefore(this,pQVar7);
                }
                FUN_0023708c(&local_10);
              }
            }
          }
          FUN_00377adc(&local_38);
        }
        iVar20 = iVar20 + piVar17[1];
      }
      if (iVar20 != 0) {
        FUN_00376218(param_1);
      }
      cVar6 = FUN_00217750(local_40 + 0x10);
      if (cVar6 == '\0') {
        QHashData::free_helper(local_40);
      }
    }
    else {
      FUN_00376760(param_1);
      if ((int)param_2[3] != 0) {
        FUN_00376218(param_1);
      }
    }
  }
  return;
}

