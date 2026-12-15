// 功能：功能未能确认；可见对 QPlatformDragQtResponse::QPlatformDragQtResponse、QDragLeaveEvent::QDragLeaveEvent 的调用。
// rea decompile_all
// name: QGuiApplicationPrivate::processDrag
// address: 0x20d30c
// body: available
// range: 0x20d30c-0x20d57b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGuiApplicationPrivate::processDrag(QWindow*, QMimeData const*, QPoint const&,
   QFlags<Qt::DropAction>, QFlags<Qt::MouseButton>, QFlags<Qt::KeyboardModifier>) */

void __thiscall
QGuiApplicationPrivate::processDrag
          (QPlatformDragQtResponse *param_1_00,QGuiApplicationPrivate *this,long param_1,
          undefined8 param_2,uint param_5,undefined4 param_6,undefined4 param_7)

{
  long lVar1;
  QGuiApplicationPrivate *pQVar2;
  QObject *pQVar3;
  QEvent aQStack_b0 [18];
  byte local_9e;
  undefined4 local_7c;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  QDragLeaveEvent aQStack_58 [18];
  byte local_46;
  uint local_24;
  
  modifier_buttons = param_7;
  mouse_buttons = param_6;
  lVar1 = (**(code **)(*platform_integration + 0x78))();
  if ((lVar1 == 0) ||
     ((this != (QGuiApplicationPrivate *)0x0 && (*(char *)(*(long *)(this + 8) + 0x10c) != '\0'))))
  {
    DAT_0049d9fc = 0;
    QPlatformDragQtResponse::QPlatformDragQtResponse(param_1_00,0,0,0,0xffffffffffffffff);
  }
  else if (param_1 == 0) {
    FUN_0020e228(&currentDragWindow,0);
    QDragLeaveEvent::QDragLeaveEvent(aQStack_58);
    QCoreApplication::sendEvent((QObject *)this,(QEvent *)aQStack_58);
    DAT_0049d9fc = 0;
    QPlatformDragQtResponse::QPlatformDragQtResponse(param_1_00,0,0,0,0xffffffffffffffff);
    QDragLeaveEvent::~QDragLeaveEvent(aQStack_58);
  }
  else {
    QDragMoveEvent::QDragMoveEvent
              ((QDragMoveEvent *)aQStack_b0,param_2,param_5,param_1,param_6,param_7,0x3d);
    pQVar2 = (QGuiApplicationPrivate *)FUN_001ffe30(&currentDragWindow);
    if (this != pQVar2) {
      DAT_0049d9fc = 0;
      lVar1 = FUN_001ffe30(&currentDragWindow);
      if (lVar1 != 0) {
        QDragLeaveEvent::QDragLeaveEvent(aQStack_58);
        pQVar3 = (QObject *)FUN_001ffe30(&currentDragWindow);
        QCoreApplication::sendEvent(pQVar3,(QEvent *)aQStack_58);
        QDragLeaveEvent::~QDragLeaveEvent(aQStack_58);
      }
      FUN_0020e228(&currentDragWindow,this);
      QDragEnterEvent::QDragEnterEvent
                ((QDragEnterEvent *)aQStack_58,param_2,param_5,param_1,param_6,param_7);
      QCoreApplication::sendEvent((QObject *)this,(QEvent *)aQStack_58);
      if (((local_46 >> 2 & 1) != 0) && (local_24 != 0)) {
        DAT_0049d9fc = local_24;
      }
      QDragEnterEvent::~QDragEnterEvent((QDragEnterEvent *)aQStack_58);
    }
    if ((DAT_0049d9fc != 0) && ((param_5 & DAT_0049d9fc) != 0)) {
      QDropEvent::setDropAction((QDropEvent *)aQStack_b0);
      local_9e = local_9e | 4;
    }
    QCoreApplication::sendEvent((QObject *)this,aQStack_b0);
    if ((local_9e & 4) == 0) {
      local_7c = 0;
    }
    DAT_0049d9fc = local_7c;
    QPlatformDragQtResponse::QPlatformDragQtResponse
              (param_1_00,(local_9e & 4) != 0,local_7c,local_68,CONCAT44(local_5c,local_60));
    QDragMoveEvent::~QDragMoveEvent((QDragMoveEvent *)aQStack_b0);
  }
  return;
}

