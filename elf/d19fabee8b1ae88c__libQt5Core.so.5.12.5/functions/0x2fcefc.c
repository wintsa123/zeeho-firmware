// 功能：功能未能确认；可见对 QAbstractEventDispatcher::awake、QCoreApplicationPrivate::sendPostedEvents 的调用。
// rea decompile_all
// name: QEventDispatcherUNIX::processEvents
// address: 0x2fcefc
// body: available
// range: 0x2fcefc-0x2fd1a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QEventDispatcherUNIX::processEvents(QFlags<QEventLoop::ProcessEventsFlag>) */

bool __thiscall QEventDispatcherUNIX::processEvents(QEventDispatcherUNIX *this,uint param_2)

{
  QEventDispatcherUNIXPrivate *pQVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  QMutex *this_00;
  Node *pNVar8;
  QEventDispatcherUNIXPrivate *this_01;
  long lVar9;
  Node *pNVar10;
  long lVar11;
  timespec *ptVar12;
  undefined8 local_18;
  timespec local_10;
  
  this_01 = *(QEventDispatcherUNIXPrivate **)(this + 8);
  pQVar1 = this_01 + 0xe0;
  *(int *)pQVar1 = 0;
  QAbstractEventDispatcher::awake((QAbstractEventDispatcher *)this);
  QCoreApplicationPrivate::sendPostedEvents((QObject *)0x0,0,*(QThreadData **)(this_01 + 0x38));
  lVar11 = *(long *)(this_01 + 0x38);
  this_00 = (QMutex *)(lVar11 + 0x30);
  bVar3 = this_00 == (QMutex *)0x0;
  if (bVar3) {
    this_00 = (QMutex *)0x0;
  }
  else {
    QMutex::lock(this_00);
  }
  cVar4 = *(char *)(lVar11 + 0x71);
  if (!bVar3) {
    QMutex::unlock((QMutex *)((ulong)this_00 & 0xfffffffffffffffe));
  }
  if (((cVar4 == '\0') || (*(int *)pQVar1 != 0)) || ((param_2 >> 2 & 1) == 0)) {
    cVar4 = '\0';
  }
  else {
    QAbstractEventDispatcher::aboutToBlock((QAbstractEventDispatcher *)this);
  }
  if (*(int *)pQVar1 == 0) {
    local_10.tv_sec = 0;
    local_10.tv_nsec = 0;
    if ((cVar4 == '\0') ||
       (((param_2 & 8) == 0 &&
        (cVar4 = QTimerInfoList::timerWait((QTimerInfoList *)(this_01 + 0xa0),&local_10),
        cVar4 != '\0')))) {
      ptVar12 = &local_10;
    }
    else {
      ptVar12 = (timespec *)0x0;
    }
    pQVar1 = this_01 + 0x88;
    uVar2 = param_2 & 2;
    FUN_002fd6c0(pQVar1,0);
    if (uVar2 == 0) {
      iVar6 = *(int *)(*(long *)(this_01 + 0x90) + 0x14) + 1;
    }
    else {
      iVar6 = 1;
    }
    if ((int)(*(uint *)(*(long *)(this_01 + 0x88) + 8) & 0x7fffffff) < iVar6) {
      FUN_002fd524(pQVar1,*(undefined4 *)(*(long *)(this_01 + 0x88) + 4),iVar6,0);
    }
    cVar4 = FUN_0019a450(*(undefined8 *)(this_01 + 0x88));
    if ((cVar4 == '\0') &&
       (lVar9 = *(long *)(this_01 + 0x88), lVar11 = FUN_002fd4c8(), lVar9 != lVar11)) {
      *(byte *)(*(long *)(this_01 + 0x88) + 0xb) = *(byte *)(*(long *)(this_01 + 0x88) + 0xb) | 0x80
      ;
    }
    if (uVar2 == 0) {
      pNVar8 = *(Node **)(this_01 + 0x90);
      lVar11 = *(long *)(pNVar8 + 8) + 8;
      do {
        if (lVar11 == *(long *)(pNVar8 + 8) + 8 + (ulong)*(uint *)(pNVar8 + 0x20) * 8)
        goto LAB_002fd0dc;
        pNVar10 = *(Node **)(lVar11 + -8);
        lVar11 = lVar11 + 8;
      } while (pNVar8 == pNVar10);
      for (; *(Node **)(this_01 + 0x90) != pNVar10; pNVar10 = (Node *)QHashData::nextNode(pNVar10))
      {
        uVar5 = (ushort)(*(long *)(pNVar10 + 0x10) != 0);
        if (*(long *)(pNVar10 + 0x18) != 0) {
          uVar5 = *(long *)(pNVar10 + 0x10) != 0 | 4;
        }
        if (*(long *)(pNVar10 + 0x20) != 0) {
          uVar5 = uVar5 | 2;
        }
        local_18 = (ulong)CONCAT24(uVar5,*(undefined4 *)(pNVar10 + 0xc));
        FUN_002fd748(pQVar1,&local_18);
      }
    }
LAB_002fd0dc:
    local_18 = FUN_002fc4c8(this_01 + 0x78);
    FUN_002fd748(pQVar1,&local_18);
    FUN_002fd6e8(pQVar1);
    lVar11 = *(long *)(this_01 + 0x88);
    iVar6 = qt_safe_poll((pollfd *)(lVar11 + *(long *)(lVar11 + 0x10)),(long)*(int *)(lVar11 + 4),
                         ptVar12);
    if (iVar6 == -1) {
      iVar7 = 0;
      perror("qt_safe_poll");
    }
    else {
      iVar7 = 0;
      if (iVar6 != 0) {
        local_18 = FUN_002fd7fc(pQVar1);
        iVar7 = FUN_002fc598(this_01 + 0x78,&local_18);
        if (uVar2 == 0) {
          iVar6 = QEventDispatcherUNIXPrivate::activateSocketNotifiers(this_01);
          iVar7 = iVar7 + iVar6;
        }
      }
    }
    if ((param_2 & 8) == 0) {
      iVar6 = QEventDispatcherUNIXPrivate::activateTimers(this_01);
      iVar7 = iVar7 + iVar6;
    }
    bVar3 = 0 < iVar7;
  }
  else {
    bVar3 = false;
  }
  return bVar3;
}

