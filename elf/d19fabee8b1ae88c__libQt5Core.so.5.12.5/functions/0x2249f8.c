// 功能：功能未能确认；可见对 sectionMaxSize、QLocale::toUInt 的调用。
// rea decompile_all
// name: QDateTimeParser::potentialValue
// address: 0x2249f8
// body: available
// range: 0x2249f8-0x224ca7 inclusive
// range: 0x224ce4-0x224cef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDateTimeParser::potentialValue(QStringRef const&, int, int, int, QDateTime const&, int) const */

char __thiscall
QDateTimeParser::potentialValue
          (QDateTimeParser *this,QStringRef *param_1,int param_2,int param_3,int param_4,
          QDateTime *param_5,int param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  short sVar6;
  int local_34;
  long local_30;
  short *local_28;
  long local_20;
  int local_14;
  QString *local_10;
  undefined4 local_8;
  int local_4;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    return '\x01';
  }
  iVar2 = sectionMaxSize(this,param_4);
  (**(code **)(*(long *)this + 0x38))((QLocale *)&local_10,this);
                    /* try { // try from 00224a68 to 00224a6b has its CatchHandler @ 00224ca8 */
  iVar3 = QLocale::toUInt((QLocale *)&local_10,param_1,(bool *)0x0);
  QLocale::~QLocale((QLocale *)&local_10);
  piVar5 = (int *)sectionNode(this,param_4);
  if (*piVar5 == 0x800) {
    local_10 = (QString *)QDateTime::date(param_5);
    iVar4 = QDate::year((QDate *)&local_10);
    iVar3 = iVar3 + (iVar4 / 100) * 100;
  }
  if (iVar3 < param_2 || param_3 < iVar3) {
    if (param_3 < iVar3) {
      return '\0';
    }
  }
  else if (iVar2 == *(int *)(param_1 + 0xc)) {
    return '\x01';
  }
  iVar4 = *(int *)(param_1 + 0xc);
  if ((iVar2 != iVar4) || (param_2 <= iVar3)) {
    for (local_34 = 0; local_34 < iVar2 - iVar4; local_34 = local_34 + 1) {
      sVar6 = 0x30;
      do {
        QString::QString((QString *)&local_20,*(int *)(param_1 + 0xc) + 1,0);
        local_10 = (QString *)(local_20 + *(long *)(local_20 + 0x10));
        FUN_00227d80(param_1,(QLocale *)&local_10);
        *(short *)local_10 = sVar6;
        local_4 = *(int *)(local_20 + 4);
        local_8 = 0;
        local_10 = (QString *)&local_20;
                    /* try { // try from 00224b9c to 00224b9f has its CatchHandler @ 00224cbc */
        cVar1 = potentialValue(this,(QLocale *)&local_10,param_2,param_3,param_4,param_5,param_6);
        FUN_00198570((QString *)&local_20);
        if (cVar1 != '\0') {
          return '\x01';
        }
        if (-1 < param_6) {
          QStringRef::left((int)param_1);
          QStringRef::mid((int)param_1,param_6);
          QString::QString((QString *)&local_30,local_14 + 1 + local_4,0);
          local_28 = (short *)(local_30 + *(long *)(local_30 + 0x10));
          FUN_00227d80((QString *)&local_20,&local_28);
          *local_28 = sVar6;
          local_28 = local_28 + 1;
          FUN_00227d80((QLocale *)&local_10,&local_28);
          local_4 = *(int *)(local_30 + 4);
          local_8 = 0;
          local_10 = (QString *)&local_30;
                    /* try { // try from 00224c60 to 00224c63 has its CatchHandler @ 00224cd0 */
          cVar1 = potentialValue(this,(QLocale *)&local_10,param_2,param_3,param_4,param_5,param_6);
          if (cVar1 != '\0') {
            FUN_00198570((QString *)&local_30);
            return cVar1;
          }
          FUN_00198570((QString *)&local_30);
        }
        sVar6 = sVar6 + 1;
      } while (sVar6 != 0x3a);
    }
  }
  return '\0';
}

