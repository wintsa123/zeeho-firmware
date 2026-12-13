// 功能：功能未能确认；可见对 QV4::Object::speciesConstructor、QV4::ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: FUN_00260208
// address: 0x260208
// body: available
// range: 0x260208-0x260313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00260208(Scope *param_1,Object *param_2,uint param_3)

{
  uint uVar1;
  long lVar2;
  TypedArray *pTVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *local_10;
  undefined8 local_8;
  
  lVar2 = QV4::Object::speciesConstructor
                    (param_2,param_1,
                     (FunctionObject *)
                     (*(long *)(*(long *)param_1 + 0x410) +
                     (ulong)*(uint *)(*(long *)param_2 + 0x30) * 8));
  if (lVar2 != 0) {
    puVar4 = *(undefined8 **)(*(long *)param_1 + 8);
    *(undefined8 **)(*(long *)param_1 + 8) = puVar4 + 1;
    *puVar4 = 0;
    FUN_0021e120((Value *)&local_8,param_3);
    *puVar4 = local_8;
    local_8 = FUN_0022dec8(lVar2,puVar4,1,0);
    plVar5 = *(long **)(*(long *)param_1 + 8);
    *(long **)(*(long *)param_1 + 8) = plVar5 + 1;
    local_10 = plVar5;
    pTVar3 = QV4::Value::as<QV4::TypedArray>((Value *)&local_8);
    if (pTVar3 == (TypedArray *)0x0) {
      lVar2 = 0;
    }
    else {
      lVar2 = *(long *)pTVar3;
    }
    *plVar5 = lVar2;
    lVar2 = FUN_00262ab8(&local_10);
    if (((lVar2 != 0) && (*(long *)(*(long *)(*local_10 + 0x18) + 0x18) != 0)) &&
       (uVar1 = FUN_00262a80(), param_3 <= uVar1)) {
      return lVar2;
    }
  }
  QV4::ExecutionEngine::throwTypeError(*(ExecutionEngine **)param_1);
  return 0;
}

