// 功能：功能未能确认；可见对 updateCurrentTime、repairTimersIfNeeded 的调用。
// rea decompile_all
// name: QTimerInfoList::activateTimers
// address: 0x2fe6a8
// body: available
// range: 0x2fe6a8-0x2fe8ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTimerInfoList::activateTimers() */

int __thiscall QTimerInfoList::activateTimers(QTimerInfoList *this)

{
  long lVar1;
  undefined1 auVar2 [16];
  char cVar3;
  long *plVar4;
  QTimerInfo *pQVar5;
  QTimerInfo *pQVar6;
  int iVar7;
  int iVar8;
  QTimerInfo *local_40;
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  QTimerEvent aQStack_18 [24];
  
  if ((qt_disable_lowpriority_timers == '\0') &&
     (*(int *)(*(long *)this + 0xc) != *(int *)(*(long *)this + 8))) {
    *(undefined8 *)(this + 0x28) = 0;
    iVar8 = 0;
    local_38 = updateCurrentTime(this);
    repairTimersIfNeeded(this);
    plVar4 = (long *)FUN_00194410(this);
    while (plVar4 != (long *)(*(long *)this + 0x10 + (long)*(int *)(*(long *)this + 0xc) * 8)) {
      cVar3 = FUN_002fe9b4(local_38,*plVar4 + 0x10);
      if (cVar3 != '\0') break;
      iVar8 = iVar8 + 1;
      plVar4 = plVar4 + 1;
    }
    iVar7 = 0;
    while ((iVar8 = iVar8 + -1, iVar8 != -1 &&
           (*(int *)(*(long *)this + 0xc) != *(int *)(*(long *)this + 8)))) {
      plVar4 = (long *)FUN_0019a460(this,0);
      pQVar6 = (QTimerInfo *)*plVar4;
      local_40 = pQVar6;
      cVar3 = FUN_002fe9b4(local_38,pQVar6 + 0x10);
      if (cVar3 != '\0') break;
      pQVar5 = *(QTimerInfo **)(this + 0x28);
      if (pQVar5 == (QTimerInfo *)0x0) {
LAB_002fe7b0:
        *(QTimerInfo **)(this + 0x28) = pQVar6;
      }
      else {
        if (pQVar6 == pQVar5) break;
        if (*(int *)(pQVar6 + 4) <= *(int *)(pQVar5 + 4)) goto LAB_002fe7b0;
      }
      FUN_002febb0(this);
      pQVar6 = local_40;
      if (*(uint *)(local_40 + 8) < 2) {
        pQVar5 = local_40 + 0x10;
        local_28 = local_38;
        FUN_002fea30(pQVar5,*(undefined4 *)(local_40 + 4));
        cVar3 = FUN_002fe9b4(pQVar5,local_28);
        if (cVar3 != '\0') {
          *(undefined1 (*) [16])(pQVar6 + 0x10) = local_28;
          FUN_002fea30(pQVar5,*(undefined4 *)(pQVar6 + 4));
        }
        auVar2 = local_28;
        if (*(int *)(pQVar6 + 8) == 1) {
          FUN_002fdec8(pQVar6,local_28._0_8_,local_28._8_8_);
          auVar2 = local_28;
        }
      }
      else {
        auVar2 = local_38;
        if (*(uint *)(local_40 + 8) == 2) {
          lVar1 = (long)*(int *)(local_40 + 4) + *(long *)(local_40 + 0x10);
          *(long *)(local_40 + 0x10) = lVar1;
          if (lVar1 <= (long)local_38._0_8_) {
            *(long *)(local_40 + 0x10) = (long)*(int *)(local_40 + 4) + local_38._0_8_;
          }
        }
      }
      local_28 = auVar2;
      timerInsert(this,local_40);
      if (0 < *(int *)(local_40 + 4)) {
        iVar7 = iVar7 + 1;
      }
      if (*(long *)(local_40 + 0x28) == 0) {
        *(QTimerInfo ***)(local_40 + 0x28) = &local_40;
        QTimerEvent::QTimerEvent(aQStack_18,*(int *)local_40);
                    /* try { // try from 002fe838 to 002fe83b has its CatchHandler @ 002fe900 */
        QCoreApplication::sendEvent(*(QObject **)(local_40 + 0x20),(QEvent *)aQStack_18);
        if (local_40 != (QTimerInfo *)0x0) {
          *(undefined8 *)(local_40 + 0x28) = 0;
        }
        QTimerEvent::~QTimerEvent(aQStack_18);
      }
    }
    *(undefined8 *)(this + 0x28) = 0;
  }
  else {
    iVar7 = 0;
  }
  return iVar7;
}

