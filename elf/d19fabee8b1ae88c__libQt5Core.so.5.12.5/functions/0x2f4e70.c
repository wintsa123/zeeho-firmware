// 功能：功能未能确认；可见对 const_iterator::const_iterator、QVariant::QVariant 的调用。
// rea decompile_all
// name: QAssociativeIterable::find
// address: 0x2f4e70
// body: available
// range: 0x2f4e70-0x2f4efb inclusive
// range: 0x2f4f20-0x2f4f3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAssociativeIterable::find(QVariant const&) const */

void QAssociativeIterable::find(QVariant *param_1)

{
  char cVar1;
  QAtomicInt *pQVar2;
  QVariant *in_x1;
  const_iterator *in_x8;
  QVariant aQStack_10 [16];
  
  pQVar2 = operator_new(4);
  *(undefined4 *)pQVar2 = 0;
  const_iterator::const_iterator(in_x8,(QAssociativeIterable *)param_1,pQVar2);
                    /* try { // try from 002f4eb4 to 002f4eb7 has its CatchHandler @ 002f4f18 */
  ::QVariant::QVariant(aQStack_10,in_x1);
                    /* try { // try from 002f4ec0 to 002f4ef7 has its CatchHandler @ 002f4efc */
  cVar1 = ::QVariant::canConvert(aQStack_10,*(int *)(param_1 + 0x10));
  if ((cVar1 == '\0') ||
     (cVar1 = ::QVariant::convert(aQStack_10,*(int *)(param_1 + 0x10)), cVar1 == '\0')) {
    const_iterator::end(in_x8);
  }
  else {
    const_iterator::find(in_x8,aQStack_10);
  }
  ::QVariant::~QVariant(aQStack_10);
  return;
}

