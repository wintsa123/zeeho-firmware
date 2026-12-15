// 功能：功能未能确认；可见对 size、at 的调用。
// rea decompile_all
// name: QJsonArray::contains
// address: 0x315384
// body: available
// range: 0x315384-0x315407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJsonArray::contains(QJsonValue const&) const */

char __thiscall QJsonArray::contains(QJsonArray *this,QJsonValue *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  QJsonValue aQStack_18 [24];
  
  iVar3 = 0;
  while( true ) {
    iVar2 = size(this);
    if (iVar2 <= iVar3) {
      return '\0';
    }
    at((int)this);
                    /* try { // try from 003153d0 to 003153d3 has its CatchHandler @ 00315408 */
    cVar1 = QJsonValue::operator==(aQStack_18,param_1);
    QJsonValue::~QJsonValue(aQStack_18);
    if (cVar1 != '\0') break;
    iVar3 = iVar3 + 1;
  }
  return cVar1;
}

