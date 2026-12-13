// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwError、QV4::Value::toQStringNoThrow 的调用。
// rea decompile_all
// name: FUN_00399a8c
// address: 0x399a8c
// body: available
// range: 0x399a8c-0x399c83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00399a8c(undefined8 param_1,undefined8 param_2,undefined8 *param_3,int param_4)

{
  QString *pQVar1;
  char cVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  QObjectWrapper *pQVar6;
  long *plVar7;
  long lVar8;
  undefined8 *puVar9;
  long *local_28;
  Value *local_20;
  undefined8 local_18;
  QString *local_10;
  undefined8 uStack_8;
  
  FUN_003a2324(&local_10,param_1);
  plVar7 = *(long **)(local_10 + 8);
  *(long **)(local_10 + 8) = plVar7 + 1;
  local_28 = plVar7;
  plVar3 = (long *)FUN_003a2578(param_2);
  if (plVar3 == (long *)0x0) {
    lVar8 = 0;
  }
  else {
    lVar8 = *plVar3;
  }
  *plVar7 = lVar8;
  lVar4 = FUN_003a25d4(&local_28);
  if (((lVar4 == 0) || (lVar8 = FUN_00394fec(*(undefined8 *)(lVar8 + 0x18)), lVar8 == 0)) ||
     (lVar8 = FUN_00394fec(*(undefined8 *)(*plVar7 + 0x18)), *(long *)(lVar8 + 0x110) == 0)) {
    pQVar1 = local_10;
    FUN_00319fd8((QPainterPath *)&local_18,"Not a Context2D object",0xffffffff);
    uVar5 = QV4::ExecutionEngine::throwError(pQVar1);
    FUN_0021a56c((QPainterPath *)&local_18);
  }
  else {
    if (param_4 == 0) {
      local_18 = 0;
    }
    else {
      local_18 = *param_3;
    }
    FUN_003a2340(&local_20,&local_10,(QPainterPath *)&local_18);
    FUN_00394fec(*(undefined8 *)(*plVar7 + 0x18));
    FUN_00394094();
    puVar9 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = puVar9 + 1;
    pQVar6 = QV4::Value::as<QV4::QObjectWrapper>(local_20);
    if (pQVar6 == (QObjectWrapper *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined8 *)pQVar6;
    }
    *puVar9 = uVar5;
    cVar2 = FUN_0024cc90(puVar9);
    if (cVar2 == '\0') {
      QV4::Value::toQStringNoThrow();
      lVar8 = FUN_00394fec(*(undefined8 *)(*plVar7 + 0x18));
      FUN_00248c18((QPainterPath *)&local_18,lVar8 + 0x118);
      FUN_0021a56c((QPainterPath *)&local_18);
    }
    else {
      FUN_003a2408(puVar9);
      lVar8 = QMetaObject::cast((QObject *)&QQuickPath::staticMetaObject);
      if (lVar8 != 0) {
        lVar8 = FUN_00394fec(*(undefined8 *)(*plVar7 + 0x18));
        QQuickPath::path();
        uVar5 = *(undefined8 *)(lVar8 + 0x118);
        *(undefined8 *)(lVar8 + 0x118) = local_18;
        local_18 = uVar5;
        QPainterPath::~QPainterPath((QPainterPath *)&local_18);
      }
    }
    uVar5 = 0;
    lVar8 = FUN_00394fec(*(undefined8 *)(*plVar7 + 0x18));
    QV4::PersistentValue::set((ExecutionEngine *)(lVar8 + 0x130),(Value *)local_10);
  }
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar5;
}

