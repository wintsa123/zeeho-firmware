// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QV4::Value::toInteger 的调用。
// rea decompile_all
// name: FUN_0025e480
// address: 0x25e480
// body: available
// range: 0x25e480-0x25e69b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0025e480(undefined8 param_1,Value *param_2,undefined8 *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  TypedArray *pTVar3;
  long lVar4;
  undefined8 uVar5;
  uint uVar6;
  long lVar7;
  long *plVar8;
  double dVar9;
  char local_31;
  long *local_30;
  Value *local_28;
  Value *local_20;
  undefined8 local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  plVar8 = *(long **)(local_10 + 8);
  *(long **)(local_10 + 8) = plVar8 + 1;
  local_30 = plVar8;
  if ((param_2 == (Value *)0x0) ||
     (pTVar3 = QV4::Value::as<QV4::TypedArray>(param_2), pTVar3 == (TypedArray *)0x0)) {
    lVar7 = 0;
  }
  else {
    lVar7 = *(long *)pTVar3;
  }
  *plVar8 = lVar7;
  lVar4 = FUN_00262ab8(&local_30);
  if ((lVar4 == 0) || (*(long *)(*(long *)(lVar7 + 0x18) + 0x18) == 0)) {
    local_18 = QV4::ExecutionEngine::throwTypeError(local_10);
    goto LAB_0025e500;
  }
  uVar1 = FUN_00262a80(plVar8);
  if (uVar1 != 0) {
    if (param_4 == 0) {
      local_18 = 0;
    }
    else {
      local_18 = *param_3;
    }
    FUN_00223590(&local_28,&local_10,&local_18);
    if (param_4 < 2) {
      uVar6 = 0;
    }
    else {
      dVar9 = (double)QV4::Value::toInteger((Value *)(param_3 + 1));
      if (local_10[0x10] != (ExecutionEngine)0x0) {
LAB_0025e694:
        local_18 = 0;
        goto LAB_0025e500;
      }
      if ((double)uVar1 <= dVar9) goto LAB_0025e538;
      if ((dVar9 < 0.0) && (dVar9 = dVar9 + (double)uVar1, dVar9 < 0.0)) {
        dVar9 = 0.0;
      }
      uVar6 = (uint)dVar9;
    }
    if (*(char *)(*(long *)(*(long *)*plVar8 + 0x10) + 0x13) == '\t') {
      FUN_00223574(&local_20,&local_10);
      for (; uVar6 < uVar1; uVar6 = uVar6 + 1) {
        uVar5 = FUN_0022361c(plVar8,uVar6,&local_31,0);
        *(undefined8 *)local_20 = uVar5;
        if ((local_31 != '\0') &&
           (iVar2 = QV4::RuntimeHelpers::strictEqual(local_20,local_28), iVar2 != 0))
        goto LAB_0025e624;
      }
    }
    else {
      FUN_00223574(&local_20,&local_10);
      for (; uVar6 < uVar1; uVar6 = uVar6 + 1) {
        uVar5 = FUN_0022361c(plVar8,uVar6,&local_31,0);
        *(undefined8 *)local_20 = uVar5;
        if (local_10[0x10] != (ExecutionEngine)0x0) goto LAB_0025e694;
        if ((local_31 != '\0') &&
           (iVar2 = QV4::RuntimeHelpers::strictEqual(local_20,local_28), iVar2 != 0))
        goto LAB_0025e624;
      }
    }
  }
LAB_0025e538:
  local_18 = 0x38000ffffffff;
LAB_0025e500:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return local_18;
LAB_0025e624:
  FUN_0021e120(&local_18,uVar6);
  goto LAB_0025e500;
}

