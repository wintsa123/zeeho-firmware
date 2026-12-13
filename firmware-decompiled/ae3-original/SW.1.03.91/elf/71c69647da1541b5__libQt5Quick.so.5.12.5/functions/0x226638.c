// 功能：QQuickAbstractAnimation：设置 Running。
// rea decompile_all
// name: QQuickAbstractAnimation::setRunning
// address: 0x226638
// body: available
// range: 0x226638-0x2267d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickAbstractAnimation::setRunning(bool) */

void __thiscall QQuickAbstractAnimation::setRunning(QQuickAbstractAnimation *this,bool param_1)

{
  QQuickAbstractAnimationPrivate QVar1;
  QQuickAbstractAnimationPrivate QVar2;
  long lVar3;
  char *pcVar4;
  QQuickAbstractAnimationPrivate *this_00;
  QObject *pQVar5;
  QQmlInfo aQStack_10 [16];
  
  this_00 = *(QQuickAbstractAnimationPrivate **)(this + 8);
  QVar1 = this_00[0x78];
  if (((byte)QVar1 >> 3 & 1) == 0) {
    QVar2 = (QQuickAbstractAnimationPrivate)((byte)QVar1 & 0xfe | param_1);
    this_00[0x78] = QVar2;
    if (!param_1) {
      this_00[0x78] = (QQuickAbstractAnimationPrivate)((byte)QVar2 | 0x10);
      return;
    }
    if (((byte)QVar1 >> 6 & 1) != 0) {
      return;
    }
    this_00[0x78] = (QQuickAbstractAnimationPrivate)((byte)QVar2 | 0x40);
    lVar3 = QtQml::qmlEngine((QObject *)this);
    pQVar5 = *(QObject **)(lVar3 + 8);
    if (DAT_0044fec0 < 0) {
      pcVar4 = (char *)(*(code *)**(undefined8 **)this)(this);
      DAT_0044fec0 = QMetaObject::indexOfSlot(pcVar4);
    }
    QQmlEnginePrivate::registerFinalizeCallback(pQVar5,(int)this);
    return;
  }
  if ((bool)((byte)QVar1 & 1) == param_1) {
    return;
  }
  if ((*(long *)(this_00 + 0x88) != 0) || (((byte)QVar1 >> 5 & 1) != 0)) {
    QtQml::qmlWarning((QObject *)this);
    FUN_00229d88(aQStack_10,"setRunning() cannot be used on non-root animation nodes.");
    QQmlInfo::~QQmlInfo(aQStack_10);
    return;
  }
  this_00[0x78] = (QQuickAbstractAnimationPrivate)((byte)QVar1 & 0xfe | param_1);
  if (param_1) {
    if ((((((byte)QVar1 >> 2 & 1) == 0) || (*(int *)(this_00 + 0x7c) == 1)) ||
        (lVar3 = *(long *)(this_00 + 0x90), lVar3 == 0)) || (*(int *)(lVar3 + 0x24) != 2)) {
      QQuickAbstractAnimationPrivate::commence(this_00);
      started(this);
      goto LAB_0022676c;
    }
  }
  else {
    if (((byte)QVar1 >> 1 & 1) != 0) {
      this_00[0x78] = (QQuickAbstractAnimationPrivate)((byte)QVar1 & 0xfc);
      pausedChanged(this,false);
    }
    lVar3 = *(long *)(this_00 + 0x90);
    if (lVar3 == 0) goto LAB_0022676c;
    if (((byte)this_00[0x78] >> 2 & 1) == 0) {
      QAbstractAnimationJob::stop();
      stopped(this);
      goto LAB_0022676c;
    }
    if (*(int *)(this_00 + 0x7c) == 1) goto LAB_0022676c;
  }
  QAbstractAnimationJob::setLoopCount((int)lVar3);
LAB_0022676c:
  runningChanged(this,(bool)((byte)this_00[0x78] & 1));
  return;
}

