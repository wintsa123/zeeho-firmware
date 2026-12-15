// 功能：功能未能确认；可见对 DeferredData、disconnectNotifiers 的调用。
// rea decompile_all
// name: QQmlData::destroyed
// address: 0x2c16a4
// body: available
// range: 0x2c16a4-0x2c1a27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlData::destroyed(QObject*) */

void __thiscall QQmlData::destroyed(QQmlData *this,QObject *param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  undefined **ppuVar7;
  void *pvVar8;
  QQmlBoundSignal *this_00;
  undefined8 *puVar9;
  QQmlBoundSignal *pQVar10;
  undefined **local_38;
  undefined *local_30;
  undefined **local_28;
  undefined **local_20;
  ulong local_18;
  undefined8 local_10;
  char *local_8;
  
  lVar2 = *(long *)(this + 0x48);
  if (lVar2 != 0) {
    *(undefined8 *)(lVar2 + 0x50) = *(undefined8 *)(this + 0x50);
  }
  if (*(long **)(this + 0x50) == (long *)0x0) {
    lVar5 = *(long *)(this + 0x28);
    if ((lVar5 != 0) && (*(QQmlData **)(lVar5 + 0x88) == this)) {
      *(long *)(lVar5 + 0x88) = lVar2;
    }
  }
  else {
    **(long **)(this + 0x50) = lVar2;
  }
  plVar3 = *(long **)(this + 0x38);
  plVar4 = plVar3;
  while (plVar4 != (long *)0x0) {
    uVar6 = plVar4[3];
    plVar4[3] = uVar6 & 0xfffffffffffffffe;
    plVar4 = (long *)(uVar6 & 0xfffffffffffffffc);
  }
  if (plVar3 != (long *)0x0) {
    iVar1 = (int)plVar3[1] + -1;
    *(int *)(plVar3 + 1) = iVar1;
    if (iVar1 == 0) {
      (**(code **)(*plVar3 + 8))();
    }
  }
  local_20 = *(undefined ***)(this + 0x60);
  *(undefined8 *)(this + 0x60) = 0;
  local_28 = (undefined **)0x0;
  FUN_001d757c(&local_20);
  FUN_001d757c(&local_28);
  lVar2 = *(long *)(this + 0x68);
  lVar5 = *(long *)(lVar2 + 0x10);
  iVar1 = *(int *)(lVar2 + 4);
  for (puVar9 = (undefined8 *)(lVar2 + lVar5);
      puVar9 != (undefined8 *)(lVar2 + lVar5 + (long)iVar1 * 8); puVar9 = puVar9 + 1) {
    if ((DeferredData *)*puVar9 != (DeferredData *)0x0) {
      DeferredData::~DeferredData((DeferredData *)*puVar9);
      operator_delete((void *)*puVar9);
    }
  }
  FUN_002c8704(this + 0x68,0,*(uint *)(*(long *)(this + 0x68) + 8) & 0x7fffffff,0);
  this_00 = *(QQmlBoundSignal **)(this + 0x40);
  while( true ) {
    if (this_00 == (QQmlBoundSignal *)0x0) {
      if (2 < *(ushort *)(this + 2)) {
        free(*(void **)(this + 8));
      }
      if (*(long *)(this + 0x78) != 0) {
        FUN_001c03c0();
      }
      if (*(long *)(this + 0x30) != 0) {
        FUN_002c3be4(this + 0x30);
      }
      while (plVar4 = *(long **)(this + 0x80), plVar4 != (long *)0x0) {
        if (*plVar4 != 0) {
          if (plVar4[2] != 0) {
            lVar2 = plVar4[1];
            if (lVar2 != 0) {
              *(long *)(lVar2 + 0x10) = plVar4[2];
            }
            *(long *)plVar4[2] = lVar2;
            plVar4[1] = 0;
            plVar4[2] = 0;
          }
          *plVar4 = 0;
        }
        (**(code **)(plVar4[-1] + 0x10))(plVar4 + -1,param_1);
      }
      disconnectNotifiers(this);
      pvVar8 = *(void **)(this + 0x88);
      if (pvVar8 != (void *)0x0) {
        FUN_002c4284(pvVar8);
        operator_delete(pvVar8);
      }
      QV4::WeakValue::free((WeakValue *)(this + 0x70));
      if (((byte)*this >> 1 & 1) == 0) {
        ~QQmlData(this);
      }
      else {
        ~QQmlData(this);
        operator_delete(this);
      }
      return;
    }
    if ((*(ulong *)(this_00 + 0x10) & 1) != 0) break;
    pQVar10 = *(QQmlBoundSignal **)(this_00 + 0x28);
    *(undefined8 *)(this_00 + 0x20) = 0;
    *(undefined8 *)(this_00 + 0x28) = 0;
    QQmlBoundSignal::~QQmlBoundSignal(this_00);
    operator_delete(this_00);
    this_00 = pQVar10;
  }
  ppuVar7 = (undefined **)0x395000;
  local_38 = (undefined **)&QArrayData::shared_null;
  plVar4 = (long *)QQmlBoundSignal::expression(this_00);
  if (plVar4 == (long *)0x0) goto LAB_002c1910;
  (**(code **)(*plVar4 + 0x20))(&local_20);
  if (*(int *)((long)local_20 + 4) == 0) {
    local_28 = local_20;
    local_20 = (undefined **)&DAT_003950e8;
    FUN_001be5ec(&local_28);
  }
  QString::append((QString *)&local_38);
  local_30 = &DAT_00395120;
  ppuVar7 = &local_30;
  QString::arg(&local_28,ppuVar7,local_18 & 0xffff,0,10,0x20);
  QString::append((QString *)&local_38);
  FUN_001be5ec(&local_28);
  FUN_001be5ec(ppuVar7);
  QQmlBoundSignalExpression::expression();
  if (100 < *(int *)((long)local_28 + 4)) {
    QString::truncate((int)&local_28);
    QString::append(&local_28,4,&DAT_00395bea);
  }
  QString::append((QString *)&local_38);
  FUN_001be5ec(&local_28);
  do {
    FUN_001be5ec(&local_20);
    local_20 = (undefined **)0x2;
    local_18 = 0;
    local_10 = 0;
    local_8 = "default";
    FUN_001f5964(&local_28,(QString *)&local_38);
    QMessageLogger::fatal
              ((char *)&local_20,
               "Object %p destroyed while one of its QML signal handlers is in progress.\nMost likely the object was deleted synchronously (use QObject::deleteLater() instead), or the application is running a nested event loop.\nThis behavior is NOT supported!\n%s"
               ,param_1,(char *)((long)local_28 + (long)local_28[2]));
LAB_002c1910:
    ppuVar7 = ppuVar7 + 0x29;
    local_20 = local_38;
    local_38 = ppuVar7;
  } while( true );
}

