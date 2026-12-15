// 功能：功能未能确认；可见对 QUrl::QUrl、QUrl 的调用。
// rea decompile_all
// name: FUN_001214e4
// address: 0x1214e4
// body: available
// range: 0x1214e4-0x1215a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001214e4(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  char cVar2;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (*(char *)(param_2 + 1) == '\0') {
    QUrl::QUrl((QUrl *)&uStack_8);
    FUN_00121070(param_2,(QUrl *)&uStack_8);
    QUrl::~QUrl((QUrl *)&uStack_8);
  }
  local_10 = *(undefined8 *)(param_2 + 8);
  FUN_0011ab00();
  cVar2 = QQmlFile::isLocalFile((QString *)&local_10);
  if (cVar2 != '\0') {
    QQmlFile::urlToLocalFileOrQrc((QString *)&local_10);
    uVar1 = local_10;
    local_10 = uStack_8;
    uStack_8 = uVar1;
    FUN_0011c3ec(&uStack_8);
  }
  QString::lastIndexOf((QString *)&local_10,0x2f,0xffffffff,1);
  QString::left((int)(QString *)&local_10);
  FUN_0011c3ec((QString *)&local_10);
  return param_1;
}

