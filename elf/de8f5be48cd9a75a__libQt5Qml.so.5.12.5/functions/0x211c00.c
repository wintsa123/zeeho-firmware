// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newArrayObject、QV4::ArrayData::realloc 的调用。
// rea decompile_all
// name: QJSEngine::newArray
// address: 0x211c00
// body: available
// range: 0x211c00-0x211cd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJSEngine::newArray(unsigned int) */

void QJSEngine::newArray(uint param_1)

{
  ulonglong uVar1;
  long lVar2;
  uint in_w1;
  long *plVar3;
  QJSValue *in_x8;
  ulonglong *puVar4;
  ExecutionEngine *this;
  undefined8 uVar5;
  
  this = *(ExecutionEngine **)((ulong)param_1 + 0x10);
  uVar5 = *(undefined8 *)(this + 8);
  uVar1 = QV4::ExecutionEngine::newArrayObject(this,0);
  puVar4 = *(ulonglong **)(this + 8);
  *(ulonglong **)(this + 8) = puVar4 + 1;
  *puVar4 = uVar1;
  if (in_w1 < 0x1000) {
    QV4::ArrayData::realloc(puVar4,0,in_w1,0);
  }
  if (*(char *)(*(long *)(*(long *)*puVar4 + 0x10) + 0x13) == '\x04') {
    lVar2 = FUN_00212598(in_w1);
    plVar3 = (long *)*puVar4;
    if (*(short *)(*(long *)(*plVar3 + 0x10) + 10) == 0) {
      *(long *)(plVar3[1] + 0x10) = lVar2;
    }
    else {
      plVar3[*(ushort *)(*(long *)(*plVar3 + 0x10) + 8)] = lVar2;
    }
  }
  QJSValue::QJSValue(in_x8,*(ExecutionEngine **)((ulong)param_1 + 0x10),*puVar4);
  *(undefined8 *)(this + 8) = uVar5;
  return;
}

