// 功能：功能未能确认；可见对 QMetaObject::indexOfSignal、QMetaObject::indexOfSlot 的调用。
// rea decompile_all
// name: FUN_002f85dc
// address: 0x2f85dc
// body: available
// range: 0x2f85dc-0x2f8843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f85dc(undefined8 param_1,long *param_2,long *param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined1 auVar7 [16];
  long local_28;
  QObject local_20 [32];
  
  FUN_00259f00(param_1);
  if (((DAT_00405d20 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_00405d20), iVar3 != 0)) {
    DAT_00405d28 = QMetaObject::indexOfSignal((char *)&QObject::staticMetaObject);
    __cxa_guard_release(&DAT_00405d20);
  }
  if (((DAT_00405d30 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_00405d30), iVar3 != 0)) {
    DAT_00405d38 = QMetaObject::indexOfSignal((char *)&QObject::staticMetaObject);
    __cxa_guard_release(&DAT_00405d30);
  }
  if (((DAT_00405d40 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_00405d40), iVar3 != 0)) {
    DAT_00405d48 = QMetaObject::indexOfSlot((char *)&QObject::staticMetaObject);
    __cxa_guard_release(&DAT_00405d40);
  }
  lVar5 = *param_2;
  iVar3 = QMetaObject::methodCount();
  do {
    do {
      do {
        iVar3 = iVar3 + -1;
        if (iVar3 < 0) {
          while( true ) {
            iVar3 = QMetaObject::indexOfProperty((char *)param_2);
            if (iVar3 == -1) {
              return;
            }
            QMetaObject::property((int)param_2);
            cVar2 = QMetaProperty::isScriptable(local_20);
            bVar1 = false;
            if (cVar2 != '\0') break;
            while( true ) {
              iVar4 = QMetaObject::propertyOffset();
              if (iVar4 < iVar3) break;
              param_2 = (long *)*param_2;
              bVar1 = true;
              if (param_2 == (long *)0x0) {
                return;
              }
            }
            if (!bVar1) {
              return;
            }
          }
          FUN_002f76b0(param_1,local_20);
          return;
        }
      } while ((lVar5 != 0 || param_2 == &QObject::staticMetaObject) &&
              (((DAT_00405d28 == iVar3 || (DAT_00405d38 == iVar3)) || (DAT_00405d48 == iVar3))));
      auVar7 = QMetaObject::method((int)param_2);
      local_20._0_16_ = auVar7;
      iVar4 = QMetaMethod::access();
    } while (iVar4 == 0);
    QMetaMethod::name();
    lVar6 = *param_3;
    if (*(int *)(local_28 + 4) == *(int *)(lVar6 + 4)) {
      iVar4 = memcmp((void *)(local_28 + *(long *)(local_28 + 0x10)),
                     (void *)(lVar6 + *(long *)(lVar6 + 0x10)),(long)*(int *)(local_28 + 4));
      bVar1 = iVar4 == 0;
    }
    else {
      bVar1 = false;
    }
    FUN_001b9960(&local_28);
  } while (!bVar1);
  FUN_002f84b0(param_1,(undefined1 (*) [16])local_20);
  return;
}

