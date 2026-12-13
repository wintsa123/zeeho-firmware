// 功能：功能未能确认；可见对 scanString、QDateTime::isValid 的调用。
// rea decompile_all
// name: QDateTimeParser::parse
// address: 0x226b64
// body: available
// range: 0x226b64-0x2271b3 inclusive
// range: 0x22728c-0x2272d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDateTimeParser::parse(QString, int, QDateTime const&, bool) const */

QString * QDateTimeParser::parse
                    (QString *param_1,QDateTime *param_2,QString *param_3,int param_4,bool param_5,
                    uint param_6)

{
  QDateTime *this;
  SectionNode *this_00;
  int iVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  long lVar10;
  QString *pQVar11;
  long lVar12;
  QString *extraout_x1;
  long lVar13;
  long local_68;
  QDateTime aQStack_50 [8];
  QDateTime aQStack_48 [8];
  undefined1 auStack_40 [8];
  long local_38;
  SectionNode aSStack_30 [8];
  long local_28;
  QTime *local_20;
  long local_18;
  undefined8 local_10;
  char *local_8;
  
  (**(code **)(*(long *)param_2 + 0x18))(aQStack_50);
                    /* try { // try from 00226bc0 to 00226bc3 has its CatchHandler @ 00227284 */
  (**(code **)(*(long *)param_2 + 0x20))(aQStack_48,param_2);
                    /* try { // try from 00226bd8 to 00226bdb has its CatchHandler @ 0022727c */
  scanString(param_2,param_5,(QString *)(ulong)(param_6 & 0xff));
  this = (QDateTime *)(param_1 + 8);
                    /* try { // try from 00226be4 to 00226c6f has its CatchHandler @ 00227274 */
  cVar2 = QDateTime::isValid();
  if ((cVar2 != '\0') && (*(int *)(param_1 + 0x10) != 0)) {
    if ((*(int *)(param_2 + 0x8c) == 0) ||
       (cVar2 = QDateTime::operator<(this,aQStack_50), cVar2 == '\0')) {
      if (*(int *)(param_2 + 0x8c) == 0) {
                    /* try { // try from 00227160 to 002271a3 has its CatchHandler @ 00227274 */
        lVar12 = QDateTime::date(this);
        if (lVar12 < 0x51fe2d) goto LAB_00227178;
      }
      else {
        cVar2 = QDateTime::operator<(aQStack_48,this);
        if (cVar2 == '\0') goto LAB_00227178;
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    else {
      cVar3 = QDateTime::operator<(this,aQStack_50);
      if (cVar3 == '\0') {
        local_20 = (QTime *)0x2;
        local_18 = 0;
        local_8 = "default";
        local_10 = 0;
        QDateTime::toString(auStack_40,this,0);
                    /* try { // try from 00226c7c to 00226c7f has its CatchHandler @ 00227214 */
        FUN_00198520(&local_38,auStack_40);
        lVar12 = local_38 + *(long *)(local_38 + 0x10);
                    /* try { // try from 00226c9c to 00226c9f has its CatchHandler @ 0022720c */
        QDateTime::toString(aSStack_30,aQStack_50,0);
                    /* try { // try from 00226cac to 00226caf has its CatchHandler @ 00227204 */
        FUN_00198520(&local_28,aSStack_30);
                    /* try { // try from 00226ccc to 00226ccf has its CatchHandler @ 002271b4 */
        QMessageLogger::warning
                  ((char *)&local_20,"QDateTimeParser::parse Internal error 3 (%s %s)",lVar12,
                   local_28 + *(long *)(local_28 + 0x10));
        FUN_00198484(&local_28);
        FUN_00198570(aSStack_30);
        FUN_00198484(&local_38);
        FUN_00198570(auStack_40);
      }
      cVar3 = '\0';
      local_68 = 0;
      iVar1 = *(int *)(*(long *)(param_2 + 0x20) + 4);
      *(undefined4 *)(param_1 + 0x10) = 0;
      for (; cVar3 == '\0' && (int)local_68 < iVar1; local_68 = local_68 + 1) {
        lVar13 = *(long *)(param_2 + 0x20);
        lVar12 = *(long *)(lVar13 + 0x10) + local_68 * 0x10;
        this_00 = (SectionNode *)(lVar13 + lVar12);
                    /* try { // try from 00226d70 to 00226d73 has its CatchHandler @ 00227274 */
        sectionText((QString *)param_2,(int)param_3,(int)local_68);
                    /* try { // try from 00226d7c to 00226d7f has its CatchHandler @ 0022721c */
        QString::toLower_helper((QString *)&local_20,extraout_x1);
        FUN_00198570((QString *)&local_20);
        iVar6 = *(int *)(local_38 + 4);
                    /* try { // try from 00226d98 to 00226e9f has its CatchHandler @ 0022726c */
        iVar5 = sectionMaxSize((QDateTimeParser *)param_2,(int)local_68);
        cVar3 = '\0';
        if ((iVar6 < iVar5) &&
           (uVar7 = fieldInfo((QDateTimeParser *)param_2,(int)local_68), (uVar7 & 3) != 1)) {
LAB_00226df0:
          if (*(int *)(lVar13 + lVar12) == 1) {
            uVar8 = findAmPm((QDateTimeParser *)param_2,(QString *)&local_38,(int)local_68,
                             (int *)0x0);
            switch(uVar8) {
            case 0:
            case 1:
              *(undefined4 *)(param_1 + 0x10) = 2;
              cVar3 = cVar2;
              break;
            case 2:
            case 3:
            case 4:
              QDateTime::addSecs(this,0xa8c0);
                    /* try { // try from 00226ea8 to 00226ebf has its CatchHandler @ 00227220 */
              cVar4 = QDateTime::operator<((QDateTime *)&local_20,aQStack_50);
              if (cVar4 == '\0') {
                cVar4 = QDateTime::operator<(aQStack_48,(QDateTime *)&local_20);
                if (cVar4 == '\0') {
                  *(undefined4 *)(param_1 + 0x10) = 1;
                  cVar3 = cVar2;
                }
              }
              QDateTime::~QDateTime((QDateTime *)&local_20);
              break;
            case 0xffffffff:
              *(undefined4 *)(param_1 + 0x10) = 0;
              cVar3 = cVar2;
            }
switchD_00226e5c_default:
            if (2 < *(int *)(this_00 + 8)) {
              local_20 = (QTime *)QDateTime::date(this);
                    /* try { // try from 00226ee8 to 00226f2b has its CatchHandler @ 0022726c */
              iVar6 = QDate::month((QDate *)&local_20);
              while( true ) {
                iVar6 = findMonth((QDateTimeParser *)param_2,(QString *)&local_38,iVar6 + 1,
                                  (int)local_68,(QString *)0x0,(int *)0x0);
                if (iVar6 == -1) break;
                QDateTime::addMonths((int)this);
                    /* try { // try from 00226f34 to 00226f57 has its CatchHandler @ 0022723c */
                cVar4 = QDateTime::operator<((QDateTime *)&local_20,aQStack_50);
                if ((cVar4 == '\0') &&
                   (cVar4 = QDateTime::operator<(aQStack_48,(QDateTime *)&local_20), cVar4 == '\0'))
                {
                  QDateTime::~QDateTime((QDateTime *)&local_20);
                  *(undefined4 *)(param_1 + 0x10) = 1;
                  cVar3 = cVar2;
                  break;
                }
                QDateTime::~QDateTime((QDateTime *)&local_20);
              }
              goto LAB_00226dc0;
            }
          }
          else if (*(int *)(lVar13 + lVar12) == 0x200) goto switchD_00226e5c_default;
          if ((*(uint *)(lVar13 + lVar12) & 0x7f) == 0) {
            iVar5 = QDateTime::daysTo(this,aQStack_50);
            iVar6 = QDateTime::daysTo(this,aQStack_48);
          }
          else {
            lVar10 = QDateTime::daysTo(this,aQStack_50);
            if (lVar10 != 0) goto LAB_00226dc0;
                    /* try { // try from 00226f80 to 0022705f has its CatchHandler @ 0022726c */
            uVar8 = QDateTime::time(this);
            local_28 = CONCAT44(local_28._4_4_,uVar8);
            uVar8 = QDateTime::time(aQStack_50);
            local_20 = (QTime *)CONCAT44(local_20._4_4_,uVar8);
            iVar5 = QTime::msecsTo((QTime *)&local_28,(QTime *)&local_20);
            lVar10 = QDateTime::daysTo(this,aQStack_48);
            if (lVar10 < 1) {
              uVar8 = QDateTime::time(aQStack_48);
              local_20 = (QTime *)CONCAT44(local_20._4_4_,uVar8);
              iVar6 = QTime::msecsTo((QTime *)&local_28,(QTime *)&local_20);
            }
            else {
              iVar6 = -1;
            }
          }
          iVar9 = SectionNode::maxChange(this_00);
          if (iVar5 <= iVar9) {
            if (iVar9 < iVar6) {
              iVar6 = -1;
            }
            iVar5 = getDigit((QDateTimeParser *)param_2,aQStack_50,(int)local_68);
            if (iVar5 == -1) {
              local_20 = (QTime *)0x2;
              local_18 = 0;
              local_8 = "default";
              local_10 = 0;
              SectionNode::name(aSStack_30,*(undefined4 *)(lVar13 + lVar12));
                    /* try { // try from 00227068 to 0022706b has its CatchHandler @ 00227258 */
              FUN_00198520((QTime *)&local_28,aSStack_30);
                    /* try { // try from 00227084 to 00227087 has its CatchHandler @ 00227240 */
              QMessageLogger::warning
                        ((char *)&local_20,"QDateTimeParser::parse Internal error 4 (%s)",
                         local_28 + *(long *)(local_28 + 0x10));
              FUN_00198484((QTime *)&local_28);
              FUN_00198570(aSStack_30);
            }
            else {
              if (iVar6 == -1) {
                iVar6 = absoluteMax((QDateTimeParser *)param_2,(int)local_68,this);
              }
              else {
                    /* try { // try from 002270b0 to 00227103 has its CatchHandler @ 0022726c */
                iVar6 = getDigit((QDateTimeParser *)param_2,aQStack_48,(int)local_68);
              }
              iVar9 = (param_4 + *(int *)(param_1 + 0x14)) - *(int *)(this_00 + 4);
              if (iVar9 < 0) {
                iVar9 = -1;
              }
              else if (*(int *)(local_38 + 4) <= iVar9) {
                iVar9 = -1;
              }
              QString::simplified_helper((QString *)&local_38);
              local_18 = (ulong)*(uint *)(local_28 + 4) << 0x20;
              local_20 = (QTime *)&local_28;
                    /* try { // try from 0022713c to 0022713f has its CatchHandler @ 00227260 */
              cVar3 = potentialValue((QDateTimeParser *)param_2,(QString *)&local_20,iVar5,iVar6,
                                     (int)local_68,this,iVar9);
              FUN_00198570((QTime *)&local_28);
              if (cVar3 != '\0') {
                *(undefined4 *)(param_1 + 0x10) = 1;
                goto LAB_00226dc0;
              }
            }
          }
          *(undefined4 *)(param_1 + 0x10) = 0;
          cVar3 = cVar2;
        }
        else {
          iVar6 = QString::indexOf((QString *)&local_38,0x20,0,1);
          if (iVar6 != -1) goto LAB_00226df0;
        }
LAB_00226dc0:
        FUN_00198570((QString *)&local_38);
      }
    }
  }
LAB_00227178:
  pQVar11 = (QString *)QString::operator=(param_1,param_3);
  QString::operator=((QString *)(param_2 + 0x18),pQVar11);
  QDateTime::toTimeSpec((QDateTime *)&local_28,this,*(undefined4 *)(param_2 + 0x88));
  lVar12 = *(long *)(param_1 + 8);
  *(long *)(param_1 + 8) = local_28;
  local_28 = lVar12;
  QDateTime::~QDateTime((QDateTime *)&local_28);
  QDateTime::~QDateTime(aQStack_48);
  QDateTime::~QDateTime(aQStack_50);
  return param_1;
}

