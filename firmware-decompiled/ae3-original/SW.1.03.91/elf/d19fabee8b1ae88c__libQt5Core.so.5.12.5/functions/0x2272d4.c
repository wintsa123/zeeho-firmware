// 功能：功能未能确认；可见对 QDate::QDate、QTime::QTime 的调用。
// rea decompile_all
// name: QDateTimeParser::fromString
// address: 0x2272d4
// body: available
// range: 0x2272d4-0x22741f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDateTimeParser::fromString(QString const&, QDate*, QTime*) const */

char __thiscall
QDateTimeParser::fromString(QDateTimeParser *this,QString *param_1,QDate *param_2,QTime *param_3)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  QDateTime aQStack_30 [8];
  undefined8 local_28;
  QDate aQStack_20 [8];
  QDateTime aQStack_18 [8];
  int local_10;
  char local_8;
  
  QDate::QDate(aQStack_20,0x76c,1,1);
  QTime::QTime((QTime *)&local_28,0,0,0,0);
  QDateTime::QDateTime(aQStack_30,aQStack_20,(QTime *)&local_28,0);
  local_28 = *(undefined8 *)param_1;
  FUN_001945ac();
                    /* try { // try from 0022736c to 0022736f has its CatchHandler @ 00227420 */
  parse(aQStack_20,this,(QTime *)&local_28,0xffffffff,aQStack_30,0);
  FUN_00198570((QTime *)&local_28);
  if ((local_10 == 2) && (local_8 == '\0')) {
    if (param_3 != (QTime *)0x0) {
                    /* try { // try from 00227394 to 002273bf has its CatchHandler @ 0022743c */
      uVar3 = QDateTime::time(aQStack_18);
      local_28 = CONCAT44(local_28._4_4_,uVar3);
      cVar1 = QTime::isValid((QTime *)&local_28);
      cVar2 = '\0';
      if (cVar1 == '\0') goto LAB_002273dc;
      *(undefined4 *)param_3 = (undefined4)local_28;
    }
    if (param_2 == (QDate *)0x0) {
      cVar2 = '\x01';
    }
    else {
      uVar4 = QDateTime::date(aQStack_18);
      local_28 = uVar4;
      cVar2 = FUN_001d99b8((QTime *)&local_28);
      if (cVar2 != '\0') {
        *(undefined8 *)param_2 = uVar4;
      }
    }
  }
  else {
    cVar2 = '\0';
  }
LAB_002273dc:
  QDateTime::~QDateTime(aQStack_18);
  FUN_00198570(aQStack_20);
  QDateTime::~QDateTime(aQStack_30);
  return cVar2;
}

