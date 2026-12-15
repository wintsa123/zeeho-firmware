// 功能：功能未能确认；可见对 QQuickItem::window、QQuickItemPrivate::derefWindow 的调用。
// rea decompile_all
// name: QQuickOpenGLShaderEffectCommon::propertyChanged
// address: 0x380630
// body: available
// range: 0x380630-0x38080f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickOpenGLShaderEffectCommon::propertyChanged(QQuickItem*, QMetaObject const*, int, bool*) */

void __thiscall
QQuickOpenGLShaderEffectCommon::propertyChanged
          (QQuickOpenGLShaderEffectCommon *this,QQuickItem *param_1,QMetaObject *param_2,int param_3
          ,bool *param_4)

{
  QObject *pQVar1;
  long lVar2;
  long lVar3;
  QObject *pQVar4;
  long lVar5;
  QQuickWindow *pQVar6;
  QQuickItemPrivate *this_00;
  long lVar7;
  undefined1 auStack_8 [8];
  
  lVar5 = (long)(param_3 >> 0x10) + 8;
  FUN_00382dd0(this + lVar5 * 8);
  lVar5 = *(long *)(this + lVar5 * 8) +
          *(long *)(*(long *)(this + lVar5 * 8) + 0x10) + (long)(int)(param_3 & 0xffffU) * 0x20;
  if (*(int *)(lVar5 + 0x1c) - 1U < 2) {
    FUN_00357c88(lVar5 + 8);
    pQVar1 = (QObject *)FUN_002be45c();
    if (pQVar1 != (QObject *)0x0) {
      lVar2 = QQuickItem::window(param_1);
      if (lVar2 != 0) {
        QQuickItemPrivate::derefWindow(*(QQuickItemPrivate **)(pQVar1 + 8));
      }
      lVar2 = 0;
      while( true ) {
        lVar7 = 0;
        while( true ) {
          lVar3 = *(long *)(this + lVar2 * 8 + 0x40);
          if (*(int *)(lVar3 + 4) <= (int)(uint)lVar7) break;
          if ((((int)lVar2 != param_3 >> 0x10 || (param_3 & 0xffffU) != (uint)lVar7) &&
              (lVar3 = lVar3 + *(long *)(lVar3 + 0x10) + lVar7 * 0x20,
              *(int *)(lVar3 + 0x1c) - 1U < 2)) &&
             (pQVar4 = (QObject *)FUN_00357c88(lVar3 + 8), pQVar1 == pQVar4)) goto LAB_00380728;
          lVar7 = lVar7 + 1;
        }
        if (lVar2 != 0) break;
        lVar2 = 1;
      }
      QObject::disconnect(pQVar1,"2destroyed(QObject*)",*(QObject **)this,
                          "1sourceDestroyed(QObject*)");
    }
LAB_00380728:
    FUN_00381f70(lVar5,param_1,param_2);
    FUN_00357c88(lVar5 + 8);
    lVar5 = FUN_002be45c();
    if (lVar5 != 0) {
      lVar2 = QQuickItem::window(param_1);
      if (lVar2 != 0) {
        this_00 = *(QQuickItemPrivate **)(lVar5 + 8);
        pQVar6 = (QQuickWindow *)QQuickItem::window(param_1);
        QQuickItemPrivate::refWindow(this_00,pQVar6);
      }
      QObject::connect(auStack_8,lVar5,"2destroyed(QObject*)",*(undefined8 *)this,
                       "1sourceDestroyed(QObject*)",0);
      QMetaObject::Connection::~Connection(auStack_8);
    }
    if (param_4 != (bool *)0x0) {
      *param_4 = true;
    }
  }
  else {
    FUN_00381f70(lVar5,param_1,param_2);
    if (param_4 != (bool *)0x0) {
      *param_4 = false;
    }
  }
  return;
}

