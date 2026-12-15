// 功能：功能未能确认；可见对 strlen、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_005f6558
// address: 0x5f6558
// body: available
// range: 0x5f6558-0x5f693f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_005f6558(void)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  QTextStream *this;
  QArrayData *pQVar4;
  char *pcVar5;
  char cVar6;
  int iVar7;
  size_t sVar8;
  undefined8 uVar9;
  code *pcVar10;
  QArrayData *local_58;
  QTextStream *local_50;
  QArrayData *local_48;
  char *local_40;
  undefined8 uStack_38;
  char local_30 [16];
  QArrayData *local_20;
  char *pcStack_18;
  char *local_10;
  char *pcStack_8;
  
  plVar3 = DAT_010140b0;
  local_40 = local_30;
  uStack_38 = 0;
  local_30[0] = '\0';
  if (DAT_010140b0 != (long *)0x0) {
    local_20 = (QArrayData *)&local_10;
    pcVar10 = *(code **)(*DAT_010140b0 + 0x78);
                    /* try { // try from 005f65b0 to 005f65b3 has its CatchHandler @ 005f69a8 */
    FUN_005f5c28((QString *)&local_20,"language","");
                    /* try { // try from 005f65c0 to 005f65c3 has its CatchHandler @ 005f6988 */
    iVar7 = (*pcVar10)(plVar3,(QString *)&local_20,&local_40);
    if (iVar7 == 0) {
      if (local_20 != (QArrayData *)&local_10) {
        operator_delete(local_20);
      }
      pcVar5 = local_40;
      iVar7 = (int)uStack_38;
      if (local_40 != (char *)0x0 && iVar7 == -1) {
        sVar8 = strlen(local_40);
        iVar7 = (int)sVar8;
      }
                    /* try { // try from 005f6604 to 005f6607 has its CatchHandler @ 005f69a8 */
      QString::fromUtf8_helper(pcVar5,iVar7);
                    /* try { // try from 005f6614 to 005f6617 has its CatchHandler @ 005f6940 */
      local_20 = (QArrayData *)QString::fromAscii_helper("app_en",6);
      cVar6 = operator==((QString *)&local_48,(QString *)&local_20);
      if (*(int *)local_20 == 0) {
LAB_005f68d0:
        QArrayData::deallocate(local_20,2,8);
      }
      else if (*(int *)local_20 != -1) {
        do {
          iVar7 = *(int *)local_20;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_20,0x10);
          if (bVar2) {
            *(int *)local_20 = iVar7 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar7 + -1 == 0) goto LAB_005f68d0;
      }
      if (*(int *)local_48 == 0) {
LAB_005f6818:
        QArrayData::deallocate(local_48,2,8);
      }
      else if (*(int *)local_48 != -1) {
        do {
          iVar7 = *(int *)local_48;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_48,0x10);
          if (bVar2) {
            *(int *)local_48 = iVar7 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar7 + -1 == 0) goto LAB_005f6818;
      }
      if (cVar6 != '\0') {
        local_20 = (QArrayData *)0x5900000002;
        pcStack_18 = "../../CfZeehoDashboard/base/translatableobject.cpp";
        local_10 = "getLocalTranslateLanguage";
        pcStack_8 = "default";
                    /* try { // try from 005f685c to 005f685f has its CatchHandler @ 005f69a8 */
        QMessageLogger::debug();
        pQVar4 = local_48;
                    /* try { // try from 005f6878 to 005f687b has its CatchHandler @ 005f69b0 */
        QString::fromUtf8_helper("LanguageSettingType::English",0x1c);
                    /* try { // try from 005f6884 to 005f6887 has its CatchHandler @ 005f69c0 */
        QTextStream::operator<<((QTextStream *)pQVar4,(QString *)&local_50);
        if (*(int *)local_50 == 0) {
LAB_005f68e8:
          QArrayData::deallocate((QArrayData *)local_50,2,8);
        }
        else if (*(int *)local_50 != -1) {
          do {
            iVar7 = *(int *)local_50;
            cVar6 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(local_50,0x10);
            if (bVar2) {
              *(int *)local_50 = iVar7 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (iVar7 + -1 == 0) goto LAB_005f68e8;
        }
        if (*(QTextStream *)(local_48 + 0x20) != (QTextStream)0x0) {
                    /* try { // try from 005f6920 to 005f6923 has its CatchHandler @ 005f69b0 */
          QTextStream::operator<<((QTextStream *)local_48,' ');
        }
        uVar9 = 1;
        QDebug::~QDebug((QDebug *)&local_48);
        goto LAB_005f67ec;
      }
      local_20 = (QArrayData *)0x5600000002;
      pcStack_18 = "../../CfZeehoDashboard/base/translatableobject.cpp";
      local_10 = "getLocalTranslateLanguage";
      pcStack_8 = "default";
                    /* try { // try from 005f66b4 to 005f66b7 has its CatchHandler @ 005f69a8 */
      QMessageLogger::debug();
      pQVar4 = local_48;
                    /* try { // try from 005f66d0 to 005f66d3 has its CatchHandler @ 005f69d0 */
      QString::fromUtf8_helper("LanguageSettingType::Chinese",0x1c);
                    /* try { // try from 005f66dc to 005f66df has its CatchHandler @ 005f69d4 */
      QTextStream::operator<<((QTextStream *)pQVar4,(QString *)&local_58);
      if (*(int *)local_58 == 0) {
LAB_005f6900:
        QArrayData::deallocate(local_58,2,8);
      }
      else if (*(int *)local_58 != -1) {
        do {
          iVar7 = *(int *)local_58;
          cVar6 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_58,0x10);
          if (bVar2) {
            *(int *)local_58 = iVar7 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if (iVar7 + -1 == 0) goto LAB_005f6900;
      }
      if (*(QTextStream *)(local_48 + 0x20) != (QTextStream)0x0) {
                    /* try { // try from 005f692c to 005f692f has its CatchHandler @ 005f69d0 */
        QTextStream::operator<<((QTextStream *)local_48,' ');
      }
      uVar9 = 0;
      QDebug::~QDebug((QDebug *)&local_48);
      goto LAB_005f67ec;
    }
    if (local_20 != (QArrayData *)&local_10) {
      operator_delete(local_20);
    }
  }
  local_20 = (QArrayData *)0x5d00000002;
  pcStack_18 = "../../CfZeehoDashboard/base/translatableobject.cpp";
  local_10 = "getLocalTranslateLanguage";
  pcStack_8 = "default";
                    /* try { // try from 005f6770 to 005f6773 has its CatchHandler @ 005f69a8 */
  QMessageLogger::debug();
  this = local_50;
                    /* try { // try from 005f678c to 005f678f has its CatchHandler @ 005f6980 */
  QString::fromUtf8_helper("LanguageSettingType::Chinese",0x1c);
                    /* try { // try from 005f6798 to 005f679b has its CatchHandler @ 005f6968 */
  QTextStream::operator<<(this,(QString *)&local_48);
  if (*(int *)local_48 == 0) {
LAB_005f67c8:
    QArrayData::deallocate(local_48,2,8);
  }
  else if (*(int *)local_48 != -1) {
    do {
      iVar7 = *(int *)local_48;
      cVar6 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_48,0x10);
      if (bVar2) {
        *(int *)local_48 = iVar7 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar7 + -1 == 0) goto LAB_005f67c8;
  }
  if (local_50[0x20] != (QTextStream)0x0) {
                    /* try { // try from 005f6914 to 005f6917 has its CatchHandler @ 005f6980 */
    QTextStream::operator<<(local_50,' ');
  }
  uVar9 = 0;
  QDebug::~QDebug((QDebug *)&local_50);
LAB_005f67ec:
  if (local_40 != local_30) {
    operator_delete(local_40);
  }
  return uVar9;
}

