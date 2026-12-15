// 功能：析构 QQmlJavaScriptExpression 对象。
// rea decompile_all
// name: QQmlJavaScriptExpression::~QQmlJavaScriptExpression
// address: 0x30d6f0
// body: available
// range: 0x30d6f0-0x30d7cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlJavaScriptExpression::~QQmlJavaScriptExpression() */

void __thiscall QQmlJavaScriptExpression::~QQmlJavaScriptExpression(QQmlJavaScriptExpression *this)

{
  QQmlError *this_00;
  undefined8 *puVar1;
  long lVar2;
  QQmlError aQStack_8 [8];
  
  *(undefined **)this = &DAT_003f86e0;
  puVar1 = *(undefined8 **)(this + 0x28);
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = *(undefined8 *)(this + 0x30);
    if (*(long *)(this + 0x30) != 0) {
      *(undefined8 **)(*(long *)(this + 0x30) + 0x28) = puVar1;
    }
  }
  clearActiveGuards(this);
  this_00 = (QQmlError *)(*(ulong *)(this + 0x18) & 0xfffffffffffffffc);
  if (this_00 != (QQmlError *)0x0) {
    if (*(long *)(this_00 + 0x10) != 0) {
      lVar2 = *(long *)(this_00 + 8);
      if (lVar2 != 0) {
        *(long *)(lVar2 + 0x10) = *(long *)(this_00 + 0x10);
      }
      **(long **)(this_00 + 0x10) = lVar2;
      *(undefined8 *)(this_00 + 8) = 0;
      *(undefined8 *)(this_00 + 0x10) = 0;
    }
    QQmlError::QQmlError(aQStack_8,this_00);
    QQmlError::~QQmlError(aQStack_8);
    QQmlError::~QQmlError(this_00);
    operator_delete(this_00);
  }
  *(ulong *)(this + 0x18) = *(ulong *)(this + 0x18) & 3;
  if (((uint)*(ulong *)(this + 8) >> 1 & 1) != 0) {
    *(undefined8 *)((*(ulong *)(this + 8) & 0xfffffffffffffffc) + 0x10) = 0;
  }
  if (*(long *)(this + 0x40) != 0) {
    FUN_0022dce4();
  }
  QV4::PersistentValue::~PersistentValue((PersistentValue *)(this + 0x38));
  return;
}

