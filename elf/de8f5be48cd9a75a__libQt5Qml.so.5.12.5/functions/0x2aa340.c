// 功能：功能未能确认；可见对 RuntimeHelpers::objectDefaultValue、method_compareGreaterEqual 的调用。
// rea decompile_all
// name: QV4::Runtime::method_compareGreaterEqual
// address: 0x2aa340
// body: available
// range: 0x2aa340-0x2aa4e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Runtime::method_compareGreaterEqual(QV4::Value const&, QV4::Value const&) */

ulong QV4::Runtime::method_compareGreaterEqual(Value *param_1,Value *param_2)

{
  Value *pVVar1;
  Value *pVVar2;
  Object *pOVar3;
  Object *pOVar4;
  Object *pOVar5;
  char cVar6;
  uint uVar7;
  ulong uVar8;
  double dVar9;
  double dVar10;
  Value *local_28;
  Value *pVStack_20;
  ulong local_18;
  long local_10;
  undefined8 local_8;
  
  uVar8 = *(ulong *)param_1;
  if ((uVar8 >> 0x20 == 0x38000) && (*(ulong *)param_2 >> 0x20 == 0x38000)) {
    return (ulong)((int)*(ulong *)param_2 <= (int)uVar8);
  }
  if ((uVar8 >> 0x2f < 7) || (*(ulong *)param_2 >> 0x2f < 7)) {
    cVar6 = FUN_00214ad8(param_1);
    pVVar1 = param_1;
    if (cVar6 == '\0') {
      pVVar1 = (Value *)0x0;
    }
    cVar6 = FUN_00214ad8(param_2);
    pVVar2 = param_2;
    if (cVar6 == '\0') {
      pVVar2 = (Value *)0x0;
    }
    if (pVVar1 != (Value *)0x0 && pVVar2 != (Value *)0x0) {
      uVar7 = FUN_002ad43c(pVVar1);
      return (ulong)(uVar7 & 0xff ^ 1);
    }
    cVar6 = FUN_00212538(param_2);
    pOVar3 = (Object *)param_2;
    if (cVar6 == '\0') {
      pOVar3 = (Object *)0x0;
    }
    cVar6 = FUN_00212538(param_1);
    pOVar4 = (Object *)param_1;
    if (cVar6 == '\0') {
      pOVar4 = (Object *)0x0;
    }
    if (pOVar3 != (Object *)0x0 || pOVar4 != (Object *)0x0) {
      pOVar5 = pOVar4;
      if (pOVar4 == (Object *)0x0) {
        pOVar5 = pOVar3;
      }
      local_10 = *(long *)(**(long **)pOVar5 + 8);
      local_8 = *(undefined8 *)(local_10 + 8);
      if (pOVar4 != (Object *)0x0) {
        uVar8 = RuntimeHelpers::objectDefaultValue(pOVar4,1);
      }
      local_18 = uVar8;
      FUN_00214bc4(&local_28,&local_10,&local_18);
      if (pOVar3 == (Object *)0x0) {
        local_18 = *(ulong *)param_2;
      }
      else {
        local_18 = RuntimeHelpers::objectDefaultValue(pOVar3,1);
      }
      FUN_00214bc4(&pVStack_20,&local_10,&local_18);
      uVar8 = method_compareGreaterEqual(local_28,pVStack_20);
      *(undefined8 *)(local_10 + 8) = local_8;
      return uVar8;
    }
    dVar9 = (double)FUN_00212568(param_1);
    dVar10 = (double)FUN_00212568(param_2);
  }
  else {
    dVar9 = (double)FUN_00259d84(param_1);
    dVar10 = (double)FUN_00259d84(param_2);
  }
  return (ulong)(dVar10 <= dVar9);
}

