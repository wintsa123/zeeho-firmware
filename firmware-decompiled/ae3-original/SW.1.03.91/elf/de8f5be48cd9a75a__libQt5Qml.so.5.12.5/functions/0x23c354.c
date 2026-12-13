// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QV4::StringOrSymbol::toPropertyKey 的调用。
// rea decompile_all
// name: FUN_0023c354
// address: 0x23c354
// body: available
// range: 0x23c354-0x23c653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023c354(ExecutionEngine *param_1,undefined8 param_2,long *param_3,byte *param_4)

{
  char cVar1;
  byte bVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  Value *pVVar6;
  FunctionObject *pFVar7;
  undefined8 *puVar8;
  undefined8 *local_20;
  undefined8 *local_18;
  ExecutionEngine *local_10;
  undefined8 *local_8;
  
  puVar8 = *(undefined8 **)(param_1 + 8);
  *(undefined8 **)(param_1 + 8) = puVar8 + 1;
  local_20 = puVar8;
  local_10 = param_1;
  local_8 = puVar8;
  puVar3 = (undefined8 *)FUN_00214b08(param_2);
  if (puVar3 == (undefined8 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *puVar3;
  }
  *puVar8 = uVar4;
  lVar5 = FUN_002127a0(&local_20);
  if (lVar5 == 0) {
LAB_0023c3ac:
    QV4::ExecutionEngine::throwTypeError(param_1);
  }
  else {
    *param_4 = 0;
    *param_3 = 0x2000000000000;
    param_3[1] = 0x2000000000000;
    FUN_00223574(&local_18,&local_10);
    uVar4 = QV4::StringOrSymbol::toPropertyKey
                      ((StringOrSymbol *)(*(long *)(param_1 + 0x420) + 0xa0));
    cVar1 = FUN_00216548(puVar8,uVar4);
    if (cVar1 != '\0') {
      uVar4 = FUN_0021655c(puVar8,*(long *)(param_1 + 0x420) + 0xa0,0,0);
      *local_18 = uVar4;
      bVar2 = FUN_0022350c(local_18);
      *param_4 = *param_4 & 0xf8 | *param_4 & 3 | (bVar2 & 1) << 2 | 0x40;
    }
    uVar4 = QV4::StringOrSymbol::toPropertyKey
                      ((StringOrSymbol *)(*(long *)(param_1 + 0x420) + 0xa8));
    cVar1 = FUN_00216548(puVar8,uVar4);
    if (cVar1 != '\0') {
      uVar4 = FUN_0021655c(puVar8,*(long *)(param_1 + 0x420) + 0xa8,0,0);
      *local_18 = uVar4;
      bVar2 = FUN_0022350c(local_18);
      *param_4 = *param_4 & 0xf0 | *param_4 & 7 | (bVar2 & 1) << 3 | 0x80;
    }
    uVar4 = QV4::StringOrSymbol::toPropertyKey
                      ((StringOrSymbol *)(*(long *)(param_1 + 0x420) + 0xc0));
    cVar1 = FUN_00216548(puVar8,uVar4);
    if (cVar1 != '\0') {
      lVar5 = FUN_0021655c(puVar8,*(long *)(param_1 + 0x420) + 0xc0,0,0);
      pVVar6 = *(Value **)(local_10 + 8);
      *(Value **)(local_10 + 8) = pVVar6 + 8;
      *(long *)pVVar6 = lVar5;
      pFVar7 = QV4::Value::as<QV4::FunctionObject>(pVVar6);
      if ((pFVar7 == (FunctionObject *)0x0) && (lVar5 != 0)) goto LAB_0023c3ac;
      bVar2 = *param_4;
      *param_3 = lVar5;
      *param_4 = bVar2 | 0x11;
    }
    uVar4 = QV4::StringOrSymbol::toPropertyKey((StringOrSymbol *)(*(long *)(param_1 + 0x420) + 200))
    ;
    cVar1 = FUN_00216548(puVar8,uVar4);
    if (cVar1 != '\0') {
      lVar5 = FUN_0021655c(puVar8,*(long *)(param_1 + 0x420) + 200,0,0);
      pVVar6 = *(Value **)(local_10 + 8);
      *(Value **)(local_10 + 8) = pVVar6 + 8;
      *(long *)pVVar6 = lVar5;
      pFVar7 = QV4::Value::as<QV4::FunctionObject>(pVVar6);
      if ((pFVar7 == (FunctionObject *)0x0) && (lVar5 != 0)) goto LAB_0023c3ac;
      bVar2 = *param_4;
      param_3[1] = lVar5;
      *param_4 = bVar2 | 0x11;
    }
    uVar4 = QV4::StringOrSymbol::toPropertyKey
                      ((StringOrSymbol *)(*(long *)(param_1 + 0x420) + 0xb0));
    cVar1 = FUN_00216548(puVar8,uVar4);
    if (cVar1 != '\0') {
      if (((*param_4 >> 4 & 1) != 0) && ((*param_4 & 1) != 0)) goto LAB_0023c3ac;
      uVar4 = FUN_0021655c(puVar8,*(long *)(param_1 + 0x420) + 0xb0,0,0);
      *local_18 = uVar4;
      bVar2 = FUN_0022350c(local_18);
      *param_4 = *param_4 & 0xfc | *param_4 & 1 | (bVar2 & 1) << 1 | 0x20;
    }
    uVar4 = QV4::StringOrSymbol::toPropertyKey
                      ((StringOrSymbol *)(*(long *)(param_1 + 0x420) + 0xb8));
    cVar1 = FUN_00216548(puVar8,uVar4);
    if (cVar1 != '\0') {
      if (((*param_4 >> 4 & 1) != 0) && ((*param_4 & 1) != 0)) goto LAB_0023c3ac;
      lVar5 = FUN_0021655c(puVar8,*(long *)(param_1 + 0x420) + 0xb8,0,0);
      *param_3 = lVar5;
      *param_4 = *param_4 & 0xfe | 0x10;
    }
    if ((*param_4 & 0x30) == 0) {
      *param_3 = 0x2000000000000;
    }
  }
  *(undefined8 **)(local_10 + 8) = local_8;
  return;
}

