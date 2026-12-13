// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QLocale::language 的调用。
// rea decompile_all
// name: operator<<
// address: 0x1e1e28
// body: available
// range: 0x1e1e28-0x1e1f27 inclusive
// range: 0x1e1f6c-0x1e1fbb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QLocale const&) */

long * operator<<(long *param_1,long *param_2,QLocale *param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  QDebugStateSaver aQStack_20 [8];
  QLocale aQStack_18 [8];
  QLocale aQStack_10 [8];
  QLocale aQStack_8 [8];
  
  QDebugStateSaver::QDebugStateSaver(aQStack_20,(QDebug *)param_2);
  lVar2 = *param_2;
  *(undefined1 *)(lVar2 + 0x20) = 0;
  if (1 < *(int *)(lVar2 + 0x28)) {
    *(uint *)(lVar2 + 0x48) = *(uint *)(lVar2 + 0x48) | 1;
  }
                    /* try { // try from 001e1e88 to 001e1ea3 has its CatchHandler @ 001e1f64 */
  uVar3 = FUN_0019f0fc(param_2,"QLocale(");
  QLocale::language(param_3);
  QLocale::languageToString(aQStack_18);
                    /* try { // try from 001e1eac to 001e1ed3 has its CatchHandler @ 001e1f5c */
  uVar3 = FUN_001d9a00(uVar3,aQStack_18);
  uVar3 = FUN_0019f0fc(uVar3,", ");
  QLocale::script(param_3);
  QLocale::scriptToString(aQStack_10);
                    /* try { // try from 001e1edc to 001e1eff has its CatchHandler @ 001e1f54 */
  uVar3 = FUN_001d9a00(uVar3,aQStack_10);
  uVar3 = FUN_0019f0fc(uVar3,", ");
  QLocale::country(param_3);
  QLocale::countryToString(aQStack_8);
                    /* try { // try from 001e1f08 to 001e1f23 has its CatchHandler @ 001e1f28 */
  puVar4 = (undefined8 *)FUN_001d9a00(uVar3,aQStack_8);
  QTextStream::operator<<((QTextStream *)*puVar4,')');
  FUN_0019f078(puVar4);
  FUN_00198570(aQStack_8);
  FUN_00198570(aQStack_10);
  FUN_00198570(aQStack_18);
  lVar2 = *param_2;
  iVar1 = *(int *)(lVar2 + 0x18);
  *param_1 = lVar2;
  *(int *)(lVar2 + 0x18) = iVar1 + 1;
  QDebugStateSaver::~QDebugStateSaver(aQStack_20);
  return param_1;
}

