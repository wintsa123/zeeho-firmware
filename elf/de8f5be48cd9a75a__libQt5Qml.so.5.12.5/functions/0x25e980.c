// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: FUN_0025e980
// address: 0x25e980
// body: available
// range: 0x25e980-0x25eb67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0025e980(undefined8 param_1,Value *param_2,long param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  TypedArray *pTVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  long *plVar12;
  uint uVar13;
  long lVar14;
  long *local_28;
  undefined8 local_20;
  undefined8 *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  plVar12 = *(long **)(local_10 + 8);
  *(long **)(local_10 + 8) = plVar12 + 1;
  local_28 = plVar12;
  if ((param_2 == (Value *)0x0) ||
     (pTVar6 = QV4::Value::as<QV4::TypedArray>(param_2), pTVar6 == (TypedArray *)0x0)) {
    lVar10 = 0;
  }
  else {
    lVar10 = *(long *)pTVar6;
  }
  *plVar12 = lVar10;
  lVar7 = FUN_00262ab8(&local_28);
  if ((lVar7 != 0) && (*(long *)(*(long *)(lVar10 + 0x18) + 0x18) != 0)) {
    uVar4 = FUN_00262a80(plVar12);
    if (param_4 != 0) {
      bVar3 = FUN_00218404(param_3);
      if (bVar3 != 0) {
        if (param_4 < 2) {
          local_18 = (undefined8 *)0x0;
        }
        else {
          local_18 = *(undefined8 **)(param_3 + 8);
        }
        FUN_00223590(&local_20,&local_10,&local_18);
        FUN_00223574(&local_18,&local_10);
        uVar13 = 0;
        puVar11 = *(undefined8 **)(local_10 + 8);
        *(undefined8 **)(local_10 + 8) = puVar11 + 3;
        *puVar11 = 0;
        puVar11[1] = 0;
        puVar11[2] = 0;
        lVar10 = *plVar12;
        uVar1 = *(uint *)(lVar10 + 0x2c);
        lVar14 = *(long *)(*(long *)(lVar10 + 0x18) + 0x18);
        lVar7 = *(long *)(lVar14 + 0x10);
        iVar2 = **(int **)(lVar10 + 0x20);
        uVar5 = 0;
        while( true ) {
          if (uVar4 <= uVar13 || bVar3 != 1) break;
          if (*(long *)(*(long *)(*plVar12 + 0x18) + 0x18) == 0) goto LAB_0025e9fc;
          uVar9 = (**(code **)(*(long *)(*plVar12 + 0x20) + 0x10))
                            (lVar14 + (ulong)uVar1 + lVar7 + (ulong)uVar5);
          *puVar11 = uVar9;
          uVar8 = (ulong)uVar13;
          uVar13 = uVar13 + 1;
          uVar9 = FUN_0022352c((double)uVar8);
          puVar11[1] = uVar9;
          puVar11[2] = *plVar12;
          uVar9 = FUN_00218594(param_3,local_20,puVar11,3);
          *local_18 = uVar9;
          bVar3 = FUN_0022350c(local_18);
          uVar5 = iVar2 + uVar5;
        }
        uVar8 = (ulong)(uint)bVar3 | 0x3000000000000;
        goto LAB_0025ea04;
      }
    }
  }
LAB_0025e9fc:
  uVar8 = QV4::ExecutionEngine::throwTypeError(local_10);
LAB_0025ea04:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar8;
}

