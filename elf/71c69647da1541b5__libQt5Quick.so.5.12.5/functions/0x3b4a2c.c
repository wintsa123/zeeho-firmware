// 功能：功能未能确认；检查函数指针 DAT_00451640 是否为空。
// rea decompile_all
// name: QQuickDesignerSupportItems::tweakObjects
// address: 0x3b4a2c
// body: available
// range: 0x3b4a2c-0x3b4ba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickDesignerSupportItems::tweakObjects(QObject*) */

void QQuickDesignerSupportItems::tweakObjects(QObject *param_1)

{
  Data *pDVar1;
  char cVar2;
  Data *pDVar3;
  QQuickTransition *this;
  QQuickAbstractAnimation *this_00;
  long lVar4;
  long lVar5;
  Data *local_10;
  undefined8 *local_8;
  
  local_10 = (Data *)&QListData::shared_null;
  FUN_003b45cc(param_1,&local_10);
  pDVar3 = (Data *)FUN_00229d14(&local_10);
  pDVar1 = local_10 + (long)*(int *)(local_10 + 0xc) * 8 + 0x10;
  for (; pDVar3 != pDVar1; pDVar3 = pDVar3 + 8) {
    lVar5 = *(long *)pDVar3;
    if (lVar5 != 0) {
      this = (QQuickTransition *)QMetaObject::cast((QObject *)&QQuickTransition::staticMetaObject);
      this_00 = (QQuickAbstractAnimation *)
                QMetaObject::cast((QObject *)&QQuickAbstractAnimation::staticMetaObject);
      lVar4 = QMetaObject::cast((QObject *)&QQmlTimer::staticMetaObject);
      if (this == (QQuickTransition *)0x0) {
        if (this_00 == (QQuickAbstractAnimation *)0x0) {
          if (lVar4 != 0) {
            QObject::blockSignals(SUB81(lVar4,0));
          }
        }
        else {
          QQuickAbstractAnimation::setLoops(this_00,1);
          QQuickAbstractAnimation::complete(this_00);
          QQuickAbstractAnimation::setDisableUserControl(this_00);
        }
      }
      else {
        local_8 = &QArrayData::shared_null;
        QQuickTransition::setFromState(this,(QString *)&local_8);
        FUN_0021a56c((QString *)&local_8);
        local_8 = &QArrayData::shared_null;
        QQuickTransition::setToState(this,(QString *)&local_8);
        FUN_0021a56c((QString *)&local_8);
      }
    }
    lVar4 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_00438b10);
    if (lVar4 != 0) {
      FUN_0032ac08(lVar4,0);
    }
    if (DAT_00451640 != (code *)0x0) {
      (*DAT_00451640)(lVar5);
    }
  }
  cVar2 = FUN_00217750(local_10);
  if (cVar2 == '\0') {
    QListData::dispose(local_10);
  }
  return;
}

