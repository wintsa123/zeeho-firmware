// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QQuickItem::position 的调用。
// rea decompile_all
// name: operator<<
// address: 0x2b3d88
// body: available
// range: 0x2b3d88-0x2b3f97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QQuickItem*) */

undefined8
operator<<(undefined8 param_1,undefined1 param_2 [16],undefined8 param_3,long *param_4,
          QQuickItem *param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  QChar *pQVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  double dVar9;
  QDebugStateSaver aQStack_10 [8];
  long local_8;
  
  QDebugStateSaver::QDebugStateSaver(aQStack_10,(QDebug *)param_4);
  *(undefined1 *)(*param_4 + 0x20) = 0;
  if (param_5 == (QQuickItem *)0x0) {
    FUN_00229d88(param_4,"QQuickItem(0)");
  }
  else {
    uVar6 = QQuickItem::position(param_5);
    uVar7 = QQuickItem::width(param_5);
    uVar8 = QQuickItem::height(param_5);
    (*(code *)**(undefined8 **)param_5)(param_5);
    uVar2 = QMetaObject::className();
    uVar2 = FUN_00229d88(param_4,uVar2);
    puVar3 = (undefined8 *)FUN_00261154(uVar2,0x28);
    QTextStream::operator<<((QTextStream *)*puVar3,param_5);
    FUN_00229d54(puVar3);
    QObject::objectName();
    iVar1 = *(int *)(local_8 + 4);
    FUN_0021a56c(&local_8);
    if (iVar1 != 0) {
      pQVar4 = (QChar *)FUN_00229d88(param_4,", name=");
      QObject::objectName();
      QDebug::putString(pQVar4,local_8 + *(long *)(local_8 + 0x10));
      FUN_00229d54(pQVar4);
      FUN_0021a56c(&local_8);
    }
    puVar3 = (undefined8 *)FUN_00229d88(param_4,", parent=");
    pvVar5 = (void *)QQuickItem::parentItem(param_5);
    QTextStream::operator<<((QTextStream *)*puVar3,pvVar5);
    uVar2 = FUN_00229d54(puVar3);
    FUN_00229d88(uVar2,", geometry=");
    uVar2 = FUN_0022d534(uVar6,param_4);
    FUN_00261154(uVar2,0x2c);
    uVar2 = FUN_0022d534(param_3);
    FUN_00261154(uVar2,0x20);
    uVar2 = FUN_0022d534(uVar7);
    FUN_00261154(uVar2,0x78);
    FUN_0022d534(uVar8);
    dVar9 = (double)QQuickItem::z(param_5);
    if (dVar9 != 0.0) {
      FUN_00229d88(param_4,&DAT_003d70bd);
      FUN_0022d534(dVar9);
    }
    FUN_00261154(param_4,0x29);
  }
  FUN_00229d3c(param_1,param_4);
  QDebugStateSaver::~QDebugStateSaver(aQStack_10);
  return param_1;
}

