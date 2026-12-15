// 功能：功能未能确认；可见对 QJSValue、QV4::StringOrSymbol::toPropertyKey 的调用。
// rea decompile_all
// name: QJSValue::property
// address: 0x213924
// body: available
// range: 0x213924-0x213a5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJSValue::property(unsigned int) const */

void QJSValue::property(uint param_1)

{
  ExecutionEngine *this;
  long lVar1;
  undefined8 *puVar2;
  ulong uVar3;
  uint in_w1;
  QJSValue *in_x8;
  undefined8 *puVar4;
  long *plVar5;
  code *pcVar6;
  undefined8 *local_28;
  ulonglong *local_20;
  undefined8 local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  this = (ExecutionEngine *)FUN_00212784();
  if (this == (ExecutionEngine *)0x0) {
    QJSValue();
  }
  else {
    uStack_8 = *(undefined8 *)(this + 8);
    local_10 = this;
    lVar1 = FUN_00214be4(param_1);
    puVar4 = *(undefined8 **)(this + 8);
    *(undefined8 **)(this + 8) = puVar4 + 1;
    local_28 = puVar4;
    if ((lVar1 == 0) || (puVar2 = (undefined8 *)FUN_00214b08(), puVar2 == (undefined8 *)0x0)) {
      plVar5 = (long *)0x0;
    }
    else {
      plVar5 = (long *)*puVar2;
    }
    *puVar4 = plVar5;
    lVar1 = FUN_002127a0(&local_28);
    if (lVar1 == 0) {
      QJSValue();
    }
    else {
      pcVar6 = *(code **)(*(long *)(*plVar5 + 0x10) + 0x38);
      if (in_w1 == 0xffffffff) {
        uVar3 = QV4::StringOrSymbol::toPropertyKey
                          ((StringOrSymbol *)(*(long *)(this + 0x420) + 0xd8));
      }
      else {
        uVar3 = (ulong)in_w1 | 0x3800000000000;
      }
      local_18 = (*pcVar6)(puVar4,uVar3,puVar4,0);
      FUN_00214bc4(&local_20,&local_10);
      if (this[0x10] != (ExecutionEngine)0x0) {
        QV4::ExecutionEngine::catchException(this,(QVector *)0x0);
      }
      QJSValue(in_x8,this,*local_20);
    }
    *(undefined8 *)(local_10 + 8) = uStack_8;
  }
  return;
}

