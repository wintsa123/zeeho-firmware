// 功能：QQuickShapePath：设置 FillGradient。
// rea decompile_all
// name: QQuickShapePath::setFillGradient
// address: 0x112d44
// body: available
// range: 0x112d44-0x112e7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickShapePath::setFillGradient(QQuickShapeGradient*) */

void __thiscall QQuickShapePath::setFillGradient(QQuickShapePath *this,QQuickShapeGradient *param_1)

{
  long lVar1;
  QObject *pQVar2;
  Connection aCStack_8 [8];
  
  lVar1 = *(long *)(this + 8);
  pQVar2 = *(QObject **)(lVar1 + 0x188);
  if (pQVar2 != (QObject *)param_1) {
    if (pQVar2 != (QObject *)0x0) {
      if (DAT_00138e60 < 0) {
        DAT_00138e60 = QMetaObject::indexOfSignal((char *)&QQuickShapeGradient::staticMetaObject);
      }
      if (DAT_00138e64 < 0) {
        DAT_00138e64 = QMetaObject::indexOfSlot((char *)&staticMetaObject);
      }
      QMetaObject::disconnect(pQVar2,DAT_00138e60,(QObject *)this,DAT_00138e64);
    }
    *(QQuickShapeGradient **)(lVar1 + 0x188) = param_1;
    if (param_1 != (QQuickShapeGradient *)0x0) {
      if (DAT_00138e68 < 0) {
        DAT_00138e68 = QMetaObject::indexOfSignal((char *)&QQuickShapeGradient::staticMetaObject);
      }
      if (DAT_00138e6c < 0) {
        DAT_00138e6c = QMetaObject::indexOfSlot((char *)&staticMetaObject);
      }
      QMetaObject::connect
                ((QObject *)param_1,DAT_00138e68,(QObject *)this,DAT_00138e6c,1,(int *)0x0);
      QMetaObject::Connection::~Connection(aCStack_8);
    }
    *(uint *)(lVar1 + 0x134) = *(uint *)(lVar1 + 0x134) | 0x80;
    shapePathChanged(this);
  }
  return;
}

