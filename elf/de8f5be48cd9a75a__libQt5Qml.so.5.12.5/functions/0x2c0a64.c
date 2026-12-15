// 功能：功能未能确认；可见对 QThread::currentThreadId、QMetaObjectPrivate::signal 的调用。
// rea decompile_all
// name: QQmlData::signalEmitted
// address: 0x2c0a64
// body: available
// range: 0x2c0a64-0x2c0d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlData::signalEmitted(QAbstractDeclarativeData*, QObject*, int, void**) */

void QQmlData::signalEmitted
               (QAbstractDeclarativeData *param_1,QObject *param_2,int param_3,void **param_4)

{
  QByteArray *pQVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  byte *pbVar5;
  long lVar6;
  QMetaObject *pQVar7;
  int *__ptr;
  void **__ptr_00;
  void *pvVar8;
  QMetaCallEvent *this;
  QObject *this_00;
  undefined8 uVar9;
  QQmlNotifierEndpoint *pQVar10;
  int *piVar11;
  long local_48;
  undefined1 local_40 [16];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  pbVar5 = (byte *)FUN_001c05e8(param_2,0);
  if ((pbVar5 != (byte *)0x0) && ((*pbVar5 & 1) == 0)) {
    if (*(long *)(pbVar5 + 0x18) != 0) {
      lVar6 = QThread::currentThreadId();
      if (lVar6 != *(long *)(*(long *)(*(long *)(param_2 + 8) + 0x38) + 0x40)) {
        if (*(long *)(*(long *)(*(long *)(param_2 + 8) + 0x38) + 0x38) == 0) {
          return;
        }
        lVar6 = 0;
        pQVar7 = (QMetaObject *)(*(code *)**(undefined8 **)param_2)(param_2);
        local_40 = QMetaObjectPrivate::signal(pQVar7,param_3);
        QMetaMethod::parameterTypes();
        iVar4 = FUN_001c02bc(&local_48);
        __ptr = malloc(-(ulong)(iVar4 + 1U >> 0x1f) & 0xfffffffc00000000 | (ulong)(iVar4 + 1U) << 2)
        ;
        iVar4 = FUN_001c02bc(&local_48);
        __ptr_00 = malloc(-(ulong)(iVar4 + 1U >> 0x1f) & 0xfffffff800000000 |
                          (ulong)(iVar4 + 1U) << 3);
        *__ptr = 0;
        *__ptr_00 = (void *)0x0;
        piVar11 = __ptr;
        do {
          piVar11 = piVar11 + 1;
          iVar4 = FUN_001c02bc(&local_48);
          if (iVar4 <= (int)lVar6) {
            uVar3 = QMetaMethod::methodIndex();
            iVar4 = FUN_001c02bc(&local_48);
            this = operator_new(0x58);
            QMetaCallEvent::QMetaCallEvent
                      (this,uVar3,0,(_func_void_QObject_ptr_Call_int_void_ptr_ptr *)0x0,param_2,
                       param_3,iVar4 + 1,__ptr,__ptr_00,(QSemaphore *)0x0);
            this_00 = operator_new(0x20);
            QObject::QObject(this_00,(QObject *)0x0);
            *(undefined ***)this_00 = &PTR_metaObject_003f6c88;
            *(undefined8 *)(this_00 + 0x10) = 0;
            *(undefined8 *)(this_00 + 0x18) = 0;
            uVar9 = QtSharedPointer::ExternalRefCountData::getAndRef(param_2);
            local_30 = 0;
            uStack_28 = 0;
            local_20 = *(undefined8 *)(this_00 + 0x10);
            *(undefined8 *)(this_00 + 0x10) = uVar9;
            uStack_18 = *(undefined8 *)(this_00 + 0x18);
            *(QObject **)(this_00 + 0x18) = param_2;
            FUN_001c0c3c(&local_20);
            FUN_001c0c3c(&local_30);
            QObject::moveToThread((QThread *)this_00);
            QCoreApplication::postEvent(this_00,(QEvent *)this,0);
LAB_002c0be0:
            FUN_001c0a84(&local_48);
            return;
          }
          pQVar1 = (QByteArray *)(local_48 + 0x10 + (*(int *)(local_48 + 8) + lVar6) * 8);
          cVar2 = QByteArray::endsWith((char)pQVar1);
          if (cVar2 == '\0') {
            iVar4 = QMetaType::type(pQVar1);
          }
          else {
            iVar4 = 0x1f;
          }
          *piVar11 = iVar4;
          lVar6 = lVar6 + 1;
          if (*piVar11 == 0) {
            local_20 = 2;
            uStack_18 = 0;
            local_8 = "default";
            local_10 = 0;
            QMessageLogger::warning
                      ((char *)&local_20,
                       "QObject::connect: Cannot queue arguments of type \'%s\'\n(Make sure \'%s\' is registered using qRegisterMetaType().)"
                       ,*(long *)pQVar1 + *(long *)(*(long *)pQVar1 + 0x10));
            free(__ptr);
            free(__ptr_00);
            goto LAB_002c0be0;
          }
          pvVar8 = (void *)QMetaType::create(*piVar11,param_4[lVar6]);
          __ptr_00[lVar6] = pvVar8;
        } while( true );
      }
    }
    pQVar10 = (QQmlNotifierEndpoint *)FUN_002bf67c(pbVar5 + 0x18,param_3);
    if (pQVar10 != (QQmlNotifierEndpoint *)0x0) {
      QQmlNotifier::emitNotify(pQVar10,param_4);
    }
  }
  return;
}

