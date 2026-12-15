// 功能：功能未能确认；可见对 QMetaObject::cast、QV4::Value::toQString 的调用。
// rea decompile_all
// name: QQuickStackView::pop
// address: 0x1c9cdc
// body: available
// range: 0x1c9cdc-0x1ca11b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickStackView::pop(QQmlV4Function*) */

void __thiscall QQuickStackView::pop(QQuickStackView *this,QQmlV4Function *param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  ExecutionEngine *pEVar14;
  QObject *pQVar15;
  long local_b8;
  ulong *local_b0;
  undefined *local_a8;
  undefined1 auStack_a0 [16];
  ExecutionEngine *local_90;
  undefined8 uStack_88;
  undefined8 *local_80 [8];
  undefined *local_40 [8];
  
  lVar11 = *(long *)(this + 8);
  local_40[0] = &DAT_001f0d40;
  FUN_001ca9b8(auStack_a0,lVar11 + 0x1e8,(QString *)local_40);
  FUN_0018cba8((QString *)local_40);
  iVar2 = *(int *)(*(long *)(lVar11 + 0x210) + 4);
  iVar4 = (int)*(undefined8 *)(*(long *)param_1 + 0x28);
  if (iVar2 < 2) {
    if (2 < iVar4) goto LAB_001c9da0;
  }
  else {
    if (iVar4 < 3) {
      lVar9 = lVar11 + 0x210;
      local_b8 = FUN_001cace8(lVar9);
      plVar5 = (long *)FUN_001cac80(lVar9);
      pEVar14 = *(ExecutionEngine **)(param_1 + 0x10);
      lVar13 = *plVar5;
      uStack_88 = *(undefined8 *)(pEVar14 + 8);
      local_90 = pEVar14;
      if (iVar4 < 1) {
LAB_001c9d90:
        iVar4 = 3;
      }
      else {
        if ((int)*(undefined8 *)(*(long *)param_1 + 0x28) < 1) {
          local_40[0] = (undefined *)0x0;
        }
        else {
          local_40[0] = *(undefined **)(*(long *)param_1 + 0x30);
        }
        FUN_001af0ac(&local_b0,&local_90,(QString *)local_40);
        plVar5 = (long *)*local_b0;
        if ((ulong)plVar5 >> 0x20 == 0x28000) {
          lVar13 = FUN_001ca990(lVar9,0);
        }
        else if ((plVar5 != (long *)0x0) && ((ulong)plVar5 >> 0x31 == 0)) {
          for (puVar6 = *(undefined8 **)(*plVar5 + 0x10); puVar6 != (undefined8 *)0x0;
              puVar6 = (undefined8 *)*puVar6) {
            if (puVar6 == &QV4::QObjectWrapper::static_vtbl) {
              lVar7 = QMetaObject::cast((QObject *)&QQuickItem::staticMetaObject);
              lVar13 = FUN_001caf38(lVar11,lVar7);
              if (lVar13 == 0) {
                if (*(long *)(lVar11 + 0x1f8) != lVar7) {
                  local_a8 = &DAT_001f0da0;
                  QV4::Value::toQString();
                  local_40[0] = local_a8;
                  FUN_0019ad0c();
                  QString::append((QString *)local_40);
                  FUN_001cae3c(lVar11,(QString *)local_40);
                  FUN_0018cba8((QString *)local_40);
                  FUN_0018cba8(local_80);
                  FUN_0018cba8(&local_a8);
                }
                **(undefined8 **)(param_1 + 8) = 0x2800000000000;
                iVar2 = *(int *)(*(long *)(lVar11 + 0x210) + 4);
                uVar12 = *(uint *)(*(long *)(lVar11 + 0x210) + 8);
                cVar3 = FUN_001a2358();
                lVar7 = local_b8;
                uVar1 = iVar2 + 1;
                lVar13 = *(long *)(lVar11 + 0x210);
                uVar12 = uVar12 & 0x7fffffff;
                if ((cVar3 == '\0') && (uVar1 <= uVar12)) {
                  lVar9 = *(long *)(lVar13 + 0x10) + (long)*(int *)(lVar13 + 4) * 8;
                }
                else {
                  if (uVar12 > uVar1 || uVar1 == uVar12) {
                    uVar10 = *(uint *)(lVar13 + 8) & 0x7fffffff;
                  }
                  else {
                    uVar10 = *(int *)(lVar13 + 4) + 1;
                  }
                  FUN_001caa98(lVar9,*(int *)(lVar13 + 4),uVar10,
                               (ulong)(uVar12 <= uVar1 && uVar1 != uVar12) << 3);
                  lVar9 = *(long *)(lVar11 + 0x210);
                  lVar13 = *(long *)(lVar9 + 0x10) + (long)*(int *)(lVar9 + 4) * 8;
                }
                *(long *)(lVar9 + lVar13) = lVar7;
                *(int *)(*(long *)(lVar11 + 0x210) + 4) =
                     *(int *)(*(long *)(lVar11 + 0x210) + 4) + 1;
                goto LAB_001ca110;
              }
              break;
            }
          }
        }
        if (iVar4 + -1 < (int)*(undefined8 *)(*(long *)param_1 + 0x28)) {
          local_40[0] = *(undefined **)(*(long *)param_1 + (long)(iVar4 + -1) * 8 + 0x30);
        }
        else {
          local_40[0] = (undefined *)0x0;
        }
        FUN_001af0ac(local_80,&local_90,(QString *)local_40);
        cVar3 = FUN_001ca770(local_80[0]);
        if (cVar3 == '\0') goto LAB_001c9d90;
        iVar4 = FUN_001ca850(local_80[0]);
      }
      cVar3 = FUN_001cb994(lVar11,lVar13);
      if (cVar3 == '\0') {
LAB_001c9ff8:
        puVar6 = *(undefined8 **)(param_1 + 8);
        uVar8 = 0x2800000000000;
      }
      else {
        if (local_b8 == 0) {
          pQVar15 = (QObject *)0x0;
        }
        else {
          *(undefined1 *)(local_b8 + 0x65) = 1;
          FUN_001c9714(lVar11 + 0x200,&local_b8);
          pQVar15 = *(QObject **)(local_b8 + 0x40);
        }
        FUN_001cb1c8(lVar11,*(undefined4 *)(*(long *)(lVar11 + 0x210) + 4),iVar2);
        FUN_001c8988(local_80,iVar4,local_b8,this);
        FUN_001c89ac((QString *)local_40,iVar4,lVar13,this);
        FUN_001cb09c(lVar11,local_80,(QString *)local_40,iVar4 == 0);
        FUN_001caec8(lVar11,lVar13);
        if (pQVar15 == (QObject *)0x0) goto LAB_001c9ff8;
        local_40[0] = (undefined *)QV4::QObjectWrapper::wrap(pEVar14,pQVar15);
        FUN_001af0ac(local_80,&local_90,(QString *)local_40);
        uVar8 = *local_80[0];
        puVar6 = *(undefined8 **)(param_1 + 8);
      }
      *puVar6 = uVar8;
LAB_001ca110:
      *(undefined8 *)(local_90 + 8) = uStack_88;
      goto LAB_001c9dd4;
    }
LAB_001c9da0:
    local_40[0] = &DAT_001f0d60;
    FUN_001cae3c(lVar11,(QString *)local_40);
    FUN_0018cba8((QString *)local_40);
  }
  **(undefined8 **)(param_1 + 8) = 0x2800000000000;
LAB_001c9dd4:
  FUN_001ca9f8(auStack_a0);
  return;
}

