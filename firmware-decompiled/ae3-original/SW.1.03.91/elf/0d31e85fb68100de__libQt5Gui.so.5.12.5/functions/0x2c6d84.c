// 功能：功能未能确认；可见对 rows、columns 的调用。
// rea decompile_all
// name: QTextTable::resize
// address: 0x2c6d84
// body: available
// range: 0x2c6d84-0x2c6e6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2c6e28 to 0x1e8ee0 QTextDocumentPrivate::endEditBlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextTable::resize(int, int) */

void __thiscall QTextTable::resize(QTextTable *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = *(long *)(this + 8);
  if (*(char *)(lVar3 + 0xc0) != '\0') {
    FUN_002c4c34(lVar3);
  }
  iVar1 = rows(this);
  iVar2 = columns(this);
  if (iVar1 == param_1 && iVar2 == param_2) {
    return;
  }
  FUN_002ae75c(*(undefined8 *)(lVar3 + 0x70));
  if (iVar2 < param_2) {
    insertColumns(this,iVar2,param_2 - iVar2);
  }
  else if (param_2 < iVar2) {
    removeColumns(this,param_2,iVar2 - param_2);
  }
  if (iVar1 < param_1) {
    insertRows(this,iVar1,param_1 - iVar1);
  }
  else if (param_1 < iVar1) {
    removeRows(this,param_1,iVar1 - param_1);
  }
  QTextDocumentPrivate::endEditBlock(*(QTextDocumentPrivate **)(lVar3 + 0x70));
  return;
}

