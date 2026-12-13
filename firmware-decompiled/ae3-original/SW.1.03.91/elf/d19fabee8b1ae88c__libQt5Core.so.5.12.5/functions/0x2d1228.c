// 功能：功能未能确认；可见对 typeName、qstrcmp 的调用。
// rea decompile_all
// name: QMetaMethod::invoke
// address: 0x2d1228
// body: available
// range: 0x2d1228-0x2d1767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaMethod::invoke(QObject*, Qt::ConnectionType, QGenericReturnArgument, QGenericArgument,
   QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument,
   QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument) const */

ulong QMetaMethod::invoke(QMetaMethod *param_1,QObject *param_2,int param_3,void *param_4,
                         QMetaObject *param_5,undefined8 param_6,undefined8 param_7,
                         undefined8 param_8,undefined8 param_9,undefined8 param_10,
                         undefined8 param_11,undefined8 param_12,undefined8 param_13,
                         undefined8 param_14,undefined8 param_15,undefined8 param_16,
                         undefined8 param_17,undefined8 param_18,undefined8 param_19,
                         undefined8 param_20,undefined8 param_21,undefined8 param_22,
                         undefined8 param_23,undefined8 param_24,undefined8 param_25,
                         undefined8 param_26)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  long lVar6;
  ulong uVar7;
  void **__ptr;
  int *__ptr_00;
  QMetaObject *pQVar8;
  void *pvVar9;
  QMetaCallEvent *pQVar10;
  undefined8 uVar11;
  char *extraout_x1;
  long lVar12;
  _func_void_QObject_ptr_Call_int_void_ptr_ptr *p_Var13;
  int iVar14;
  int *piVar15;
  int local_e4;
  int *local_e0;
  int *local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  char *local_b8;
  QMetaObject *local_b0 [4];
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  void *local_58 [4];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if ((param_2 != (QObject *)0x0) && (*(long *)param_1 != 0)) {
    if (param_4 != (void *)0x0) {
      pcVar5 = (char *)typeName(param_1);
      iVar1 = qstrcmp((char *)param_5,pcVar5);
      if (iVar1 != 0) {
        QMetaObject::normalizedType(param_5,extraout_x1);
                    /* try { // try from 002d1340 to 002d136b has its CatchHandler @ 002d1768 */
        iVar1 = qstrcmp((char *)((long)local_58[0] + *(long *)((long)local_58[0] + 0x10)),pcVar5);
        if ((iVar1 != 0) &&
           ((iVar1 = returnType(param_1), iVar1 == 0 ||
            (iVar2 = QMetaType::type((QByteArray *)local_58), iVar1 != iVar2)))) {
          FUN_00198484((QByteArray *)local_58);
          return 0;
        }
        FUN_00198484((QByteArray *)local_58);
      }
    }
    lVar12 = 1;
    local_b0[2] = (QMetaObject *)param_10;
    local_b0[3] = (QMetaObject *)param_12;
    local_90 = param_14;
    local_88 = param_16;
    local_80 = param_18;
    local_78 = param_20;
    local_70 = param_22;
    local_68 = param_24;
    local_60 = param_26;
    local_b0[0] = param_5;
    local_b0[1] = (QMetaObject *)param_7;
    do {
      iVar1 = FUN_001b3718(local_b0[lVar12]);
      if (iVar1 == 0) break;
      lVar12 = lVar12 + 1;
    } while (lVar12 != 0xb);
    iVar1 = (int)lVar12;
    iVar2 = FUN_002d31ac(param_1);
    if (iVar2 < iVar1) {
      lVar12 = QThread::currentThread();
      lVar6 = QObject::thread(param_2);
      if (param_3 == 0) {
        param_3 = (lVar12 != lVar6) + 1;
      }
      local_58[2] = (void *)param_9;
      local_58[3] = (void *)param_11;
      local_38 = param_13;
      local_30 = param_15;
      local_28 = param_17;
      local_20 = param_19;
      local_18 = param_21;
      local_10 = param_23;
      local_8 = param_25;
      local_58[0] = param_4;
      local_58[1] = (void *)param_6;
      iVar2 = FUN_002d31fc(param_1);
      iVar3 = QMetaObject::methodOffset(*(QMetaObject **)param_1);
      p_Var13 = *(_func_void_QObject_ptr_Call_int_void_ptr_ptr **)(*(QMetaObject **)param_1 + 0x18);
      if (param_3 == 1) {
        if (p_Var13 == (_func_void_QObject_ptr_Call_int_void_ptr_ptr *)0x0) {
          uVar7 = QMetaObject::metacall(param_2,0,iVar2 + iVar3);
          return uVar7 >> 0x1f & 1;
        }
        (*p_Var13)(param_2,0,iVar2,local_58);
      }
      else if (param_3 == 2) {
        if (param_4 != (void *)0x0) {
          local_d0 = 2;
          uStack_c8 = 0;
          local_c0 = 0;
          local_b8 = "default";
          QMessageLogger::warning
                    ((char *)&local_d0,
                     "QMetaMethod::invoke: Unable to invoke methods with return values in queued connections"
                    );
          return 0;
        }
        __ptr = malloc((long)iVar1 << 3);
        if (__ptr == (void **)0x0) {
          qBadAlloc();
        }
        __ptr_00 = malloc((long)iVar1 << 2);
        if (__ptr_00 == (int *)0x0) {
          qBadAlloc();
        }
        lVar12 = 1;
        iVar14 = 1;
        *__ptr_00 = 0;
        *__ptr = (void *)0x0;
        piVar15 = __ptr_00;
        while( true ) {
          piVar15 = piVar15 + 1;
          if (iVar1 <= (int)lVar12) break;
          pQVar8 = local_b0[lVar12];
          iVar4 = QMetaType::type((char *)pQVar8);
          *piVar15 = iVar4;
          if ((iVar4 == 0) && (local_58[lVar12] != (void *)0x0)) {
            local_e4 = iVar14 + -1;
            local_e0 = piVar15;
            local_d8 = &local_e4;
            QMetaObject::metacall(param_2,0xc,iVar2 + iVar3,&local_e0);
            if (*piVar15 == -1) {
              local_d0 = 2;
              uStack_c8 = 0;
              local_b8 = "default";
              local_c0 = 0;
              QMessageLogger::warning
                        ((char *)&local_d0,
                         "QMetaMethod::invoke: Unable to handle unregistered datatype \'%s\'",pQVar8
                        );
              for (lVar6 = 1; (int)lVar6 < (int)lVar12; lVar6 = lVar6 + 1) {
                if ((__ptr_00[lVar6] != 0) && (__ptr[lVar6] != (void *)0x0)) {
                  QMetaType::destroy(__ptr_00[lVar6],__ptr[lVar6]);
                }
              }
              free(__ptr_00);
              free(__ptr);
              return 0;
            }
          }
          if (*piVar15 != 0) {
            iVar14 = iVar14 + 1;
            pvVar9 = (void *)QMetaType::create(*piVar15,local_58[lVar12]);
            __ptr[lVar12] = pvVar9;
          }
          lVar12 = lVar12 + 1;
        }
        pQVar10 = operator_new(0x58);
                    /* try { // try from 002d16a8 to 002d16ab has its CatchHandler @ 002d177c */
        QMetaCallEvent::QMetaCallEvent
                  (pQVar10,(ushort)iVar3,(ushort)iVar2,p_Var13,(QObject *)0x0,-1,iVar14,__ptr_00,
                   __ptr,(QSemaphore *)0x0);
        QCoreApplication::postEvent(param_2,(QEvent *)pQVar10,0);
      }
      else {
        if (lVar12 == lVar6) {
          local_d0 = 2;
          uStack_c8 = 0;
          local_c0 = 0;
          local_b8 = "default";
          uVar11 = QMetaObject::className(*(QMetaObject **)param_1);
          QMessageLogger::warning
                    ((char *)&local_d0,
                     "QMetaMethod::invoke: Dead lock detected in BlockingQueuedConnection: Receiver is %s(%p)"
                     ,uVar11,param_2);
        }
        QSemaphore::QSemaphore((QSemaphore *)&local_d0,0);
                    /* try { // try from 002d1710 to 002d1713 has its CatchHandler @ 002d17a8 */
        pQVar10 = operator_new(0x58);
                    /* try { // try from 002d173c to 002d173f has its CatchHandler @ 002d178c */
        QMetaCallEvent::QMetaCallEvent
                  (pQVar10,(ushort)iVar3,(ushort)iVar2,p_Var13,(QObject *)0x0,-1,0,(int *)0x0,
                   local_58,(QSemaphore *)&local_d0);
                    /* try { // try from 002d174c to 002d175b has its CatchHandler @ 002d17a8 */
        QCoreApplication::postEvent(param_2,(QEvent *)pQVar10,0);
        QSemaphore::acquire((QSemaphore *)&local_d0,1);
        QSemaphore::~QSemaphore((QSemaphore *)&local_d0);
      }
      return 1;
    }
  }
  return 0;
}

