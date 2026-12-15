// 功能：功能未能确认；可见对 QLocale::system、QLocale::toTime 的调用。
// rea decompile_all
// name: QTime::fromString
// address: 0x1d6948
// body: available
// range: 0x1d6948-0x1d6a53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTime::fromString(QString const&, Qt::DateFormat) */

ulong QTime::fromString(long *param_1,undefined8 param_2)

{
  QLocale *this;
  uint uVar1;
  ulong extraout_x1;
  ulong uVar2;
  long *local_10;
  undefined4 local_8;
  int iStack_4;
  
  iStack_4 = *(int *)(*param_1 + 4);
  if (iStack_4 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar1 = (int)param_2 - 2;
    if (uVar1 < 7) {
      this = (QLocale *)
             ((long)(char)(&switchD_001d6998::switchdataD_0036099c)[uVar1] * 4 + 0x1d699c);
      switch((int)param_2) {
      default:
        QLocale::system(this);
                    /* try { // try from 001d69b4 to 001d69b7 has its CatchHandler @ 001d6a54 */
        uVar2 = QLocale::toTime((QLocale *)&local_10,param_1,1);
        break;
      case 3:
      case 6:
        QLocale::QLocale((QLocale *)&local_10);
                    /* try { // try from 001d69f4 to 001d69f7 has its CatchHandler @ 001d6a6c */
        uVar2 = QLocale::toTime((QLocale *)&local_10,param_1,1);
        break;
      case 5:
        QLocale::system(this);
                    /* try { // try from 001d69d4 to 001d69d7 has its CatchHandler @ 001d6a68 */
        uVar2 = QLocale::toTime((QLocale *)&local_10,param_1,0);
        break;
      case 7:
        QLocale::QLocale((QLocale *)&local_10);
                    /* try { // try from 001d6a14 to 001d6a17 has its CatchHandler @ 001d6a70 */
        uVar2 = QLocale::toTime((QLocale *)&local_10,param_1,0);
        break;
      case 8:
        FUN_001d64e0(param_1);
        return extraout_x1 & 0xffffffff;
      }
      uVar2 = uVar2 & 0xffffffff;
      QLocale::~QLocale((QLocale *)&local_10);
    }
    else {
      local_8 = 0;
      local_10 = param_1;
      uVar2 = FUN_001d4c7c(&local_10,param_2,0);
      uVar2 = uVar2 & 0xffffffff;
    }
  }
  return uVar2;
}

