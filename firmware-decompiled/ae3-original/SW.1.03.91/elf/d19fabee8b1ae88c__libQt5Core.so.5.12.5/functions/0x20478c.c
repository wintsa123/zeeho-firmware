// 功能：功能未能确认；可见对 QRegExp::QRegExp、QRegExp::setCaseSensitivity 的调用。
// rea decompile_all
// name: QString::section
// address: 0x20478c
// body: available
// range: 0x20478c-0x2048e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QString::section(QRegExp const&, int, int, QFlags<QString::SectionFlag>) const */

undefined8 *
QString::section(undefined8 *param_1_00,long *param_1,QRegExp *param_3_00,undefined4 param_3,
                undefined4 param_5,uint param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  QRegExp aQStack_28 [8];
  undefined4 *local_20;
  undefined4 local_18 [2];
  long *local_10;
  int local_8;
  int local_4;
  
  if (*param_1 + *(long *)(*param_1 + 0x10) == 0) {
    *param_1_00 = &QArrayData::shared_null;
  }
  else {
    QRegExp::QRegExp(aQStack_28,param_3_00);
                    /* try { // try from 00204810 to 00204813 has its CatchHandler @ 00204900 */
    QRegExp::setCaseSensitivity(aQStack_28,(param_6 ^ 8) >> 3 & 1);
    uVar3 = 0;
    iVar4 = 0;
    local_20 = &QArrayData::shared_null;
    iVar1 = *(int *)(*param_1 + 4);
    iVar5 = 0;
    while( true ) {
                    /* try { // try from 00204848 to 002048cf has its CatchHandler @ 002048e4 */
      iVar2 = QRegExp::indexIn(aQStack_28,param_1,iVar4,0);
      local_18[0] = uVar3;
      local_10 = param_1;
      local_8 = iVar5;
      if (iVar2 == -1) break;
      local_4 = iVar2 - iVar5;
      FUN_00206658(&local_20,local_18);
      uVar3 = QRegExp::matchedLength(aQStack_28);
      iVar4 = QRegExp::matchedLength(aQStack_28);
      if (iVar4 < 1) {
        iVar4 = 1;
      }
      iVar4 = iVar4 + iVar2;
      iVar5 = iVar2;
    }
    local_4 = iVar1 - iVar5;
    FUN_00206658(&local_20,local_18);
    FUN_001ff340(param_1_00,&local_20,param_3,param_5,param_6);
    FUN_002063e0(&local_20);
    QRegExp::~QRegExp(aQStack_28);
  }
  return param_1_00;
}

