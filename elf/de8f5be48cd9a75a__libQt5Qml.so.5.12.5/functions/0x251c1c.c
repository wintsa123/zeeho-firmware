// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: FUN_00251c1c
// address: 0x251c1c
// body: available
// range: 0x251c1c-0x251dab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00251c1c(undefined8 param_1,long param_2,Value *param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  FunctionObject *pFVar6;
  undefined8 *puVar7;
  long lVar8;
  long *plVar9;
  uint uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  plVar9 = *(long **)(local_10 + 8);
  *(long **)(local_10 + 8) = plVar9 + 1;
  local_18 = plVar9;
  if ((param_2 == 0) || (plVar3 = (long *)FUN_00252050(param_2), plVar3 == (long *)0x0)) {
    lVar8 = 0;
  }
  else {
    lVar8 = *plVar3;
  }
  *plVar9 = lVar8;
  lVar4 = FUN_00251f58(&local_18);
  if ((lVar4 != 0) && (*(char *)(lVar8 + 0x28) == '\0')) {
    puVar11 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = puVar11 + 1;
    pFVar6 = QV4::Value::as<QV4::FunctionObject>(param_3);
    if (pFVar6 == (FunctionObject *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined8 *)pFVar6;
    }
    *puVar11 = uVar5;
    cVar1 = FUN_001c05cc(puVar11);
    if (cVar1 != '\0') {
      puVar12 = *(undefined8 **)(local_10 + 8);
      *(undefined8 **)(local_10 + 8) = puVar12 + 1;
      *puVar12 = 0;
      if (1 < param_4) {
        puVar7 = *(undefined8 **)(local_10 + 8);
        *(undefined8 **)(local_10 + 8) = puVar7 + 1;
        uVar5 = *(undefined8 *)(param_3 + 8);
        *puVar7 = uVar5;
        *puVar12 = uVar5;
      }
      puVar7 = *(undefined8 **)(local_10 + 8);
      *(undefined8 **)(local_10 + 8) = puVar7 + 3;
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      for (uVar10 = 0; uVar2 = FUN_00269b1c(*(undefined8 *)(*plVar9 + 0x18)), uVar10 < uVar2;
          uVar10 = uVar10 + 1) {
        FUN_00269b24(*(undefined8 *)(*plVar9 + 0x18),uVar10,puVar7,puVar7 + 1);
        puVar7[1] = *puVar7;
        puVar7[2] = *plVar9;
        FUN_00218594(puVar11,puVar12,puVar7,3);
        if (local_10[0x10] != (ExecutionEngine)0x0) break;
      }
      uVar5 = 0;
      goto LAB_00251c90;
    }
  }
  uVar5 = QV4::ExecutionEngine::throwTypeError(local_10);
LAB_00251c90:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar5;
}

