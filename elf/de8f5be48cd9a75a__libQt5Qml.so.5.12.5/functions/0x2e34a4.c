// 功能：功能未能确认；可见对 QString::count、QString::indexOf 的调用。
// rea decompile_all
// name: QQmlStringConverters::rectFFromString
// address: 0x2e34a4
// body: available
// range: 0x2e34a4-0x2e366b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlStringConverters::rectFFromString(QString const&, bool*) */

undefined1  [16] QQmlStringConverters::rectFFromString(QString *param_1,bool *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  char local_24;
  char local_23;
  char local_22;
  char local_21;
  ulong local_20 [4];
  
  iVar1 = QString::count(param_1,0x2c,1);
  if (iVar1 == 2) {
    iVar1 = QString::count(param_1,0x78,1);
    if (iVar1 == 1) {
      iVar1 = QString::indexOf(param_1,0x2c,0,1);
      iVar2 = (int)param_1;
      QString::leftRef(iVar2);
      uVar4 = QStringRef::toDouble((bool *)local_20);
      iVar3 = QString::indexOf(param_1,0x2c,iVar1 + 1,1);
      QString::midRef(iVar2,iVar1 + 1);
      QStringRef::toDouble((bool *)local_20);
      iVar1 = QString::indexOf(param_1,0x78,iVar3 + 1,1);
      QString::midRef(iVar2,iVar3 + 1);
      QStringRef::toDouble((bool *)local_20);
      QString::midRef(iVar2,iVar1 + 1);
      QStringRef::toDouble((bool *)local_20);
      if ((((local_24 == '\0') || (local_23 == '\0')) || (local_22 == '\0')) || (local_21 == '\0'))
      {
        if (param_2 != (bool *)0x0) {
          *param_2 = false;
        }
        uVar4 = 0;
      }
      else if (param_2 != (bool *)0x0) {
        *param_2 = true;
      }
      local_20[0] = uVar4;
      goto LAB_002e3630;
    }
  }
  if (param_2 != (bool *)0x0) {
    *param_2 = false;
  }
  local_20[0] = 0;
LAB_002e3630:
  auVar5._8_8_ = 0;
  auVar5._0_8_ = local_20[0];
  return auVar5;
}

