// 功能：功能未能确认；可见对 QString::count、QString::indexOf 的调用。
// rea decompile_all
// name: QQmlStringConverters::sizeFFromString
// address: 0x2e33b0
// body: available
// range: 0x2e33b0-0x2e34a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlStringConverters::sizeFFromString(QString const&, bool*) */

undefined1  [16] QQmlStringConverters::sizeFFromString(QString *param_1,bool *param_2)

{
  int iVar1;
  undefined1 auVar2 [16];
  ulong uVar3;
  char local_12;
  char local_11;
  bool abStack_10 [16];
  
  iVar1 = QString::count(param_1,0x78,1);
  if (iVar1 == 1) {
    iVar1 = QString::indexOf(param_1,0x78,0,1);
    QString::leftRef((int)param_1);
    uVar3 = QStringRef::toDouble(abStack_10);
    QString::midRef((int)param_1,iVar1 + 1);
    QStringRef::toDouble(abStack_10);
    if ((local_12 == '\0') || (local_11 == '\0')) {
      if (param_2 != (bool *)0x0) {
        *param_2 = false;
      }
      uVar3 = 0xbff0000000000000;
    }
    else if (param_2 != (bool *)0x0) {
      *param_2 = true;
    }
  }
  else {
    if (param_2 != (bool *)0x0) {
      *param_2 = false;
    }
    uVar3 = 0xbff0000000000000;
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar3;
  return auVar2;
}

