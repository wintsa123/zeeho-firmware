// 功能：QDateTimeParser：解析 Section。
// rea decompile_all
// name: QDateTimeParser::parseSection
// address: 0x2251f4
// body: available
// range: 0x2251f4-0x2258ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDateTimeParser::parseSection(QDateTime const&, int, int, QString*) const */

undefined1  [16] __thiscall
QDateTimeParser::parseSection
          (QDateTimeParser *this,QDateTime *param_1,int param_2,int param_3,QString *param_4)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint *puVar11;
  ulong *puVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  QString *extraout_x1;
  QString *extraout_x1_00;
  QString *extraout_x1_01;
  QString *pQVar16;
  ulong uVar17;
  ulong uVar18;
  SectionNode *pSVar19;
  QString *this_00;
  undefined1 auVar20 [16];
  uint local_44;
  long local_40;
  ulong local_38;
  ulong local_30;
  uint local_24;
  ulong local_20;
  undefined8 local_18;
  int iStack_14;
  undefined8 local_10;
  char *local_8;
  
  puVar12 = &local_30;
  puVar11 = (uint *)sectionNode(this,param_2);
  if ((*puVar11 >> 0x10 & 1) != 0) {
    local_20 = 2;
    local_18 = 0;
    pSVar19 = (SectionNode *)&local_38;
    local_10 = 0;
    local_8 = "default";
    SectionNode::name(pSVar19);
                    /* try { // try from 00225268 to 0022526b has its CatchHandler @ 00225904 */
    FUN_00198520(puVar12,pSVar19);
                    /* try { // try from 00225288 to 0022528b has its CatchHandler @ 002258f0 */
    QMessageLogger::warning
              ((char *)&local_20,"QDateTimeParser::parseSection Internal error (%s %d)",
               local_30 + *(long *)(local_30 + 0x10),(ulong)(uint)param_2);
LAB_00225290:
    FUN_00198484(puVar12);
    FUN_00198570(pSVar19);
    uVar13 = 0xffffffff;
    uVar15 = 0;
    goto LAB_002252a4;
  }
  uVar15 = (ulong)(*puVar11 & 0x10000);
  uVar4 = sectionMaxSize(this,param_2);
  QString::midRef(param_4,param_3,uVar4);
  uVar6 = *puVar11;
  if (uVar6 == 0x40) {
    local_20 = local_30;
    QDateTime::QDateTime((QDateTime *)&local_38);
                    /* try { // try from 002254b0 to 002254db has its CatchHandler @ 00225920 */
    uVar10 = absoluteMax(this,param_2,(QDateTime *)&local_38);
    uVar7 = absoluteMin(this,param_2);
    auVar20 = findTimeZone(this,&local_20,param_1,uVar10,uVar7);
    uVar13 = auVar20._0_8_ & 0xffffffff;
    uVar17 = auVar20._0_8_ >> 0x20;
    uVar15 = auVar20._8_8_ & 0xffffffff;
    uVar18 = auVar20._8_8_ >> 0x20;
    QDateTime::~QDateTime((QDateTime *)&local_38);
  }
  else {
    if ((int)uVar6 < 0x41) {
      if (uVar6 == 4) {
LAB_00225314:
        uVar17 = (ulong)local_24;
        if (local_24 == 0) {
          uVar15 = 0;
          uVar17 = 0;
          uVar18 = 1;
          uVar13 = 0;
        }
        else {
          for (uVar6 = 0; (int)uVar6 < (int)(uint)uVar17; uVar6 = uVar6 + 1) {
            uVar5 = FUN_001d99a8(puVar12,uVar6);
            uVar5 = uVar5 & 0xffff;
            if ((uVar5 != 0x20 && 3 < uVar5 - 9) && (uVar5 == 0x20 || uVar5 - 9 != 4)) {
              if (0x7f < uVar5) {
                if (uVar5 == 0x85 || uVar5 == 0xa0) goto LAB_0022534c;
                cVar3 = QChar::isSpace_helper(uVar5);
                uVar5 = (uint)uVar17;
                if (cVar3 != '\0') {
                  uVar5 = uVar6;
                }
                uVar17 = (ulong)uVar5;
              }
            }
            else {
LAB_0022534c:
              uVar17 = (ulong)uVar6;
            }
          }
          QDateTime::QDateTime((QDateTime *)&local_20);
                    /* try { // try from 002256a4 to 002256a7 has its CatchHandler @ 00225958 */
          iVar9 = absoluteMax(this,param_2,(QDateTime *)&local_20);
          QDateTime::~QDateTime((QDateTime *)&local_20);
          QLocale::QLocale((QLocale *)&local_40);
          local_44 = CONCAT31(local_44._1_3_,1);
                    /* try { // try from 002256d4 to 00225867 has its CatchHandler @ 0022597c */
          QStringRef::left((int)puVar12);
LAB_002256e0:
          uVar6 = (uint)uVar17;
          if ((int)uVar6 < 1) {
            uVar6 = 0xffffffff;
          }
          else {
            FUN_00227d0c((QDateTime *)&local_20,uVar17);
            uVar5 = QLocale::toUInt((QLocale *)&local_40,(QDateTime *)&local_20,(bool *)&local_44);
            uVar13 = (ulong)uVar5;
            if ((local_44._0_1_ != false) && (*puVar11 == 0x10)) {
              if ((int)uVar5 < 0xd) {
                if (uVar5 == 0xc) {
                  uVar5 = 0;
                }
                uVar13 = (ulong)uVar5;
              }
              else {
                local_44 = local_44 & 0xffffff00;
                uVar13 = 0xffffffff;
              }
            }
            if ((local_44._0_1_ == false) || (iVar9 < (int)uVar13)) goto LAB_00225740;
            if ((int)uVar13 != -1) {
              uVar5 = fieldInfo(this,param_2);
              if (((int)uVar6 < (int)uVar4) && ((uVar5 >> 3 & 1) != 0)) {
                uVar18 = uVar17;
                do {
                  uVar1 = (int)uVar18 + 1;
                  uVar18 = (ulong)uVar1;
                  uVar13 = (ulong)(uint)((int)uVar13 * 10);
                } while (uVar4 != uVar1);
              }
              iVar9 = absoluteMin(this,param_2);
              if ((int)uVar13 < iVar9) {
                if ((int)uVar6 < (int)uVar4) {
LAB_002258b0:
                  uVar18 = 1;
                }
                else {
                  uVar17 = 0;
                  uVar18 = 0;
                  uVar13 = 0xffffffff;
                }
              }
              else {
                if (((int)uVar6 < (int)uVar4) && ((uVar5 & 3) == 3)) {
                  cVar3 = skipToNextSection(this,param_2,param_1,(QDateTime *)&local_20);
                  if (cVar3 == '\0') goto LAB_002258b0;
                  uVar15 = (ulong)(uVar4 - iStack_14);
                  QString::QString((QString *)&local_38,uVar15,0x30);
                    /* try { // try from 00225880 to 00225883 has its CatchHandler @ 00225964 */
                  QString::insert(param_4,param_3,(QChar *)(local_38 + *(long *)(local_38 + 0x10)),
                                  *(int *)(local_38 + 4));
                  FUN_00198570((QString *)&local_38);
                    /* try { // try from 00225894 to 00225897 has its CatchHandler @ 0022597c */
                  lVar14 = FUN_002284f8(this + 0x20,param_2);
                  uVar17 = (ulong)uVar4;
                  *(int *)(lVar14 + 0xc) = *(int *)(lVar14 + 0xc) + 1;
                }
                uVar18 = 2;
              }
              goto LAB_002257a8;
            }
          }
          uVar10 = FUN_001d99a8(puVar12,0);
          cVar3 = QString::startsWith((QString *)
                                      (*(long *)(this + 0x68) + 0x10 +
                                      ((long)*(int *)(*(long *)(this + 0x68) + 8) +
                                      (long)(param_2 + 1)) * 8),uVar10,1);
          if (cVar3 == '\0') {
            uVar6 = 0;
          }
          uVar17 = (ulong)uVar6;
          uVar18 = (ulong)(cVar3 != '\0');
          uVar13 = (ulong)-(uint)(cVar3 == '\0');
LAB_002257a8:
          QLocale::~QLocale((QLocale *)&local_40);
        }
        goto LAB_002254f4;
      }
      if (4 < (int)uVar6) {
        if ((uVar6 != 0x10) && (uVar6 != 0x20)) {
          bVar2 = uVar6 == 8;
          goto LAB_00225310;
        }
        goto LAB_00225314;
      }
      if (uVar6 != 1) {
        bVar2 = uVar6 == 2;
LAB_00225310:
        if (!bVar2) goto LAB_00225388;
        goto LAB_00225314;
      }
      this_00 = (QString *)&local_20;
      QStringRef::toString();
                    /* try { // try from 002253f8 to 00225447 has its CatchHandler @ 0022590c */
      uVar6 = findAmPm(this,this_00,param_2,(int *)&local_38);
      uVar13 = (ulong)uVar6;
      switch(uVar13) {
      case 0:
      case 1:
        uVar18 = 2;
        goto LAB_0022542c;
      case 2:
      case 3:
        uVar13 = (ulong)(uVar6 - 2);
        break;
      case 4:
        uVar13 = 0;
        break;
      default:
        uVar17 = 0;
        uVar13 = 0xffffffff;
        uVar18 = 0;
        goto LAB_00225474;
      }
      uVar18 = 1;
LAB_0022542c:
      uVar17 = local_38 & 0xffffffff;
      QString::replace(param_4,param_3,(int)local_38,
                       (QChar *)(local_20 + *(long *)(local_20 + 0x10)),(int)local_38);
    }
    else {
      if (uVar6 == 0x400) goto LAB_00225314;
      if ((int)uVar6 < 0x401) {
        if (uVar6 != 0x100) {
          if (uVar6 == 0x200) goto LAB_00225510;
LAB_00225388:
          local_20 = 2;
          local_18 = 0;
          pSVar19 = (SectionNode *)&local_40;
          puVar12 = &local_38;
          local_10 = 0;
          local_8 = "default";
          SectionNode::name(pSVar19);
                    /* try { // try from 002253b8 to 002253bb has its CatchHandler @ 00225990 */
          FUN_00198520(puVar12,pSVar19);
                    /* try { // try from 002258d4 to 002258d7 has its CatchHandler @ 00225984 */
          QMessageLogger::warning
                    ((char *)&local_20,"QDateTimeParser::parseSection Internal error (%s %d)",
                     local_38 + *(long *)(local_38 + 0x10),(ulong)(uint)param_2);
          goto LAB_00225290;
        }
        goto LAB_00225314;
      }
      if ((uVar6 != 0x1000) && (uVar6 != 0x2000)) {
        bVar2 = uVar6 == 0x800;
        goto LAB_00225310;
      }
LAB_00225510:
      if ((int)puVar11[2] < 3) goto LAB_00225314;
      this_00 = (QString *)&local_40;
      QStringRef::toString();
      local_44 = 0;
      if (*puVar11 == 0x200) {
                    /* try { // try from 00225554 to 00225557 has its CatchHandler @ 00225954 */
        (**(code **)(*(long *)this + 0x18))((QDateTime *)&local_20,this);
                    /* try { // try from 0022555c to 0022555f has its CatchHandler @ 00225930 */
        local_38 = QDateTime::date((QDateTime *)&local_20);
        QDateTime::~QDateTime((QDateTime *)&local_20);
                    /* try { // try from 00225570 to 002255af has its CatchHandler @ 00225954 */
        local_20 = QDateTime::date(param_1);
        iVar9 = QDate::year((QDate *)&local_20);
        iVar8 = QDate::year((QDate *)&local_38);
        if (iVar9 == iVar8) {
          iVar9 = QDate::month((QDate *)&local_38);
          pQVar16 = extraout_x1_01;
        }
        else {
          iVar9 = 1;
          pQVar16 = extraout_x1_00;
        }
        QString::toLower_helper(this_00,pQVar16);
                    /* try { // try from 002255d4 to 002255d7 has its CatchHandler @ 00225940 */
        uVar6 = findMonth(this,(QString *)&local_20,iVar9,param_2,this_00,(int *)&local_44);
      }
      else {
                    /* try { // try from 002255e4 to 002255e7 has its CatchHandler @ 00225954 */
        QString::toLower_helper(this_00,extraout_x1);
                    /* try { // try from 00225600 to 00225603 has its CatchHandler @ 00225950 */
        uVar6 = findDay(this,(QString *)&local_20,1,param_2,this_00,(int *)&local_44);
      }
      uVar13 = (ulong)uVar6;
      FUN_00198570((QDateTime *)&local_20);
      uVar4 = local_44;
      uVar17 = (ulong)local_44;
      if (uVar6 == 0xffffffff) {
        uVar18 = 1;
      }
      else {
                    /* try { // try from 00225638 to 0022563b has its CatchHandler @ 00225954 */
        QString::replace(param_4,param_3,local_44,(QChar *)(local_40 + *(long *)(local_40 + 0x10)),
                         local_44);
        bVar2 = local_44 != *(uint *)(local_40 + 4);
        uVar6 = 2;
        if (bVar2) {
          uVar6 = 1;
        }
        uVar18 = (ulong)uVar6;
        uVar6 = local_44;
        if (bVar2) {
          uVar6 = uVar4;
        }
        uVar17 = (ulong)uVar6;
      }
    }
LAB_00225474:
    FUN_00198570(this_00);
  }
LAB_002254f4:
  uVar13 = uVar13 | uVar17 << 0x20;
  uVar15 = uVar15 | uVar18 << 0x20;
LAB_002252a4:
  auVar20._8_8_ = uVar15;
  auVar20._0_8_ = uVar13;
  return auVar20;
LAB_00225740:
  uVar17 = (ulong)(uVar6 - 1);
  goto LAB_002256e0;
}

