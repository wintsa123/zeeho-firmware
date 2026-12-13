// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QMetaObject::indexOfEnumerator 的调用。
// rea decompile_all
// name: operator<<
// address: 0x2a6ba0
// body: available
// range: 0x2a6ba0-0x2a6de3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QQuickPointerDevice const*) */

undefined8 operator<<(undefined8 param_1,long *param_2,long param_3)

{
  short sVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  QDebugStateSaver aQStack_28 [8];
  QDebugStateSaver aQStack_20 [8];
  QArrayData *local_18;
  undefined1 local_10 [16];
  
  QDebugStateSaver::QDebugStateSaver(aQStack_28,(QDebug *)param_2);
  *(undefined1 *)(*param_2 + 0x20) = 0;
  if (param_3 == 0) {
    FUN_00229d88(param_2,"QQuickPointerDevice(0)");
  }
  else {
    uVar4 = FUN_00229d88(param_2,"QQuickPointerDevice(");
    local_10._0_8_ = *(undefined8 *)(param_3 + 0x18);
    FUN_0021a4f0();
    uVar4 = FUN_00229df8(uVar4,local_10);
    FUN_00261154(uVar4,0x20);
    FUN_0021a56c(local_10);
    FUN_002a6798(param_2,*(undefined2 *)(param_3 + 0x10));
    FUN_00261154(param_2,0x20);
    sVar1 = *(short *)(param_3 + 0x12);
    QMetaObject::indexOfEnumerator((char *)&QQuickPointerDevice::staticMetaObject);
    local_10 = QMetaObject::enumerator(0x442968);
    iVar3 = (int)local_10;
    lVar5 = QMetaEnum::valueToKey(iVar3);
    if (lVar5 == 0) {
      FUN_00252eb0(param_2,(int)sVar1);
    }
    else {
      FUN_00229d88(param_2,lVar5);
    }
    FUN_00229d88(param_2," caps:");
    QMetaObject::indexOfEnumerator((char *)&QQuickPointerDevice::staticMetaObject);
    auVar6 = QMetaObject::enumerator(0x442968);
    local_10 = auVar6;
    QDebugStateSaver::QDebugStateSaver(aQStack_20,(QDebug *)param_2);
    lVar5 = *param_2;
    if (1 < *(int *)(lVar5 + 0x28)) {
      *(uint *)(lVar5 + 0x48) = *(uint *)(lVar5 + 0x48) | 1;
    }
    QMetaEnum::valueToKeys(iVar3);
    QDebug::putByteArray
              (param_2,local_18 + *(long *)(local_18 + 0x10),(long)*(int *)(local_18 + 4),0);
    FUN_00229d54(param_2);
    cVar2 = FUN_00217750(local_18);
    if (cVar2 == '\0') {
      QArrayData::deallocate(local_18,1,8);
    }
    QDebugStateSaver::~QDebugStateSaver(aQStack_20);
    if ((*(short *)(param_3 + 0x10) == 2) || (*(short *)(param_3 + 0x10) == 4)) {
      uVar4 = FUN_00229d88(param_2," maxTouchPoints:");
      cVar2 = *(char *)(param_3 + 0x16);
    }
    else {
      uVar4 = FUN_00229d88(param_2," buttonCount:");
      cVar2 = *(char *)(param_3 + 0x17);
    }
    FUN_00252eb0(uVar4,(long)cVar2);
    FUN_00261154(param_2,0x29);
  }
  FUN_00229d3c(param_1,param_2);
  QDebugStateSaver::~QDebugStateSaver(aQStack_28);
  return param_1;
}

