// 功能：QDateTimeParser：查找 Month。
// rea decompile_all
// name: QDateTimeParser::findMonth
// address: 0x222fc8
// body: available
// range: 0x222fc8-0x22310f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDateTimeParser::findMonth(QString const&, int, int, QString*, int*) const */

int __thiscall
QDateTimeParser::findMonth
          (QDateTimeParser *this,QString *param_1,int param_2,int param_3,QString *param_4,
          int *param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  QLocale aQStack_30 [8];
  undefined4 *local_28;
  char local_20 [24];
  char *local_8;
  
  piVar3 = (int *)sectionNode(this,param_3);
  if (*piVar3 == 0x200) {
    iVar1 = piVar3[2];
    (**(code **)(*(long *)this + 0x38))(aQStack_30,this);
    local_28 = &QArrayData::shared_null;
                    /* try { // try from 00223098 to 002230bf has its CatchHandler @ 00223134 */
    FUN_002280e8(&local_28,0xd - param_2);
    for (iVar2 = param_2; iVar2 < 0xd; iVar2 = iVar2 + 1) {
      QLocale::monthName(local_20,aQStack_30,iVar2,iVar1 == 3);
                    /* try { // try from 002230c8 to 002230cb has its CatchHandler @ 00223110 */
      FUN_00228168(&local_28,local_20);
      FUN_00198570(local_20);
    }
    iVar2 = FUN_00222550(param_1,&local_28,param_4,param_5);
    if (-1 < iVar2) {
      iVar2 = iVar2 + param_2;
    }
    FUN_00227e20(&local_28);
    QLocale::~QLocale(aQStack_30);
  }
  else {
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    iVar2 = -1;
    local_8 = "default";
    QMessageLogger::warning(local_20,"QDateTimeParser::findMonth Internal error");
  }
  return iVar2;
}

