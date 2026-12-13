// 功能：QQuickBehavior：设置 Animation。
// rea decompile_all
// name: QQuickBehavior::setAnimation
// address: 0x242ce4
// body: available
// range: 0x242ce4-0x242de3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickBehavior::setAnimation(QQuickAbstractAnimation*) */

void __thiscall QQuickBehavior::setAnimation(QQuickBehavior *this,QQuickAbstractAnimation *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  QQuickAbstractAnimation *pQVar4;
  long lVar5;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar5 = *(long *)(this + 8);
  lVar1 = lVar5 + 0x90;
  lVar2 = FUN_002375c8(lVar1);
  if (lVar2 == 0) {
    if (param_1 == (QQuickAbstractAnimation *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)param_1);
    }
    local_20 = 0;
    uStack_18 = 0;
    local_10 = *(undefined8 *)(lVar5 + 0x90);
    *(undefined8 *)(lVar5 + 0x90) = uVar3;
    local_8 = *(undefined8 *)(lVar5 + 0x98);
    *(QQuickAbstractAnimation **)(lVar5 + 0x98) = param_1;
    FUN_0023708c((QQmlInfo *)&local_10);
    FUN_0023708c(&local_20);
    lVar2 = FUN_002375c8(lVar1);
    if (lVar2 != 0) {
      pQVar4 = (QQuickAbstractAnimation *)FUN_002375c8(lVar1);
      QQuickAbstractAnimation::setDefaultTarget(pQVar4,(QQmlProperty *)(lVar5 + 0x78));
      pQVar4 = (QQuickAbstractAnimation *)FUN_002375c8(lVar1);
      QQuickAbstractAnimation::setDisableUserControl(pQVar4);
    }
  }
  else {
    QtQml::qmlWarning((QObject *)this);
    QMetaObject::tr((char *)&staticMetaObject,"Cannot change the animation assigned to a Behavior.",
                    0);
    FUN_00229ea8((QQmlInfo *)&local_10,&local_20);
    FUN_0021a56c(&local_20);
    QQmlInfo::~QQmlInfo((QQmlInfo *)&local_10);
  }
  return;
}

