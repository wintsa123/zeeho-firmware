// 功能：触发 Qt 信号分发。
// rea decompile_all
// name: QMetaObject::activate
// address: 0x2e4a94
// body: available
// range: 0x2e4a94-0x2e4f83 inclusive
// range: 0x2e4fbc-0x2e520f inclusive
// range: 0x2e525c-0x2e5287 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaObject::activate(QObject*, int, int, void**) */

void QMetaObject::activate(QObject *param_1,int param_2,int param_3,void **param_4)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  int *__ptr;
  void **ppvVar12;
  QMetaCallEvent *pQVar13;
  void *pvVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  QMetaObject *pQVar17;
  code *pcVar18;
  long lVar19;
  long lVar20;
  QObject *pQVar21;
  undefined4 *puVar22;
  undefined1 auVar23 [16];
  long *local_60;
  long local_58;
  void *local_48;
  undefined1 auStack_40 [8];
  long *local_38;
  undefined1 auStack_30 [8];
  undefined1 local_28 [16];
  QObject *local_18;
  undefined8 local_10;
  undefined1 local_8;
  
  if ((*(byte *)(*(long *)(param_1 + 8) + 0x20) >> 1 & 1) != 0) {
    return;
  }
  iVar3 = param_2 + param_3;
  cVar8 = FUN_002e9094(*(long *)(param_1 + 8),iVar3);
  if ((cVar8 != '\0') && (QAbstractDeclarativeData::signalEmitted != (code *)0x0)) {
    (*QAbstractDeclarativeData::signalEmitted)
              (*(undefined8 *)(*(long *)(param_1 + 8) + 0x60),param_1,iVar3,param_4);
  }
  cVar8 = FUN_002e90c4(*(undefined8 *)(param_1 + 8),iVar3,0);
  if (((cVar8 != '\0') || (qt_signal_spy_callback_set != (code *)0x0)) ||
     (DAT_00504808 != (code *)0x0)) {
    local_48 = (void *)0x0;
    if (qt_signal_spy_callback_set != (code *)0x0) {
      ppvVar12 = &local_48;
      if (param_4 != (void **)0x0) {
        ppvVar12 = param_4;
      }
      (*qt_signal_spy_callback_set)(param_1,iVar3,ppvVar12);
    }
    FUN_0019d4a4(auStack_40,
                 &DAT_00506850 + (((ulong)param_1 & 0xffffffff) % 0x418 & 0xfffffffffffffff8));
    local_38 = *(long **)(*(long *)(param_1 + 8) + 0x40);
    if (local_38 != (long *)0x0) {
      *(int *)((long)local_38 + 0xc) = *(int *)((long)local_38 + 0xc) + 1;
      lVar19 = *local_38;
      if (iVar3 < *(int *)(lVar19 + 4)) {
        local_60 = (long *)(lVar19 + *(long *)(lVar19 + 0x10) + (long)iVar3 * 0x10);
      }
      else {
        local_60 = local_38 + 2;
      }
      lVar19 = QThread::currentThreadId();
      if (param_4 == (void **)0x0) {
        param_4 = &local_48;
      }
      do {
        lVar20 = *local_60;
        if (lVar20 != 0) {
          lVar10 = local_60[1];
LAB_002e4c8c:
          pQVar21 = *(QObject **)(lVar20 + 8);
          if (pQVar21 == (QObject *)0x0) {
LAB_002e4f00:
            if ((lVar20 == lVar10) || (lVar20 = *(long *)(lVar20 + 0x18), lVar20 == 0))
            goto LAB_002e51f0;
            goto LAB_002e4c8c;
          }
          lVar11 = *(long *)(*(long *)(*(long *)(pQVar21 + 8) + 0x38) + 0x40);
          bVar4 = *(byte *)(lVar20 + 0x43);
          if ((bVar4 & 0x38) != 0) {
            if ((bVar4 & 0x38) == 0x10) goto LAB_002e4d34;
            if ((bVar4 & 0x38) != 0x18) goto LAB_002e4cbc;
            if (lVar19 == lVar11) {
              local_28._0_8_ = 2;
              local_28._8_8_ = 0;
              local_10 = "default";
              local_18 = (QObject *)0x0;
                    /* try { // try from 002e4ff0 to 002e503b has its CatchHandler @ 002e5254 */
              pQVar17 = (QMetaObject *)(*(code *)**(undefined8 **)param_1)(param_1);
              uVar15 = className(pQVar17);
              pQVar17 = (QMetaObject *)(*(code *)**(undefined8 **)pQVar21)(pQVar21);
              uVar16 = className(pQVar17);
              QMessageLogger::warning
                        ((char *)local_28,
                         "Qt: Dead lock detected while activating a BlockingQueuedConnection: Sender is %s(%p), receiver is %s(%p)"
                         ,uVar15,param_1,uVar16,pQVar21);
            }
            QSemaphore::QSemaphore((QSemaphore *)local_28,0);
            if ((*(byte *)(lVar20 + 0x43) >> 6 & 1) == 0) {
                    /* try { // try from 002e5078 to 002e507b has its CatchHandler @ 002e522c */
              pQVar13 = operator_new(0x58);
                    /* try { // try from 002e50a0 to 002e50a3 has its CatchHandler @ 002e5228 */
              QMetaCallEvent::QMetaCallEvent
                        (pQVar13,*(ushort *)(lVar20 + 0x3c),*(ushort *)(lVar20 + 0x3e),
                         *(_func_void_QObject_ptr_Call_int_void_ptr_ptr **)(lVar20 + 0x10),param_1,
                         iVar3,0,(int *)0x0,param_4,(QSemaphore *)local_28);
            }
            else {
                    /* try { // try from 002e5048 to 002e504b has its CatchHandler @ 002e522c */
              pQVar13 = operator_new(0x58);
                    /* try { // try from 002e506c to 002e506f has its CatchHandler @ 002e5210 */
              QMetaCallEvent::QMetaCallEvent
                        (pQVar13,*(QSlotObjectBase **)(lVar20 + 0x10),param_1,iVar3,0,(int *)0x0,
                         param_4,(QSemaphore *)local_28);
            }
                    /* try { // try from 002e50b0 to 002e50c7 has its CatchHandler @ 002e522c */
            QCoreApplication::postEvent(pQVar21,(QEvent *)pQVar13,0);
            FUN_0019663c(auStack_40);
            QSemaphore::acquire((QSemaphore *)local_28,1);
            FUN_001a4778(auStack_40);
            QSemaphore::~QSemaphore((QSemaphore *)local_28);
            goto LAB_002e4f00;
          }
          if (lVar19 != lVar11) {
LAB_002e4d34:
            plVar1 = (long *)(lVar20 + 0x30);
            puVar22 = (undefined4 *)*plVar1;
            if (puVar22 == (undefined4 *)0x0) {
                    /* try { // try from 002e4d4c to 002e4d67 has its CatchHandler @ 002e5254 */
              pQVar17 = (QMetaObject *)(*(code *)**(undefined8 **)param_1)(param_1);
              auVar23 = QMetaObjectPrivate::signal(pQVar17,iVar3);
              local_28 = auVar23;
              QMetaMethod::parameterTypes();
                    /* try { // try from 002e4d6c to 002e4d6f has its CatchHandler @ 002e4f84 */
              puVar22 = (undefined4 *)FUN_002e2bd0(auStack_30);
              FUN_00219bb8(auStack_30);
              if (puVar22 == (undefined4 *)0x0) {
                puVar22 = &DAT_00506848;
              }
              do {
                lVar11 = *plVar1;
                if (lVar11 != 0) break;
                cVar8 = '\x01';
                bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
                if (bVar7) {
                  *plVar1 = (long)puVar22;
                  cVar8 = ExclusiveMonitorsStatus();
                }
              } while (cVar8 != '\0');
              if (lVar11 != 0) {
                if (puVar22 != &DAT_00506848) {
                  operator_delete__(puVar22);
                }
                puVar22 = (undefined4 *)*plVar1;
              }
            }
            if (puVar22 != &DAT_00506848) {
              local_58 = 1;
              while( true ) {
                if (puVar22[local_58 + -1] == 0) break;
                local_58 = local_58 + 1;
              }
              __ptr = malloc(local_58 * 4);
              if (__ptr == (int *)0x0) {
                qBadAlloc();
              }
              ppvVar12 = malloc(local_58 << 3);
              if (ppvVar12 == (void **)0x0) {
                    /* try { // try from 002e4e18 to 002e4ed7 has its CatchHandler @ 002e5254 */
                qBadAlloc();
              }
              *__ptr = 0;
              *ppvVar12 = (void *)0x0;
              if ((int)local_58 != 1) {
                lVar11 = 0;
                do {
                  lVar2 = lVar11 + 4;
                  *(undefined4 *)((long)__ptr + lVar11 + 4) =
                       *(undefined4 *)((long)puVar22 + lVar11);
                  lVar11 = lVar2;
                } while (((ulong)((int)local_58 - 2) + 1) * 4 != lVar2);
                lVar11 = 1;
                FUN_0019663c(auStack_40);
                do {
                  pvVar14 = (void *)QMetaType::create(__ptr[lVar11],param_4[lVar11]);
                  ppvVar12[lVar11] = pvVar14;
                  lVar11 = lVar11 + 1;
                } while ((int)lVar11 < (int)local_58);
                FUN_001a4778(auStack_40);
                if (*(long *)(lVar20 + 8) == 0) {
                  lVar11 = 1;
                  FUN_0019663c(auStack_40);
                  do {
                    QMetaType::destroy(__ptr[lVar11],ppvVar12[lVar11]);
                    lVar11 = lVar11 + 1;
                  } while ((int)lVar11 < (int)local_58);
                  free(__ptr);
                  free(ppvVar12);
                  FUN_001a4778(auStack_40);
                  goto LAB_002e4f00;
                }
              }
              if ((*(byte *)(lVar20 + 0x43) >> 6 & 1) == 0) {
                    /* try { // try from 002e4f44 to 002e4f47 has its CatchHandler @ 002e5254 */
                pQVar13 = operator_new(0x58);
                    /* try { // try from 002e4f6c to 002e4f6f has its CatchHandler @ 002e4fb8 */
                QMetaCallEvent::QMetaCallEvent
                          (pQVar13,*(ushort *)(lVar20 + 0x3c),*(ushort *)(lVar20 + 0x3e),
                           *(_func_void_QObject_ptr_Call_int_void_ptr_ptr **)(lVar20 + 0x10),param_1
                           ,iVar3,(int)local_58,__ptr,ppvVar12,(QSemaphore *)0x0);
              }
              else {
                pQVar13 = operator_new(0x58);
                    /* try { // try from 002e4f38 to 002e4f3b has its CatchHandler @ 002e4fa8 */
                QMetaCallEvent::QMetaCallEvent
                          (pQVar13,*(QSlotObjectBase **)(lVar20 + 0x10),param_1,iVar3,(int)local_58,
                           __ptr,ppvVar12,(QSemaphore *)0x0);
              }
                    /* try { // try from 002e4f7c to 002e4f7f has its CatchHandler @ 002e5254 */
              QCoreApplication::postEvent(*(QObject **)(lVar20 + 8),(QEvent *)pQVar13,0);
            }
            goto LAB_002e4f00;
          }
LAB_002e4cbc:
          local_8 = lVar19 == lVar11;
          if ((bool)local_8) {
            local_28._8_8_ = *(undefined8 *)(*(long *)(pQVar21 + 8) + 0x50);
            local_28._0_8_ = pQVar21;
            local_10 = (char *)CONCAT44(1,iVar3);
            *(QObject ***)(*(long *)(pQVar21 + 8) + 0x50) = &local_18;
            local_18 = param_1;
          }
          if ((bVar4 >> 6 & 1) == 0) {
            uVar5 = *(ushort *)(lVar20 + 0x3c);
            if (*(long *)(lVar20 + 0x10) == 0) {
LAB_002e510c:
              iVar9 = (uint)*(ushort *)(lVar20 + 0x3e) + (uint)*(ushort *)(lVar20 + 0x3c);
              FUN_0019663c(auStack_40);
              if (DAT_00504800 != (code *)0x0) {
                (*DAT_00504800)(pQVar21,iVar9,param_4);
              }
                    /* try { // try from 002e513c to 002e51e3 has its CatchHandler @ 002e524c */
              metacall(pQVar21,0,iVar9,param_4);
            }
            else {
              pQVar17 = (QMetaObject *)(*(code *)**(undefined8 **)pQVar21)(pQVar21);
              iVar9 = methodOffset(pQVar17);
              if (iVar9 < (int)(uint)uVar5) goto LAB_002e510c;
              pcVar18 = *(code **)(lVar20 + 0x10);
              uVar5 = *(ushort *)(lVar20 + 0x3e);
              uVar6 = *(ushort *)(lVar20 + 0x3c);
              FUN_0019663c(auStack_40);
              iVar9 = (uint)uVar6 + (uint)uVar5;
              if (DAT_00504800 != (code *)0x0) {
                (*DAT_00504800)(pQVar21,iVar9,param_4);
              }
              (*pcVar18)(pQVar21,0,(uint)uVar5,param_4);
            }
            if (DAT_00504810 != (code *)0x0) {
              (*DAT_00504810)(pQVar21,iVar9);
            }
          }
          else {
            FUN_002e9044();
            lVar11 = *(long *)(lVar20 + 0x10);
            FUN_0019663c(auStack_40);
                    /* try { // try from 002e4d24 to 002e4d27 has its CatchHandler @ 002e5234 */
            (**(code **)(lVar11 + 8))(1,lVar11,pQVar21,param_4,0);
            FUN_002d30d8(lVar11);
          }
          FUN_001a4778(auStack_40);
          if ((char)local_38[1] == '\0') {
            FUN_002e920c((QSemaphore *)local_28);
            goto LAB_002e4f00;
          }
          FUN_002e920c((QSemaphore *)local_28);
LAB_002e51f0:
          if ((char)local_38[1] != '\0') {
LAB_002e4c30:
            FUN_002e4a44(&local_38);
            FUN_0019663c(auStack_40);
            if (DAT_00504808 == (code *)0x0) {
              return;
            }
            (*DAT_00504808)(param_1,iVar3);
            return;
          }
        }
        if (local_38 + 2 == local_60) goto LAB_002e4c30;
        local_60 = local_38 + 2;
      } while( true );
    }
    FUN_0019663c(auStack_40);
    if (DAT_00504808 != (code *)0x0) {
                    /* try { // try from 002e4bd0 to 002e4bd3 has its CatchHandler @ 002e5254 */
      (*DAT_00504808)(param_1,iVar3);
    }
    FUN_002e4a44(&local_38);
    FUN_0019663c(auStack_40);
  }
  return;
}

