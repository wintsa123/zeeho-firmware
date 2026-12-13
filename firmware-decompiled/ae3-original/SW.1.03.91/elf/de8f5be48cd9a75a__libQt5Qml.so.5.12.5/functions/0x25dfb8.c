// 功能：功能未能确认；可见对 QV4::Value::toInteger、memmove 的调用。
// rea decompile_all
// name: FUN_0025dfb8
// address: 0x25dfb8
// body: available
// range: 0x25dfb8-0x25e167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0025dfb8(undefined8 param_1,Value *param_2,Value *param_3,int param_4)

{
  TypedArray *pTVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  double dVar11;
  double dVar12;
  long *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  plVar10 = *(long **)(local_10 + 8);
  *(long **)(local_10 + 8) = plVar10 + 1;
  local_18 = plVar10;
  if ((param_2 == (Value *)0x0) ||
     (pTVar1 = QV4::Value::as<QV4::TypedArray>(param_2), pTVar1 == (TypedArray *)0x0)) {
    lVar6 = 0;
  }
  else {
    lVar6 = *(long *)pTVar1;
  }
  *plVar10 = lVar6;
  lVar2 = FUN_00262ab8(&local_18);
  if ((lVar2 != 0) && (*(long *)(*(long *)(lVar6 + 0x18) + 0x18) != 0)) {
    if (param_4 == 0) goto LAB_0025e038;
    uVar3 = FUN_00262a80(plVar10);
    uVar3 = uVar3 & 0xffffffff;
    dVar11 = (double)QV4::Value::toInteger(param_3);
    uVar8 = (ulong)dVar11;
    if ((long)uVar8 < 0) {
      uVar9 = uVar3 + uVar8;
      if ((long)uVar9 < 0) {
        uVar9 = 0;
      }
    }
    else {
      uVar9 = uVar3;
      if ((long)uVar8 < (long)uVar3) {
        uVar9 = uVar8;
      }
    }
    if (param_4 < 2) {
      uVar8 = 0;
LAB_0025e14c:
      uVar7 = uVar3;
      if ((long)uVar8 < (long)uVar3) {
        uVar7 = uVar8;
      }
    }
    else {
      dVar11 = (double)QV4::Value::toInteger(param_3 + 8);
      uVar8 = (ulong)dVar11;
      if (-1 < (long)uVar8) goto LAB_0025e14c;
      uVar7 = uVar3 + uVar8;
      if ((long)uVar7 < 0) {
        uVar7 = 0;
      }
    }
    dVar12 = (double)QV4::Value::toInteger(param_3 + 0x10);
    dVar11 = (double)uVar3;
    if (dVar12 <= (double)uVar3) {
      dVar11 = dVar12;
    }
    if ((param_4 < 3) || (*(long *)(param_3 + 0x10) == 0)) {
      uVar8 = uVar3;
LAB_0025e15c:
      uVar5 = uVar3;
      if ((long)uVar8 < (long)uVar3) {
        uVar5 = uVar8;
      }
    }
    else {
      uVar8 = (ulong)dVar11;
      if (-1 < (long)uVar8) goto LAB_0025e15c;
      uVar5 = uVar3 + uVar8;
      if ((long)uVar5 < 0) {
        uVar5 = 0;
      }
    }
    lVar2 = uVar5 - uVar7;
    if ((long)(uVar3 - uVar9) < (long)(uVar5 - uVar7)) {
      lVar2 = uVar3 - uVar9;
    }
    lVar6 = *plVar10;
    if (lVar2 < 1) goto LAB_0025e038;
    lVar4 = *(long *)(*(long *)(lVar6 + 0x18) + 0x18);
    if (lVar4 != 0) {
      if (uVar7 != uVar9) {
        lVar4 = lVar4 + (ulong)*(uint *)(lVar6 + 0x2c) + *(long *)(lVar4 + 0x10);
        lVar6 = (long)**(int **)(lVar6 + 0x20);
        memmove((void *)(lVar4 + lVar6 * uVar9),(void *)(lVar4 + uVar7 * lVar6),lVar6 * lVar2);
      }
      lVar6 = *plVar10;
      goto LAB_0025e038;
    }
  }
  lVar6 = QV4::ExecutionEngine::throwTypeError(local_10);
LAB_0025e038:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return lVar6;
}

