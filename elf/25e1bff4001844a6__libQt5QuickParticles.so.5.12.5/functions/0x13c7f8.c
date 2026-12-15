// 功能：调用 QQuickParticleEmitter::groupChanged 处理状态变化。
// rea decompile_all
// name: QQuickParticleSystem::stateRedirect
// address: 0x13c7f8
// body: available
// range: 0x13c7f8-0x13ca33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickParticleSystem::stateRedirect(QQuickParticleGroup*, QQuickParticleSystem*, QObject*) */

void QQuickParticleSystem::stateRedirect
               (QQuickParticleGroup *param_1,QQuickParticleSystem *param_2,QObject *param_3)

{
  char cVar1;
  QQuickItem *pQVar2;
  undefined8 *local_38;
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  local_38 = &QListData::shared_null;
  local_20 = *(undefined8 *)(param_1 + 0x10);
  FUN_001203c4();
  FUN_0013f2e4(&local_38,(QString *)&local_20);
  FUN_001221cc((QString *)&local_20);
  pQVar2 = (QQuickItem *)QMetaObject::cast((QObject *)&QQuickParticleAffector::staticMetaObject);
  if (pQVar2 == (QQuickItem *)0x0) {
    pQVar2 = (QQuickItem *)QMetaObject::cast((QObject *)&PTR_staticMetaObject_0016f918);
    if (pQVar2 == (QQuickItem *)0x0) {
      pQVar2 = (QQuickItem *)QMetaObject::cast((QObject *)&QQuickParticleEmitter::staticMetaObject);
      if (pQVar2 == (QQuickItem *)0x0) {
        pQVar2 = (QQuickItem *)QMetaObject::cast((QObject *)&PTR_staticMetaObject_00171410);
        if (pQVar2 == (QQuickItem *)0x0) {
          local_20 = 2;
          uStack_18 = 0;
          local_8 = "default";
          local_10 = 0;
          QMessageLogger::warning();
          operator<<(aQStack_28,aQStack_30,param_3);
          FUN_001289cc(aQStack_28,
                       " was placed inside a particle system state but cannot be taken into the particle system. It will be lost."
                      );
          QDebug::~QDebug(aQStack_28);
          QDebug::~QDebug(aQStack_30);
        }
        else {
          QQuickItem::setParentItem(pQVar2);
          FUN_00132bb0(pQVar2,&local_38);
          FUN_00132b0c(pQVar2,param_2);
        }
        goto LAB_0013c8a0;
      }
      QQuickItem::setParentItem(pQVar2);
      local_20 = *(undefined8 *)(param_1 + 0x10);
      FUN_001203c4();
      cVar1 = operator==((QString *)(pQVar2 + 0xf0),(QString *)&local_20);
      if (cVar1 == '\0') {
        QString::operator=((QString *)(pQVar2 + 0xf0),(QString *)&local_20);
        pQVar2[0xf8] = (QQuickItem)0x1;
        QQuickParticleEmitter::groupChanged((QQuickParticleEmitter *)pQVar2,(QString *)&local_20);
      }
    }
    else {
      QQuickItem::setParentItem(pQVar2);
      local_20 = *(undefined8 *)(param_1 + 0x10);
      FUN_001203c4();
      cVar1 = operator==((QString *)(pQVar2 + 0x140),(QString *)&local_20);
      if (cVar1 == '\0') {
        QString::operator=((QString *)(pQVar2 + 0x140),(QString *)&local_20);
        FUN_00121064(pQVar2,(QString *)&local_20);
      }
    }
    FUN_001221cc((QString *)&local_20);
    FUN_00132684(pQVar2,param_2);
  }
  else {
    QQuickItem::setParentItem(pQVar2);
    FUN_001305c4(pQVar2,&local_38);
    if (param_2 != *(QQuickParticleSystem **)(pQVar2 + 0x28)) {
      *(QQuickParticleSystem **)(pQVar2 + 0x28) = param_2;
      registerParticleAffector(param_2,(QQuickParticleAffector *)pQVar2);
      QQuickParticleAffector::systemChanged((QQuickParticleAffector *)pQVar2,param_2);
    }
  }
LAB_0013c8a0:
  FUN_00120574(&local_38);
  return;
}

