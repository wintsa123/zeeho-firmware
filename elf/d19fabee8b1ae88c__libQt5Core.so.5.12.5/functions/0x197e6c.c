// 功能：QPropertyAnimation：更新 状态。
// rea decompile_all
// name: QPropertyAnimation::updateState
// address: 0x197e6c
// body: available
// range: 0x197e6c-0x19829b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPropertyAnimation::updateState(QAbstractAnimation::State, QAbstractAnimation::State) */

void __thiscall QPropertyAnimation::updateState(QPropertyAnimation *this,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  QMetaObject *pQVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  QAbstractAnimation *this_00;
  undefined *local_48;
  undefined1 auStack_40 [8];
  long local_38;
  undefined8 local_30;
  undefined8 local_28;
  QPropertyAnimation *local_20;
  ulong local_18;
  undefined8 local_10;
  char *local_8;
  
  lVar9 = *(long *)(this + 8);
  lVar7 = lVar9 + 0x108;
  lVar3 = FUN_00198614(lVar7);
  if ((lVar3 == 0) && (param_3 == 0)) {
    local_20 = (QPropertyAnimation *)0x2;
    local_18 = 0;
    local_8 = "default";
    local_10 = 0;
    QMessageLogger::warning
              ((char *)&local_20,
               "QPropertyAnimation::updateState (%s): Changing state of an animation without target"
               ,*(long *)(lVar9 + 0x128) + *(long *)(*(long *)(lVar9 + 0x128) + 0x10));
    return;
  }
  QVariantAnimation::updateState(this,param_2,param_3);
  local_48 = &DAT_00502f50;
  QMutex::lock((QMutex *)&DAT_00502f50);
  local_48 = (undefined *)((ulong)local_48 | 1);
  if (((DAT_00502f58 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00502f58), iVar2 != 0)) {
    DAT_00502f60 = QHashData::shared_null;
    __cxa_guard_release(&DAT_00502f58);
    __cxa_atexit(FUN_0019843c,&DAT_00502f60,&PTR_LOOP_005027c0);
  }
  local_30 = *(undefined8 *)(lVar9 + 0x118);
  local_28 = *(undefined8 *)(lVar9 + 0x128);
  FUN_001945ac();
  if (param_2 != 2) {
    if (*(int *)(DAT_00502f60 + 0x14) != 0) {
      puVar4 = (undefined8 *)FUN_00198754(&DAT_00502f60,&local_30,0);
      if (((undefined1 *)*puVar4 != DAT_00502f60) &&
         (this == *(QPropertyAnimation **)((undefined1 *)*puVar4 + 0x20))) {
                    /* try { // try from 00198278 to 0019827b has its CatchHandler @ 001982fc */
        FUN_001987d8(&DAT_00502f60,&local_30);
      }
    }
    this_00 = (QAbstractAnimation *)0x0;
    goto LAB_001981fc;
  }
                    /* try { // try from 00197f9c to 0019801f has its CatchHandler @ 001982fc */
  FUN_00197a00(lVar9);
  if (*(int *)(DAT_00502f60 + 0x14) == 0) {
LAB_00197fb4:
    this_00 = (QAbstractAnimation *)0x0;
  }
  else {
    puVar4 = (undefined8 *)FUN_00198754(&DAT_00502f60,&local_30,0);
    if ((undefined1 *)*puVar4 == DAT_00502f60) goto LAB_00197fb4;
    this_00 = *(QAbstractAnimation **)((undefined1 *)*puVar4 + 0x20);
  }
  local_20 = this;
  FUN_00198914(&DAT_00502f60,&local_30,(QVariant *)&local_20);
  FUN_0019663c(&local_48);
  if (param_3 == 0) {
    QObject::property(*(char **)(lVar9 + 0x118));
                    /* try { // try from 00198028 to 0019802b has its CatchHandler @ 0019829c */
    FUN_0019574c(lVar9,(QVariant *)&local_20);
    ::QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 0019803c to 001980d3 has its CatchHandler @ 001982fc */
    QVariantAnimation::startValue();
    if ((local_18 & 0x3fffffff) == 0) {
      bVar1 = true;
      if (*(int *)(lVar9 + 0x74) != 1) {
        bVar1 = (*(uint *)(lVar9 + 0xb0) & 0x3fffffff) == 0;
      }
    }
    else {
      bVar1 = false;
    }
    ::QVariant::~QVariant((QVariant *)&local_20);
    if (bVar1) {
      local_20 = (QPropertyAnimation *)0x2;
      local_18 = 0;
      local_8 = "default";
      lVar3 = *(long *)(lVar9 + 0x128);
      local_10 = 0;
      lVar8 = *(long *)(lVar3 + 0x10);
      puVar4 = (undefined8 *)FUN_00198614(lVar7);
      pQVar5 = (QMetaObject *)(**(code **)*puVar4)();
      uVar6 = QMetaObject::className(pQVar5);
      FUN_00198614(lVar7);
      QObject::objectName();
                    /* try { // try from 001980e0 to 001980e3 has its CatchHandler @ 001982d8 */
      FUN_00198520(&local_38,auStack_40);
                    /* try { // try from 00198104 to 00198107 has its CatchHandler @ 001982c0 */
      QMessageLogger::warning
                ((char *)&local_20,
                 "QPropertyAnimation::updateState (%s, %s, %s): starting an animation without start value"
                 ,lVar3 + lVar8,uVar6,local_38 + *(long *)(local_38 + 0x10));
      FUN_00198484(&local_38);
      FUN_00198570(auStack_40);
    }
                    /* try { // try from 00198120 to 001981b7 has its CatchHandler @ 001982fc */
    QVariantAnimation::endValue();
    if ((local_18 & 0x3fffffff) == 0) {
      if (*(int *)(lVar9 + 0x74) == 0) {
        bVar1 = true;
      }
      else {
        bVar1 = (*(uint *)(lVar9 + 0xb0) & 0x3fffffff) == 0;
      }
    }
    else {
      bVar1 = false;
    }
    ::QVariant::~QVariant((QVariant *)&local_20);
    if (bVar1) {
      local_20 = (QPropertyAnimation *)0x2;
      local_18 = 0;
      local_8 = "default";
      lVar3 = *(long *)(lVar9 + 0x128);
      local_10 = 0;
      lVar9 = *(long *)(lVar3 + 0x10);
      puVar4 = (undefined8 *)FUN_00198614(lVar7);
      pQVar5 = (QMetaObject *)(**(code **)*puVar4)();
      uVar6 = QMetaObject::className(pQVar5);
      FUN_00198614(lVar7);
      QObject::objectName();
                    /* try { // try from 001981c4 to 001981c7 has its CatchHandler @ 001982f4 */
      FUN_00198520(&local_38,auStack_40);
                    /* try { // try from 001981e8 to 001981eb has its CatchHandler @ 001982e0 */
      QMessageLogger::warning
                ((char *)&local_20,
                 "QPropertyAnimation::updateState (%s, %s, %s): starting an animation without end value"
                 ,lVar3 + lVar9,uVar6,local_38 + *(long *)(local_38 + 0x10));
      FUN_00198484(&local_38);
      FUN_00198570(auStack_40);
    }
  }
LAB_001981fc:
  FUN_00198484(&local_28);
  FUN_0019663c(&local_48);
  if (this_00 != (QAbstractAnimation *)0x0) {
    while ((lVar7 = QAbstractAnimation::group(this_00), lVar7 != 0 &&
           (iVar2 = QAbstractAnimation::state(this_00), iVar2 != 0))) {
      this_00 = (QAbstractAnimation *)QAbstractAnimation::group(this_00);
    }
    QAbstractAnimation::stop(this_00);
  }
  return;
}

