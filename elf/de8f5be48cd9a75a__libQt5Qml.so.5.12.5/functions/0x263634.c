// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwRangeError、QV4::ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: FUN_00263634
// address: 0x263634
// body: available
// range: 0x263634-0x263817 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00263634(undefined8 *param_1,long *param_2,int param_3,long param_4)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  long *plVar6;
  ExecutionEngine *this;
  long lVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  long *local_8;
  
  this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  plVar8 = *(long **)(this + 8);
  if (param_3 == 0) {
    local_8 = (long *)0x0;
  }
  else {
    local_8 = (long *)*param_2;
  }
  *(long **)(this + 8) = plVar8 + 1;
  cVar2 = FUN_001c05cc((QString *)&local_8);
  if (cVar2 != '\0') {
    for (puVar5 = *(undefined8 **)(*local_8 + 0x10); puVar5 != (undefined8 *)0x0;
        puVar5 = (undefined8 *)*puVar5) {
      plVar6 = local_8;
      if (puVar5 == (undefined8 *)QV4::SharedArrayBuffer::static_vtbl) goto LAB_002636c4;
    }
  }
  plVar6 = (long *)0x0;
LAB_002636c4:
  *plVar8 = (long)plVar6;
  if ((param_4 != 0) && (cVar2 = FUN_001c05cc(plVar8), cVar2 != '\0')) {
    if (param_3 < 2) {
      local_8 = (long *)0x0;
    }
    else {
      local_8 = (long *)param_2[1];
    }
    uVar3 = FUN_00262d64(this,(QString *)&local_8);
    if (this[0x10] != (ExecutionEngine)0x0) {
LAB_0026370c:
      lVar7 = 0;
      goto LAB_00263710;
    }
    if (*(long *)(*plVar8 + 0x18) != 0) {
      uVar1 = *(uint *)(*(long *)(*plVar8 + 0x18) + 4);
      if (uVar1 < uVar3) {
        local_8 = (long *)&DAT_00390938;
      }
      else {
        if ((param_3 < 3) || (param_2[2] == 0)) {
          iVar4 = uVar1 - uVar3;
        }
        else {
          iVar4 = FUN_00262d64(this,param_2 + 2);
        }
        if (this[0x10] != (ExecutionEngine)0x0) goto LAB_0026370c;
        if (iVar4 + uVar3 <= uVar1) {
          lVar9 = **(long **)(this + 0x18);
          uVar10 = *(undefined8 *)(lVar9 + 8);
          lVar7 = FUN_00264c14();
          **(long **)(lVar9 + 8) = lVar7;
          *(undefined8 *)(lVar9 + 8) = uVar10;
          plVar6 = *(long **)(this + 8);
          *(long **)(this + 8) = plVar6 + 1;
          *plVar6 = lVar7;
          *(long *)(lVar7 + 0x18) = *plVar8;
          *(int *)(*plVar6 + 0x20) = iVar4;
          lVar7 = *plVar6;
          *(uint *)(lVar7 + 0x24) = uVar3;
          goto LAB_00263710;
        }
        local_8 = (long *)&DAT_003909b0;
      }
      lVar7 = QV4::ExecutionEngine::throwRangeError(this,(QString *)&local_8);
      FUN_001be5ec((QString *)&local_8);
      goto LAB_00263710;
    }
  }
  lVar7 = QV4::ExecutionEngine::throwTypeError(this);
LAB_00263710:
  *(long **)(this + 8) = plVar8;
  return lVar7;
}

