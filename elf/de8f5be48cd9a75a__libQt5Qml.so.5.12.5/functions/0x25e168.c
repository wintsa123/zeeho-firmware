// 功能：功能未能确认；可见对 QV4::Value::toInteger、QV4::ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: FUN_0025e168
// address: 0x25e168
// body: available
// range: 0x25e168-0x25e333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025e168(undefined8 param_1,Value *param_2,long param_3,int param_4)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  TypedArray *pTVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  uint uVar10;
  double dVar11;
  double dVar12;
  undefined8 uVar13;
  double dVar14;
  double dVar15;
  long *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  plVar9 = *(long **)(local_10 + 8);
  *(long **)(local_10 + 8) = plVar9 + 1;
  local_18 = plVar9;
  if ((param_2 == (Value *)0x0) ||
     (pTVar5 = QV4::Value::as<QV4::TypedArray>(param_2), pTVar5 == (TypedArray *)0x0)) {
    lVar8 = 0;
  }
  else {
    lVar8 = *(long *)pTVar5;
  }
  *plVar9 = lVar8;
  lVar6 = FUN_00262ab8(&local_18);
  if ((lVar6 != 0) && (*(long *)(*(long *)(lVar8 + 0x18) + 0x18) != 0)) {
    uVar4 = FUN_00262a80(plVar9);
    dVar15 = (double)uVar4;
    dVar12 = dVar15;
    if (param_4 < 2) {
      dVar14 = 0.0;
    }
    else {
      dVar11 = (double)QV4::Value::toInteger((Value *)(param_3 + 8));
      if ((param_4 != 2) && (*(long *)(param_3 + 0x10) != 0)) {
        dVar12 = (double)QV4::Value::toInteger((Value *)(param_3 + 0x10));
      }
      if (0.0 <= dVar11) {
        dVar14 = dVar11;
        if (dVar15 < dVar11) {
          dVar14 = dVar15;
        }
      }
      else {
        dVar14 = dVar15 + dVar11;
        if (dVar15 + dVar11 < 0.0) {
          dVar14 = 0.0;
        }
      }
    }
    uVar4 = (uint)dVar14;
    if (0.0 <= dVar12) {
      dVar14 = dVar15;
      if (dVar12 <= dVar15) {
        dVar14 = dVar12;
      }
    }
    else {
      dVar14 = dVar15 + dVar12;
      if (dVar15 + dVar12 < 0.0) {
        dVar14 = 0.0;
      }
    }
    if (param_4 == 0) {
      uVar13 = 0x7ff8000000000000;
    }
    else {
      uVar13 = FUN_00212568(param_3);
    }
    uVar13 = FUN_0022352c(uVar13);
    if (local_10[0x10] == (ExecutionEngine)0x0) {
      lVar8 = *plVar9;
      lVar6 = *(long *)(*(long *)(lVar8 + 0x18) + 0x18);
      if (lVar6 != 0) {
        uVar2 = *(uint *)(lVar8 + 0x2c);
        lVar7 = *(long *)(lVar6 + 0x10);
        iVar3 = **(int **)(lVar8 + 0x20);
        uVar10 = uVar4 * iVar3;
        for (; uVar4 < (uint)(int)dVar14; uVar4 = uVar4 + 1) {
          uVar1 = (ulong)uVar10;
          uVar10 = uVar10 + iVar3;
          (**(code **)(*(long *)(*plVar9 + 0x20) + 0x18))
                    (lVar6 + (ulong)uVar2 + lVar7 + uVar1,uVar13);
        }
        goto LAB_0025e1e8;
      }
    }
  }
  QV4::ExecutionEngine::throwTypeError(local_10);
LAB_0025e1e8:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return;
}

