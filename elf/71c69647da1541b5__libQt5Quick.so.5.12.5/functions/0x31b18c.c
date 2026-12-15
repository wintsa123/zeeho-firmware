// 功能：功能未能确认；可见对 QQuickPixmap::isError、QtQml::qmlWarning 的调用。
// rea decompile_all
// name: QQuickImageBase::requestFinished
// address: 0x31b18c
// body: available
// range: 0x31b18c-0x31b2f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickImageBase::requestFinished() */

void __thiscall QQuickImageBase::requestFinished(QQuickImageBase *this)

{
  char cVar1;
  byte bVar2;
  undefined8 uVar3;
  long lVar4;
  double dVar5;
  undefined1 auStack_18 [8];
  QQmlInfo aQStack_10 [16];
  
  lVar4 = *(long *)(this + 8);
  cVar1 = QQuickPixmap::isError((QQuickPixmap *)(lVar4 + 0x140));
  if (cVar1 == '\0') {
    dVar5 = 1.0;
    *(undefined4 *)(lVar4 + 0x158) = 1;
    if (*(double *)(lVar4 + 0x168) == 1.0) goto LAB_0031b228;
    *(undefined8 *)(lVar4 + 0x168) = 0x3ff0000000000000;
  }
  else {
    QtQml::qmlWarning((QObject *)this);
    QQuickPixmap::error();
    FUN_00229ea8(aQStack_10,auStack_18);
    FUN_0021a56c(auStack_18);
    QQmlInfo::~QQmlInfo(aQStack_10);
    QQuickPixmap::clear((QQuickPixmap *)(lVar4 + 0x140),(QObject *)this);
    *(undefined4 *)(lVar4 + 0x158) = 3;
    if (*(double *)(lVar4 + 0x168) == 0.0) goto LAB_0031b228;
    dVar5 = 0.0;
    *(undefined8 *)(lVar4 + 0x168) = 0;
  }
  progressChanged(this,dVar5);
LAB_0031b228:
  (**(code **)(*(long *)this + 0x198))(this);
  statusChanged(this,*(undefined4 *)(lVar4 + 0x158));
  uVar3 = sourceSize(this);
  if ((*(int *)(lVar4 + 0x178) != (int)uVar3) ||
     (*(int *)(lVar4 + 0x17c) != (int)((ulong)uVar3 >> 0x20))) {
    uVar3 = sourceSize(this);
    *(undefined8 *)(lVar4 + 0x178) = uVar3;
    sourceSizeChanged(this);
  }
  bVar2 = autoTransform(this);
  if ((*(byte *)(lVar4 + 400) >> 3 & 1) != bVar2) {
    bVar2 = autoTransform(this);
    *(byte *)(lVar4 + 400) =
         *(byte *)(lVar4 + 400) & 0xf0 | *(byte *)(lVar4 + 400) & 7 | (bVar2 & 1) << 3;
    (**(code **)(*(long *)this + 0x188))(this);
  }
  QQuickItem::update((QQuickItem *)this);
  return;
}

