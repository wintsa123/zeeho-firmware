// 功能：功能未能确认；可见对 QString::append、QV4::ExecutionEngine::newArrayObject 的调用。
// rea decompile_all
// name: FUN_0032cd58
// address: 0x32cd58
// body: available
// range: 0x32cd58-0x32d123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0032cd58(ExecutionEngine *param_1,long *param_2)

{
  QQmlError *this;
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  Value *pVVar8;
  undefined8 *puVar9;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  QUrl *local_10;
  QString *pQStack_8;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  local_38 = &QArrayData::shared_null;
  QString::append((QString *)&local_38,0x2f,"Qt.createQmlObject(): failed to create object: ");
  uVar2 = QV4::ExecutionEngine::newArrayObject(param_1,0);
  puVar9 = *(undefined8 **)(param_1 + 8);
  uVar6 = 0;
  *(undefined8 **)(param_1 + 8) = puVar9 + 1;
  *puVar9 = uVar2;
  puVar7 = *(undefined8 **)(param_1 + 8);
  *(undefined8 **)(param_1 + 8) = puVar7 + 1;
  *puVar7 = 0;
  local_30 = *(undefined8 **)(param_1 + 8);
  *(undefined8 **)(param_1 + 8) = local_30 + 1;
  *local_30 = 0;
  pVVar8 = *(Value **)(param_1 + 8);
  *(Value **)(param_1 + 8) = pVVar8 + 8;
  *(undefined8 *)pVVar8 = 0;
  while( true ) {
    lVar3 = *param_2;
    if (*(int *)(lVar3 + 0xc) - *(int *)(lVar3 + 8) <= (int)uVar6) break;
    this = (QQmlError *)(lVar3 + 0x10 + (uVar6 + (long)*(int *)(lVar3 + 8)) * 8);
    local_20 = (undefined *)CONCAT44(local_20._4_4_,5);
    local_18 = &DAT_0038f36e;
    QQmlError::toString();
    local_10 = (QUrl *)&local_20;
    pQStack_8 = (QString *)&local_28;
    FUN_001cc374((QString *)&local_38,(QString *)&local_10);
    FUN_001be5ec((QString *)&local_28);
    uVar2 = QV4::ExecutionEngine::newObject(param_1);
    *puVar7 = uVar2;
    local_10 = (QUrl *)&DAT_0039d788;
    uVar2 = QV4::ExecutionEngine::newString(param_1,(QString *)&local_10);
    *local_30 = uVar2;
    uVar2 = FUN_001d62f8(&local_30);
    uVar4 = QQmlError::line(this);
    *(ulong *)pVVar8 = uVar4 & 0xffffffff | 0x3800000000000;
    FUN_002165d4(puVar7,uVar2,pVVar8,0);
    FUN_001be5ec((QString *)&local_10);
    local_10 = (QUrl *)&DAT_0039d7b8;
    uVar2 = QV4::ExecutionEngine::newString(param_1,(QString *)&local_10);
    *local_30 = uVar2;
    uVar2 = FUN_001d62f8(&local_30);
    uVar4 = QQmlError::column(this);
    *(ulong *)pVVar8 = uVar4 & 0xffffffff | 0x3800000000000;
    FUN_002165d4(puVar7,uVar2,pVVar8,0);
    FUN_001be5ec((QString *)&local_10);
    local_28 = &DAT_0039d7f0;
    uVar2 = QV4::ExecutionEngine::newString(param_1,(QString *)&local_28);
    *local_30 = uVar2;
    uVar2 = FUN_001d62f8(&local_30);
    QQmlError::url();
    QUrl::toString((QString *)&local_10,(QUrl *)&local_20,0);
    uVar5 = QV4::ExecutionEngine::newString(param_1,(QString *)&local_10);
    *(undefined8 *)pVVar8 = uVar5;
    FUN_002165d4(puVar7,uVar2,pVVar8,0);
    FUN_001be5ec((QString *)&local_10);
    QUrl::~QUrl((QUrl *)&local_20);
    FUN_001be5ec((QString *)&local_28);
    local_20 = &DAT_0039d820;
    uVar2 = QV4::ExecutionEngine::newString(param_1,(QString *)&local_20);
    *local_30 = uVar2;
    uVar2 = FUN_001d62f8(&local_30);
    QQmlError::description();
    uVar5 = QV4::ExecutionEngine::newString(param_1,(QString *)&local_10);
    *(undefined8 *)pVVar8 = uVar5;
    FUN_002165d4(puVar7,uVar2,pVVar8,0);
    FUN_001be5ec((QString *)&local_10);
    FUN_001be5ec((QUrl *)&local_20);
    (**(code **)(*(long *)(*(long *)*puVar9 + 0x10) + 0x40))
              (puVar9,uVar6 | 0x3800000000000,puVar7,puVar9);
    uVar6 = uVar6 + 1;
  }
  uVar2 = QV4::ExecutionEngine::newString(param_1,(QString *)&local_38);
  *(undefined8 *)pVVar8 = uVar2;
  uVar2 = QV4::ExecutionEngine::newErrorObject(param_1,pVVar8);
  puVar7 = *(undefined8 **)(param_1 + 8);
  *(undefined8 **)(param_1 + 8) = puVar7 + 1;
  *puVar7 = uVar2;
  local_10 = (QUrl *)&DAT_0039d848;
  uVar2 = QV4::ExecutionEngine::newString(param_1,(QString *)&local_10);
  *local_30 = uVar2;
  uVar2 = FUN_001d62f8(&local_30);
  FUN_002165d4(puVar7,uVar2,puVar9,0);
  FUN_001be5ec((QString *)&local_10);
  uVar2 = *puVar7;
  FUN_001be5ec((QString *)&local_38);
  *(undefined8 *)(param_1 + 8) = uVar1;
  return uVar2;
}

