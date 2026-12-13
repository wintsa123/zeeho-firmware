// 功能：功能未能确认；可见对 QStringMatcher::QStringMatcher、QStringMatcher::indexIn 的调用。
// rea decompile_all
// name: QtPrivate::QStringList_filter
// address: 0x2071c8
// body: available
// range: 0x2071c8-0x207257 inclusive
// range: 0x207274-0x207293 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QtPrivate::QStringList_filter(QStringList const*, QString const&, Qt::CaseSensitivity) */

undefined8 * QtPrivate::QStringList_filter(undefined8 *param_1_00,undefined8 param_1)

{
  int iVar1;
  QString *pQVar2;
  undefined8 uVar3;
  int iVar4;
  QStringMatcher aQStack_418 [1048];
  
  QStringMatcher::QStringMatcher(aQStack_418);
  *param_1_00 = &QListData::shared_null;
  for (iVar4 = 0; iVar1 = FUN_001943e0(param_1), iVar4 < iVar1; iVar4 = iVar4 + 1) {
    pQVar2 = (QString *)FUN_0019a460(param_1,iVar4);
                    /* try { // try from 00207228 to 00207253 has its CatchHandler @ 00207258 */
    iVar1 = QStringMatcher::indexIn(aQStack_418,pQVar2,0);
    if (iVar1 != -1) {
      uVar3 = FUN_0019a460(param_1,iVar4);
      FUN_001a2948(param_1_00,uVar3);
    }
  }
  QStringMatcher::~QStringMatcher(aQStack_418);
  return param_1_00;
}

