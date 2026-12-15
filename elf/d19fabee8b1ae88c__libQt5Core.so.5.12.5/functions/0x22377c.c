// 功能：QDateTimeParser：设置 Digit。
// rea decompile_all
// name: QDateTimeParser::setDigit
// address: 0x22377c
// body: available
// range: 0x22377c-0x223b9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDateTimeParser::setDigit(QDateTime&, int, int) const */

char __thiscall
QDateTimeParser::setDigit(QDateTimeParser *this,QDateTime *param_1,int param_2,int param_3)

{
  long lVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  char cVar10;
  long lVar11;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined4 local_48 [2];
  QTime aQStack_40 [8];
  undefined8 local_38;
  SectionNode aSStack_30 [8];
  long local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if ((param_2 < 0) || (lVar11 = *(long *)(this + 0x20), *(int *)(lVar11 + 4) <= param_2)) {
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QDateTime::toString(aSStack_30,param_1,0);
                    /* try { // try from 002237f4 to 002237f7 has its CatchHandler @ 00223bb8 */
    FUN_00198520(&local_28,aSStack_30);
                    /* try { // try from 0022391c to 0022391f has its CatchHandler @ 00223b9c */
    QMessageLogger::warning
              ((char *)&local_20,"QDateTimeParser::setDigit() Internal error (%s %d %d)",
               local_28 + *(long *)(local_28 + 0x10),(ulong)(uint)param_2,(ulong)(uint)param_3);
    FUN_00198484(&local_28);
    FUN_00198570(aSStack_30);
    return '\0';
  }
  lVar1 = *(long *)(lVar11 + 0x10) + (long)param_2 * 0x10;
  local_38 = QDateTime::date(param_1);
  local_48[0] = QDateTime::time(param_1);
  iVar4 = QDate::year((QDate *)&local_38);
  iVar5 = QDate::month((QDate *)&local_38);
  iVar6 = QDate::day((QDate *)&local_38);
  iVar7 = QTime::hour((QTime *)local_48);
  local_58 = QTime::minute((QTime *)local_48);
  local_5c = QTime::second((QTime *)local_48);
  local_60 = QTime::msec((QTime *)local_48);
  iVar8 = QDateTime::timeSpec();
  if (iVar8 == 2) {
    local_54 = QDateTime::offsetFromUtc(param_1);
  }
  else {
    local_54 = 0;
  }
  iVar2 = *(int *)(lVar11 + lVar1);
  if (iVar2 == 0x40) {
    iVar8 = absoluteMin(this,param_2);
    if (param_3 < iVar8) {
      return '\0';
    }
    QDateTime::QDateTime((QDateTime *)&local_20);
                    /* try { // try from 00223ac8 to 00223acb has its CatchHandler @ 00223bc0 */
    iVar8 = absoluteMax(this,param_2,(QDateTime *)&local_20);
    QDateTime::~QDateTime((QDateTime *)&local_20);
    if (iVar8 < param_3) {
      return '\0';
    }
    iVar8 = 2;
    local_54 = param_3;
    goto LAB_002239b0;
  }
  if (iVar2 < 0x41) {
    if (iVar2 == 4) {
      local_5c = param_3;
      goto LAB_002239b0;
    }
    if (iVar2 < 5) {
      if (iVar2 == 1) {
        iVar7 = iVar7 % 0xc;
        if (param_3 != 0) {
          iVar7 = iVar7 + 0xc;
        }
        goto LAB_002239b0;
      }
      if (iVar2 == 2) {
        local_60 = param_3;
        goto LAB_002239b0;
      }
    }
    else {
      if ((iVar2 == 0x10) || (iVar2 == 0x20)) {
        iVar7 = param_3;
        goto LAB_002239b0;
      }
      if (iVar2 == 8) {
        local_58 = param_3;
        goto LAB_002239b0;
      }
    }
    goto LAB_002238c4;
  }
  if (iVar2 == 0x400) {
LAB_002239a4:
    iVar4 = param_3;
    goto LAB_002239b0;
  }
  if (iVar2 < 0x401) {
    if (iVar2 == 0x100) goto LAB_00223a8c;
    if (iVar2 == 0x200) {
      iVar5 = param_3;
      goto LAB_002239b0;
    }
  }
  else {
    if ((iVar2 == 0x1000) || (iVar2 == 0x2000)) {
LAB_00223a8c:
      if (0x1f < param_3) {
        return '\0';
      }
      iVar6 = param_3;
      goto LAB_002239b0;
    }
    if (iVar2 == 0x800) goto LAB_002239a4;
  }
LAB_002238c4:
  local_20 = 2;
  uStack_18 = 0;
  local_10 = 0;
  local_8 = "default";
  SectionNode::name(aSStack_30);
                    /* try { // try from 002238f4 to 002238f7 has its CatchHandler @ 00223bec */
  FUN_00198520(&local_28,aSStack_30);
                    /* try { // try from 00223b1c to 00223b1f has its CatchHandler @ 00223bd0 */
  QMessageLogger::warning
            ((char *)&local_20,"QDateTimeParser::setDigit() Internal error (%s)",
             local_28 + *(long *)(local_28 + 0x10));
  FUN_00198484(&local_28);
  FUN_00198570(aSStack_30);
LAB_002239b0:
  if ((*(uint *)(lVar11 + lVar1) & 0x3100) == 0) {
    iVar2 = *(int *)(this + 0x10);
    if (*(int *)(this + 0x10) < iVar6) {
      iVar2 = iVar6;
    }
    QDate::QDate((QDate *)&local_20,iVar4,iVar5,1);
    iVar6 = QDate::daysInMonth((QDate *)&local_20);
    if (iVar2 < iVar6) {
      iVar6 = iVar2;
    }
  }
  QDate::QDate((QDate *)aSStack_30,iVar4,iVar5,iVar6);
  QTime::QTime(aQStack_40,iVar7,local_58,local_5c,local_60);
  cVar3 = FUN_001d99b8((QDate *)aSStack_30);
  if ((cVar3 == '\0') || (cVar3 = QTime::isValid(aQStack_40), cVar3 == '\0')) {
    return '\0';
  }
  if (iVar8 == 3) {
    QDateTime::timeZone();
                    /* try { // try from 00223a74 to 00223a77 has its CatchHandler @ 00223bf4 */
    QDateTime::QDateTime
              ((QDateTime *)&local_20,(QDate *)aSStack_30,aQStack_40,(QTimeZone *)&local_28);
    cVar10 = cVar3;
  }
  else {
    cVar10 = '\0';
    QDateTime::QDateTime((QDateTime *)&local_20,(QDate *)aSStack_30,aQStack_40,iVar8,local_54);
  }
  uVar9 = *(undefined8 *)param_1;
  *(undefined8 *)param_1 = local_20;
  local_20 = uVar9;
  QDateTime::~QDateTime((QDateTime *)&local_20);
  if (cVar10 == '\0') {
    return cVar3;
  }
  QTimeZone::~QTimeZone((QTimeZone *)&local_28);
  return cVar3;
}

