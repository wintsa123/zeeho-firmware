// 功能：QQuickTumblerPrivate：设置 当前索引。
// rea decompile_all
// name: QQuickTumblerPrivate::setCurrentIndex
// address: 0x1d819c
// body: available
// range: 0x1d819c-0x1d82cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTumblerPrivate::setCurrentIndex(int, QQuickTumblerPrivate::PropertyChangeReason) */

void __thiscall
QQuickTumblerPrivate::setCurrentIndex(QQuickTumblerPrivate *this,int param_1,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  QQuickTumbler *this_00;
  QVariant aQStack_10 [16];
  
  if ((*(int *)(this + 0x218) == param_1) || (param_1 < -1)) {
    return;
  }
  this_00 = *(QQuickTumbler **)(this + 8);
  cVar1 = QQuickItem::isComponentComplete();
  if ((cVar1 == '\0') || ((this[0x1f6] != (QQuickTumblerPrivate)0x0 && (param_3 == 0)))) {
    setPendingCurrentIndex(this,param_1);
  }
  else {
    iVar2 = *(int *)(this + 0x224);
    if ((((iVar2 < 1) || (param_1 != -1)) && (param_1 < iVar2)) &&
       (pcVar3 = *(char **)(this + 0x1f8), pcVar3 != (char *)0x0)) {
      if ((iVar2 != 0) || (param_1 != -1)) {
        this[0x220] = (QQuickTumblerPrivate)0x1;
        this[0x228] = (QQuickTumblerPrivate)0x1;
        QVariant::QVariant(aQStack_10,param_1);
        QObject::setProperty(pcVar3,(QVariant *)"currentIndex");
        QVariant::~QVariant(aQStack_10);
        this[0x220] = (QQuickTumblerPrivate)0x0;
        this[0x228] = (QQuickTumblerPrivate)0x0;
        QObject::property(*(char **)(this + 0x1f8));
        iVar2 = QVariant::toInt((bool *)aQStack_10);
        QVariant::~QVariant(aQStack_10);
        if (iVar2 != param_1) {
          return;
        }
      }
      *(int *)(this + 0x218) = param_1;
      QQuickTumbler::currentIndexChanged(this_00);
    }
  }
  return;
}

