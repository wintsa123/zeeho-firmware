// 功能：构造 QTimeZone 对象。
// rea decompile_all
// name: QTimeZone::QTimeZone
// address: 0x218fe0
// body: available
// range: 0x218fe0-0x21905f inclusive
// range: 0x219088-0x219097 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x21905c to 0x219af4 FUN_00219af4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTimeZone::QTimeZone(QByteArray const&) */

void __thiscall QTimeZone::QTimeZone(QTimeZone *this,QByteArray *param_1)

{
  char cVar1;
  void *pvVar2;
  
  *(undefined8 *)this = 0;
                    /* try { // try from 00219000 to 00219003 has its CatchHandler @ 00219080 */
  pvVar2 = operator_new(0x38);
                    /* try { // try from 0021900c to 0021900f has its CatchHandler @ 0021907c */
  FUN_0021b320(pvVar2,param_1);
  FUN_00219af4(this,pvVar2);
                    /* try { // try from 00219020 to 0021903b has its CatchHandler @ 00219080 */
  FUN_001da0bc(this);
  cVar1 = FUN_0021a7ac(*(undefined8 *)this);
  if (cVar1 == '\0') {
    pvVar2 = operator_new(0x38);
                    /* try { // try from 00219044 to 00219047 has its CatchHandler @ 00219060 */
    FUN_00220dd4(pvVar2,param_1);
    FUN_00219af4(this,pvVar2);
    return;
  }
  return;
}

