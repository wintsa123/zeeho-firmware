// 功能：功能未能确认；可见对 QtQml::qmlWarning、QQmlInfo 的调用。
// rea decompile_all
// name: FUN_003906b4
// address: 0x3906b4
// body: available
// range: 0x3906b4-0x39086f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003906b4(QObject *param_1,long *param_2)

{
  char cVar1;
  FunctionObject *pFVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  char cVar7;
  ExecutionEngine *pEVar8;
  ulonglong *puVar9;
  ulonglong uVar10;
  long lVar11;
  undefined8 local_10 [2];
  
  pEVar8 = (ExecutionEngine *)param_2[2];
  puVar9 = *(ulonglong **)(pEVar8 + 8);
  if ((int)*(undefined8 *)(*param_2 + 0x28) < 1) {
    local_10[0] = 0;
  }
  else {
    local_10[0] = *(undefined8 *)(*param_2 + 0x30);
  }
  *(ulonglong **)(pEVar8 + 8) = puVar9 + 1;
  pFVar2 = QV4::Value::as<QV4::FunctionObject>((Value *)local_10);
  if (pFVar2 == (FunctionObject *)0x0) {
    uVar10 = 0;
  }
  else {
    uVar10 = *(ulonglong *)pFVar2;
  }
  *puVar9 = uVar10;
  cVar1 = FUN_0024cc90(puVar9);
  if (cVar1 == '\0') {
    QtQml::qmlWarning(param_1);
    FUN_00229d88((Value *)local_10,
                 "requestAnimationFrame should be called with an animation callback function");
    QQmlInfo::~QQmlInfo((QQmlInfo *)local_10);
    *(undefined8 *)param_2[1] = 0x2800000000000;
  }
  else {
    lVar11 = *(long *)(param_1 + 8);
    DAT_004514e8 = DAT_004514e8 + 1;
    QV4::PersistentValue::PersistentValue((PersistentValue *)local_10,pEVar8,uVar10);
    FUN_003928b8(lVar11 + 0x1c8);
    lVar3 = *(long *)(lVar11 + 0x1c8);
    lVar5 = 0;
    lVar11 = *(long *)(lVar3 + 0x10);
    lVar6 = lVar3 + 8;
    cVar7 = cVar1;
    while (lVar4 = lVar11, lVar4 != 0) {
      if (*(int *)(lVar4 + 0x18) < (int)DAT_004514e8) {
        cVar7 = '\0';
        lVar11 = *(long *)(lVar4 + 0x10);
      }
      else {
        lVar11 = *(long *)(lVar4 + 8);
        lVar5 = lVar4;
        cVar7 = cVar1;
      }
      lVar6 = lVar4;
    }
    if ((lVar5 == 0) || ((int)DAT_004514e8 < *(int *)(lVar5 + 0x18))) {
      FUN_00392710(lVar3,&DAT_004514e8,(Value *)local_10,lVar6,cVar7);
    }
    else {
      QV4::PersistentValue::operator=((PersistentValue *)(lVar5 + 0x20),(PersistentValue *)local_10)
      ;
    }
    QV4::PersistentValue::~PersistentValue((PersistentValue *)local_10);
    cVar1 = QQuickItem::isVisible((QQuickItem *)param_1);
    if (cVar1 != '\0') {
      FUN_0038fea4(param_1);
    }
    *(ulong *)param_2[1] = (ulong)DAT_004514e8 | 0x3800000000000;
  }
  *(ulonglong **)(pEVar8 + 8) = puVar9;
  return;
}

