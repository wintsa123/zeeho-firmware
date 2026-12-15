// 功能：功能未能确认；可见对 QDateTimeParser::parseFormat、QDateTimeParser::fromString 的调用。
// rea decompile_all
// name: QTime::fromString
// address: 0x1d6e30
// body: available
// range: 0x1d6e30-0x1d6e8f inclusive
// range: 0x1d6ea4-0x1d6ec3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTime::fromString(QString const&, QString const&) */

undefined4 QTime::fromString(QString *param_1,QString *param_2)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 local_98 [2];
  QDateTimeParser aQStack_90 [144];
  
  local_98[0] = 0xffffffff;
  FUN_001d9d4c(aQStack_90,0xf,0);
                    /* try { // try from 001d6e6c to 001d6e8b has its CatchHandler @ 001d6e90 */
  cVar2 = QDateTimeParser::parseFormat(aQStack_90,param_2);
  if (cVar2 != '\0') {
    QDateTimeParser::fromString(aQStack_90,param_1,(QDate *)0x0,(QTime *)local_98);
  }
  uVar1 = local_98[0];
  QDateTimeParser::~QDateTimeParser(aQStack_90);
  return uVar1;
}

