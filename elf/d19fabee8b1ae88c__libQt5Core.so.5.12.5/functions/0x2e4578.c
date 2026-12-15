// 功能：功能未能确认；可见对 thread、QThread::currentThread 的调用。
// rea decompile_all
// name: QObject::killTimer
// address: 0x2e4578
// body: available
// range: 0x2e4578-0x2e4783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QObject::killTimer(int) */

void __thiscall QObject::killTimer(QObject *this,int param_1)

{
  void *__dest;
  int iVar1;
  long lVar2;
  long lVar3;
  QMetaObject *this_00;
  undefined8 uVar4;
  long *plVar5;
  int *piVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined1 auStack_30 [8];
  long local_28;
  char local_20 [24];
  char *local_8;
  
  lVar9 = *(long *)(this + 8);
  lVar2 = thread(this);
  lVar3 = QThread::currentThread();
  if (lVar2 == lVar3) {
    if (param_1 != 0) {
      if (*(long *)(lVar9 + 0x30) != 0) {
        lVar2 = *(long *)(*(long *)(lVar9 + 0x30) + 0x18);
        if (0 < *(int *)(lVar2 + 4)) {
          lVar3 = *(long *)(lVar2 + 0x10);
          piVar6 = (int *)(lVar2 + lVar3 + -4);
          do {
            piVar6 = piVar6 + 1;
            if (piVar6 == (int *)(lVar2 + lVar3 + (long)*(int *)(lVar2 + 4) * 4)) goto LAB_002e4644;
            iVar1 = *piVar6;
          } while (iVar1 != param_1);
          uVar7 = (long)piVar6 - (lVar2 + lVar3) >> 2;
          if ((int)uVar7 != -1) {
            lVar2 = FUN_002e98d0(*(long *)(lVar9 + 0x38) + 0x48);
            if (lVar2 != 0) {
              plVar5 = (long *)FUN_002e98d0(*(long *)(lVar9 + 0x38) + 0x48);
              (**(code **)(*plVar5 + 0x88))(plVar5,param_1);
            }
            lVar8 = *(long *)(lVar9 + 0x30);
            uVar7 = -(uVar7 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar7 & 0xffffffff) << 2;
            lVar9 = *(long *)(lVar8 + 0x18);
            lVar3 = *(long *)(lVar9 + 0x10);
            lVar2 = lVar3 + uVar7;
            if ((lVar9 + uVar7 + 4 + lVar3 != lVar9 + lVar2) &&
               ((*(uint *)(lVar9 + 8) & 0x7fffffff) != 0)) {
              lVar2 = lVar2 - lVar3;
              FUN_0019a7a4(lVar8 + 0x18);
              lVar3 = *(long *)(lVar8 + 0x18);
              __dest = (void *)(lVar3 + lVar2 + *(long *)(lVar3 + 0x10));
              memmove(__dest,(void *)((long)__dest + 4),
                      (((long)*(int *)(lVar3 + 4) + -1) - (lVar2 >> 2)) * 4);
              *(int *)(*(long *)(lVar8 + 0x18) + 4) = *(int *)(*(long *)(lVar8 + 0x18) + 4) + -1;
            }
            QAbstractEventDispatcherPrivate::releaseTimerId(iVar1);
            return;
          }
        }
      }
LAB_002e4644:
      local_20[0] = '\x02';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      local_20[4] = '\0';
      local_20[5] = '\0';
      local_20[6] = '\0';
      local_20[7] = '\0';
      local_20[8] = '\0';
      local_20[9] = '\0';
      local_20[10] = '\0';
      local_20[0xb] = '\0';
      local_20[0xc] = '\0';
      local_20[0xd] = '\0';
      local_20[0xe] = '\0';
      local_20[0xf] = '\0';
      local_8 = "default";
      local_20[0x10] = '\0';
      local_20[0x11] = '\0';
      local_20[0x12] = '\0';
      local_20[0x13] = '\0';
      local_20[0x14] = '\0';
      local_20[0x15] = '\0';
      local_20[0x16] = '\0';
      local_20[0x17] = '\0';
      this_00 = (QMetaObject *)(*(code *)**(undefined8 **)this)(this);
      uVar4 = QMetaObject::className(this_00);
      objectName();
                    /* try { // try from 002e4690 to 002e4693 has its CatchHandler @ 002e47a0 */
      FUN_00198520(&local_28,auStack_30);
                    /* try { // try from 002e46b8 to 002e46bb has its CatchHandler @ 002e4784 */
      QMessageLogger::warning
                (local_20,
                 "QObject::killTimer(): Error: timer id %d is not valid for object %p (%s, %s), timer has not been killed"
                 ,(ulong)(uint)param_1,this,uVar4,local_28 + *(long *)(local_28 + 0x10));
      FUN_00198484(&local_28);
      FUN_00198570(auStack_30);
    }
  }
  else {
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    local_8 = "default";
    QMessageLogger::warning
              (local_20,"QObject::killTimer: Timers cannot be stopped from another thread");
  }
  return;
}

