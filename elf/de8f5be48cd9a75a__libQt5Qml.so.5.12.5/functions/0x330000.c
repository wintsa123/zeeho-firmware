// 功能：QQmlAnimationTimer：更新 AnimationsTime。
// rea decompile_all
// name: QQmlAnimationTimer::updateAnimationsTime
// address: 0x330000
// body: available
// range: 0x330000-0x330243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlAnimationTimer::updateAnimationsTime(long long) */

void __thiscall QQmlAnimationTimer::updateAnimationsTime(QQmlAnimationTimer *this,longlong param_1)

{
  char cVar1;
  int iVar2;
  QAbstractAnimationJob *this_00;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  QArrayData *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *pcStack_8;
  
  if ((this[0x24] != (QQmlAnimationTimer)0x0) ||
     (*(long *)(this + 0x18) = *(long *)(this + 0x18) + param_1, param_1 == 0)) {
    return;
  }
  *(undefined4 *)(this + 0x20) = 0;
  this[0x24] = (QQmlAnimationTimer)0x1;
  while( true ) {
    iVar2 = FUN_001c02bc(this + 0x28);
    if (iVar2 <= *(int *)(this + 0x20)) break;
    this_00 = *(QAbstractAnimationJob **)
               (*(long *)(this + 0x28) +
                ((long)*(int *)(*(long *)(this + 0x28) + 8) + (long)*(int *)(this + 0x20)) * 8 +
               0x10);
    iVar2 = (int)param_1;
    if (*(int *)(this_00 + 0x20) != 0) {
      iVar2 = -(int)param_1;
    }
    QAbstractAnimationJob::setCurrentTime(this_00,*(int *)(this_00 + 0x28) + iVar2);
    *(int *)(this + 0x20) = *(int *)(this + 0x20) + 1;
  }
  if (DAT_004036c8 == 2) {
    DAT_004036c8 = 1;
    cVar1 = qEnvironmentVariableIsEmpty("QML_ANIMATION_TICK_DUMP");
    if (cVar1 == '\0') {
      qgetenv("QML_ANIMATION_TICK_DUMP");
      iVar2 = qstrcmp((QByteArray *)&local_20,"0");
      if ((iVar2 != 0) && (iVar2 = qstrcmp((QByteArray *)&local_20,"false"), iVar2 != 0)) {
        DAT_004036c8 = 0;
      }
      cVar1 = FUN_001b88e8(local_20);
      if (cVar1 == '\0') {
        QArrayData::deallocate(local_20,1,8);
      }
    }
  }
  if (DAT_004036c8 == 0) {
    local_10 = 0;
    pcStack_8 = "default";
    local_20 = (QArrayData *)0x2;
    uStack_18 = 0;
    QMessageLogger::debug();
    puVar3 = (undefined8 *)FUN_001b8980(aQStack_28,"***** Dumping Animation Tree ***** ( tick:");
    QTextStream::operator<<((QTextStream *)*puVar3,*(longlong *)(this + 0x18));
    uVar4 = FUN_001b8924(puVar3);
    puVar3 = (undefined8 *)FUN_001b8980(uVar4,"delta:");
    QTextStream::operator<<((QTextStream *)*puVar3,param_1);
    uVar4 = FUN_001b8924(puVar3);
    FUN_001b8980(uVar4,")");
    QDebug::~QDebug(aQStack_28);
    for (lVar5 = 0; iVar2 = FUN_001c02bc(this + 0x28), (int)lVar5 < iVar2; lVar5 = lVar5 + 1) {
      local_20 = (QArrayData *)0x2;
      uStack_18 = 0;
      local_10 = 0;
      pcStack_8 = "default";
      QMessageLogger::debug();
      operator<<(aQStack_30,aQStack_28,
                 *(undefined8 *)
                  (*(long *)(this + 0x28) + (*(int *)(*(long *)(this + 0x28) + 8) + lVar5) * 8 +
                  0x10));
      QDebug::~QDebug(aQStack_30);
      QDebug::~QDebug(aQStack_28);
    }
  }
  this[0x24] = (QQmlAnimationTimer)0x0;
  *(undefined4 *)(this + 0x20) = 0;
  return;
}

