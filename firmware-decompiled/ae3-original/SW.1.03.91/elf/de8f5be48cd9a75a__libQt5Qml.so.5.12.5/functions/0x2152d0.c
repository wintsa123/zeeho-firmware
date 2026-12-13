// 功能：功能未能确认；可见对 QJSValue::QJSValue、QV4::ExecutionEngine::catchException 的调用。
// rea decompile_all
// name: QJSValueIterator::value
// address: 0x2152d0
// body: available
// range: 0x2152d0-0x21541b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QJSValueIterator::value() const */

void QJSValueIterator::value(void)

{
  code *pcVar1;
  char cVar2;
  long *in_x0;
  long lVar3;
  long *plVar4;
  ulonglong uVar5;
  ulonglong *puVar6;
  QJSValue *in_x8;
  ExecutionEngine *this;
  undefined8 *puVar7;
  ulong *puVar8;
  ulong *puVar9;
  long *plVar10;
  
  puVar7 = (undefined8 *)*in_x0;
  cVar2 = FUN_0021513c(puVar7);
  if (cVar2 == '\0') {
    QJSValue::QJSValue();
    return;
  }
  this = (ExecutionEngine *)*puVar7;
  plVar10 = *(long **)(this + 8);
  if ((long *)puVar7[3] == (long *)0x0) {
    lVar3 = 0;
  }
  else {
    lVar3 = *(long *)puVar7[3];
  }
  *(long **)(this + 8) = plVar10 + 1;
  *plVar10 = lVar3;
  if (lVar3 != 0) {
    puVar8 = *(ulong **)(*in_x0 + 8);
    if (puVar8 != (ulong *)0x0) {
      if (*puVar8 == 0) {
        puVar8 = (ulong *)0x0;
      }
      else if (*puVar8 >> 0x31 != 0) {
        puVar8 = (ulong *)0x0;
      }
    }
    puVar9 = *(ulong **)(this + 8);
    *(ulong **)(this + 8) = puVar9 + 1;
    if ((puVar8 == (ulong *)0x0) || (cVar2 = FUN_00212538(puVar8), cVar2 == '\0')) {
      *puVar9 = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0x21541c);
      (*pcVar1)();
    }
    plVar4 = (long *)*puVar8;
    *puVar9 = (ulong)plVar4;
    uVar5 = (**(code **)(*(long *)(*plVar4 + 0x10) + 0x38))(puVar9,*plVar10,puVar9,0);
    puVar6 = *(ulonglong **)(this + 8);
    *(ulonglong **)(this + 8) = puVar6 + 1;
    *puVar6 = uVar5;
    if (this[0x10] == (ExecutionEngine)0x0) {
      QJSValue::QJSValue(in_x8,this,uVar5);
      goto LAB_00215354;
    }
    QV4::ExecutionEngine::catchException(this,(QVector *)0x0);
  }
  QJSValue::QJSValue();
LAB_00215354:
  *(long **)(this + 8) = plVar10;
  return;
}

