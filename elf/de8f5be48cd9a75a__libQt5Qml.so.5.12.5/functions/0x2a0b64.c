// 功能：功能未能确认；可见对 stackTrace 的调用。
// rea decompile_all
// name: QV4::ExecutionEngine::throwError
// address: 0x2a0b64
// body: available
// range: 0x2a0b64-0x2a0c5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::ExecutionEngine::throwError(QV4::Value const&) */

undefined8 __thiscall QV4::ExecutionEngine::throwError(ExecutionEngine *this,Value *param_1)

{
  char cVar1;
  long *plVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  undefined8 **ppuVar6;
  undefined8 *local_10;
  undefined8 *local_8;
  
  if (this[0x10] != (ExecutionEngine)0x0) {
    return 0;
  }
  this[0x10] = (ExecutionEngine)0x1;
  **(undefined8 **)(this + 0x2b4) = *(undefined8 *)param_1;
  plVar4 = *(long **)(this + 8);
  *(long **)(this + 8) = plVar4 + 1;
  plVar2 = (long *)FUN_002a4108();
  if (plVar2 == (long *)0x0) {
    lVar5 = 0;
  }
  else {
    lVar5 = *plVar2;
  }
  *plVar4 = lVar5;
  cVar1 = FUN_001c05cc(plVar4);
  if (cVar1 == '\0') {
    ppuVar6 = &local_10;
    stackTrace((int)this);
    puVar3 = local_10;
    local_8 = *(undefined8 **)(this + 0x468);
    local_10 = &QArrayData::shared_null;
    *(undefined8 **)(this + 0x468) = puVar3;
    FUN_002a42cc();
  }
  else {
    if (**(long **)(lVar5 + 0x20) == *(long *)(this + 0x468)) goto LAB_002a0c00;
    ppuVar6 = &local_8;
    FUN_002a6f30(ppuVar6);
    puVar3 = *(undefined8 **)(this + 0x468);
    *(undefined8 **)(this + 0x468) = local_8;
    local_8 = puVar3;
  }
  FUN_002a42cc(ppuVar6);
LAB_002a0c00:
  *(long **)(this + 8) = plVar4;
  return 0;
}

