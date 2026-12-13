// 功能：QQuickAnimatorProxyJob：设置 Window。
// rea decompile_all
// name: QQuickAnimatorProxyJob::setWindow
// address: 0x252700
// body: available
// range: 0x252700-0x25286f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickAnimatorProxyJob::setWindow(QQuickWindow*) */

void __thiscall
QQuickAnimatorProxyJob::setWindow(QQuickAnimatorProxyJob *this,QQuickWindow *param_1)

{
  QQuickAnimatorProxyJob *pQVar1;
  char cVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined8 uVar5;
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 local_28;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  pQVar1 = this + 0x88;
  if (param_1 == (QQuickWindow *)0x0) {
    if ((*(long *)(this + 0xa0) != 0) && (lVar4 = FUN_002375c8(pQVar1), lVar4 != 0)) {
      lVar4 = FUN_002375c8(pQVar1);
      local_40 = QQuickWindow::sceneGraphInitialized;
      uStack_38 = 0;
      local_28 = 0;
      local_30 = sceneGraphInitialized;
      QObject::disconnectImpl
                (*(QObject **)(lVar4 + 0x38),&local_40,(QObject *)this,&local_30,
                 (QMetaObject *)QQuickWindow::staticMetaObject);
      uVar5 = FUN_002375c8(pQVar1);
      FUN_00254084(uVar5,this + 0xa0);
    }
    FUN_002534e4(pQVar1,0);
    QAbstractAnimationJob::stop();
  }
  else {
    lVar4 = FUN_002375c8(pQVar1);
    if ((lVar4 == 0) && (*(long *)(this + 0xa0) != 0)) {
      FUN_002534e4(pQVar1,*(undefined8 *)(*(long *)(param_1 + 8) + 0x228));
      cVar2 = QQuickWindow::isSceneGraphInitialized(param_1);
      if (cVar2 == '\0') {
        local_8 = 0;
        local_20 = QQuickWindow::sceneGraphInitialized;
        uStack_18 = 0;
        local_10 = sceneGraphInitialized;
        puVar3 = operator_new(0x20);
        *puVar3 = 1;
        *(undefined1 **)(puVar3 + 2) = &LAB_00252e28;
        *(code **)(puVar3 + 4) = local_10;
        *(undefined8 *)(puVar3 + 6) = local_8;
        QObject::connectImpl
                  (&local_30,param_1,&local_20,this,&local_10,puVar3,0,0,
                   QQuickWindow::staticMetaObject);
        QMetaObject::Connection::~Connection(&local_30);
      }
      else {
        readyToAnimate(this);
      }
    }
  }
  return;
}

