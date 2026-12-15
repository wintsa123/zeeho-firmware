// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QV4::Value::toInteger 的调用。
// rea decompile_all
// name: FUN_00260710
// address: 0x260710
// body: available
// range: 0x260710-0x260923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00260710(undefined8 param_1,Value *param_2,undefined8 *param_3,int param_4)

{
  uint uVar1;
  TypedArray *pTVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  long *local_20;
  undefined8 *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  plVar5 = *(long **)(local_10 + 8);
  *(long **)(local_10 + 8) = plVar5 + 1;
  local_20 = plVar5;
  if ((param_2 == (Value *)0x0) ||
     (pTVar2 = QV4::Value::as<QV4::TypedArray>(param_2), pTVar2 == (TypedArray *)0x0)) {
    lVar3 = 0;
  }
  else {
    lVar3 = *(long *)pTVar2;
  }
  *plVar5 = lVar3;
  lVar3 = FUN_00262ab8(&local_20);
  if ((lVar3 == 0) || (*(long *)(*(long *)(*local_20 + 0x18) + 0x18) == 0)) {
LAB_00260798:
    lVar3 = QV4::ExecutionEngine::throwTypeError(local_10);
    goto LAB_002607a0;
  }
  uVar1 = FUN_00262a80();
  if (param_4 == 0) {
    local_18 = (undefined8 *)0x0;
  }
  else {
    local_18 = (undefined8 *)*param_3;
  }
  dVar9 = (double)QV4::Value::toInteger((Value *)&local_18);
  dVar10 = (double)uVar1;
  uVar6 = uVar1;
  if (0.0 <= dVar9) {
    if (dVar9 <= dVar10) goto LAB_00260808;
    if (1 < param_4) goto LAB_002608cc;
LAB_0026081c:
    iVar8 = uVar6 - uVar1;
  }
  else {
    dVar9 = dVar10 + dVar9;
    if (dVar9 < 0.0) {
      dVar9 = 0.0;
    }
LAB_00260808:
    uVar1 = (uint)dVar9;
    if (1 < param_4) {
LAB_002608cc:
      if (param_3[1] != 0) {
        dVar9 = (double)QV4::Value::toInteger((Value *)(param_3 + 1));
        if (0.0 <= dVar9) {
          if (dVar9 <= dVar10) {
            uVar6 = (uint)dVar9;
          }
        }
        else {
          dVar10 = dVar10 + dVar9;
          if (dVar10 < 0.0) {
            dVar10 = 0.0;
          }
          uVar6 = (int)dVar10;
        }
      }
    }
    if (uVar1 <= uVar6) goto LAB_0026081c;
    iVar8 = 0;
  }
  uVar4 = FUN_00262ab8(&local_20);
  plVar5 = (long *)FUN_00260208(&local_10,uVar4,iVar8);
  if (plVar5 == (long *)0x0) {
    lVar3 = 0;
  }
  else {
    FUN_00223574((Value *)&local_18,&local_10);
    for (uVar7 = uVar1; uVar7 < uVar6; uVar7 = uVar7 + 1) {
      if (*(long *)(*(long *)(*local_20 + 0x18) + 0x18) == 0) goto LAB_00260798;
      uVar4 = FUN_0022361c(local_20,uVar7,0,0);
      *local_18 = uVar4;
      if (*(long *)(*(long *)(*plVar5 + 0x18) + 0x18) == 0) goto LAB_00260798;
      FUN_00223648(plVar5,uVar7 - uVar1,local_18,0);
    }
    lVar3 = *plVar5;
  }
LAB_002607a0:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return lVar3;
}

