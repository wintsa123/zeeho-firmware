// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newBooleanObject、QV4::Value::toInteger 的调用。
// rea decompile_all
// name: FUN_0026af24
// address: 0x26af24
// body: available
// range: 0x26af24-0x26b17b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026af24(undefined8 param_1,Value *param_2,undefined8 *param_3,int param_4)

{
  char cVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  FunctionObject *pFVar5;
  long lVar6;
  String *pSVar7;
  ExecutionEngine *this;
  ulong uVar8;
  undefined8 *puVar9;
  double dVar10;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined *local_38;
  ExecutionEngine *local_30;
  undefined8 uStack_28;
  undefined8 *local_20 [2];
  undefined8 *local_10;
  undefined8 local_8;
  
  FUN_001c0778(&local_30,param_1);
  this = local_30;
  puVar9 = *(undefined8 **)(local_30 + 8);
  *(undefined8 **)(local_30 + 8) = puVar9 + 1;
  *puVar9 = 0;
  local_58 = puVar9;
  cVar1 = FUN_00212538(param_2);
  if (cVar1 == '\0') {
    uVar8 = *(ulong *)param_2 >> 0x20;
    if (uVar8 == 0x30000) {
      bVar2 = (bool)FUN_0022350c(param_2);
      uVar4 = QV4::ExecutionEngine::newBooleanObject(this,bVar2);
LAB_0026b0d8:
      *local_58 = uVar4;
      goto LAB_0026af90;
    }
    if ((uVar8 == 0x38000) || (*(ulong *)param_2 >> 0x32 != 0)) {
      dVar10 = (double)QV4::Value::toInteger(param_2);
      uVar4 = QV4::ExecutionEngine::newNumberObject(this,dVar10);
      goto LAB_0026b0d8;
    }
    cVar1 = FUN_00214ad8(param_2);
    if (cVar1 != '\0') {
      uVar4 = FUN_0021e0e8(param_2,this);
      local_20[0] = *(undefined8 **)(local_30 + 8);
      *(undefined8 **)(local_30 + 8) = local_20[0] + 1;
      *local_20[0] = uVar4;
      pSVar7 = (String *)FUN_001d62f8(local_20);
      uVar4 = QV4::ExecutionEngine::newStringObject(local_30,pSVar7);
      goto LAB_0026b0d8;
    }
  }
  else {
    puVar3 = (undefined8 *)FUN_00214b08(param_2);
    if (puVar3 == (undefined8 *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *puVar3;
    }
    *puVar9 = uVar4;
LAB_0026af90:
    FUN_00223574(&local_50,&local_30);
    if (param_4 < 1) {
      *local_50 = 0;
    }
    else {
      *local_50 = *param_3;
    }
    FUN_00214e20(local_20,&local_30,2,0,0);
    *local_10 = 0;
    local_10[1] = *local_50;
    local_8 = FUN_002127a0(&local_58);
    local_38 = &DAT_00391140;
    uVar4 = QV4::ExecutionEngine::newIdentifier(local_30,(QString *)&local_38);
    local_48 = *(undefined8 **)(local_30 + 8);
    *(undefined8 **)(local_30 + 8) = local_48 + 1;
    *local_48 = uVar4;
    FUN_001be5ec((QString *)&local_38);
    uVar4 = FUN_001d62f8(&local_48);
    local_38 = (undefined *)FUN_0021655c(local_58,uVar4,0,0);
    puVar9 = *(undefined8 **)(local_30 + 8);
    *(undefined8 **)(local_30 + 8) = puVar9 + 1;
    local_40 = puVar9;
    pFVar5 = QV4::Value::as<QV4::FunctionObject>((Value *)&local_38);
    if (pFVar5 == (FunctionObject *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined8 *)pFVar5;
    }
    *puVar9 = uVar4;
    lVar6 = FUN_00223790(&local_40);
    if ((lVar6 != 0) && (local_30[0x10] == (ExecutionEngine)0x0)) {
      FUN_00214e7c(puVar9,local_20);
      goto LAB_0026b090;
    }
    this = local_30;
  }
  QV4::ExecutionEngine::throwTypeError(this);
LAB_0026b090:
  *(undefined8 *)(local_30 + 8) = uStack_28;
  return;
}

