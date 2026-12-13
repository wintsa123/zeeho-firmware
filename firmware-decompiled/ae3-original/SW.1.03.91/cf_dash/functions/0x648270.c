// 功能：功能未能确认；可见对 QMessageLogger::debug、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_00648270
// address: 0x648270
// body: available
// range: 0x648270-0x6486d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00648270(void)

{
  int iVar1;
  QTextStream QVar2;
  bool bVar3;
  QTextStream *pQVar4;
  QArrayData *this;
  char cVar5;
  QChar *pQVar6;
  int iVar7;
  QDirIterator aQStack_40 [8];
  QArrayData *local_38;
  QTextStream *local_30;
  QArrayData *local_28;
  QArrayData *local_20;
  char *local_18;
  char *local_10;
  char *local_8;
  
  local_20 = (QArrayData *)0x6600000002;
  local_18 = "../../CfZeehoDashboard/data/themedata.cpp";
  local_10 = "printAllResources";
  local_8 = "default";
  QMessageLogger::debug();
  pQVar4 = local_30;
                    /* try { // try from 006482e4 to 006482e7 has its CatchHandler @ 00648720 */
  QString::fromUtf8_helper("Start Printing All Resources :",0x1e);
                    /* try { // try from 006482f0 to 006482f3 has its CatchHandler @ 006486fc */
  QTextStream::operator<<(pQVar4,(QString *)&local_28);
  if (*(int *)local_28 == 0) {
LAB_00648660:
    QArrayData::deallocate(local_28,2,8);
    QVar2 = local_30[0x20];
  }
  else {
    if (*(int *)local_28 != -1) {
      do {
        iVar7 = *(int *)local_28;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar3) {
          *(int *)local_28 = iVar7 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar7 + -1 == 0) goto LAB_00648660;
    }
    QVar2 = local_30[0x20];
  }
  if (QVar2 != (QTextStream)0x0) {
                    /* try { // try from 0064867c to 0064867f has its CatchHandler @ 00648720 */
    QTextStream::operator<<(local_30,' ');
  }
  QDebug::~QDebug((QDebug *)&local_30);
  local_20 = (QArrayData *)QString::fromAscii_helper(":/Cat/",6);
                    /* try { // try from 00648354 to 00648357 has its CatchHandler @ 00648748 */
  QDirIterator::QDirIterator(aQStack_40,(QFileInfo *)&local_20,2);
  if (*(int *)local_20 == 0) {
LAB_006486b8:
    QArrayData::deallocate(local_20,2,8);
  }
  else if (*(int *)local_20 != -1) {
    do {
      iVar7 = *(int *)local_20;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_20,0x10);
      if (bVar3) {
        *(int *)local_20 = iVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar7 + -1 == 0) goto LAB_006486b8;
  }
  iVar7 = 0;
LAB_006483a8:
                    /* try { // try from 006483ac to 006483c3 has its CatchHandler @ 00648764 */
  cVar5 = QDirIterator::hasNext();
  if (cVar5 != '\0') {
    QDirIterator::next();
                    /* try { // try from 006483cc to 006483cf has its CatchHandler @ 006487a0 */
    QDirIterator::fileInfo();
                    /* try { // try from 006483d4 to 006483d7 has its CatchHandler @ 0064878c */
    cVar5 = QFileInfo::isFile();
    QFileInfo::~QFileInfo((QFileInfo *)&local_20);
    if (cVar5 != '\0') {
      pQVar6 = (QChar *)0x0;
      if (local_38 != (QArrayData *)&QArrayData::shared_null) {
        pQVar6 = (QChar *)(local_38 + *(long *)(local_38 + 0x10));
      }
                    /* try { // try from 0064840c to 0064840f has its CatchHandler @ 006487a0 */
      QString::toLocal8Bit_helper(pQVar6,*(int *)(local_38 + 4));
                    /* try { // try from 00648430 to 00648433 has its CatchHandler @ 006486d4 */
      _mmi_vlog(6,"ThemeData",0x6c,"Resource: %s",local_20 + *(long *)(local_20 + 0x10));
      if (*(int *)local_20 == 0) {
LAB_00648578:
        QArrayData::deallocate(local_20,1,8);
      }
      else if (*(int *)local_20 != -1) {
        do {
          iVar1 = *(int *)local_20;
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(local_20,0x10);
          if (bVar3) {
            *(int *)local_20 = iVar1 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar1 + -1 == 0) goto LAB_00648578;
      }
      local_20 = (QArrayData *)0x6d00000002;
      local_18 = "../../CfZeehoDashboard/data/themedata.cpp";
      local_10 = "printAllResources";
      local_8 = "default";
                    /* try { // try from 00648480 to 00648483 has its CatchHandler @ 006487a0 */
      QMessageLogger::debug();
      this = local_28;
                    /* try { // try from 00648498 to 0064849b has its CatchHandler @ 00648740 */
      QString::fromUtf8_helper("Resource :",10);
                    /* try { // try from 006484a4 to 006484a7 has its CatchHandler @ 00648728 */
      QTextStream::operator<<((QTextStream *)this,(QString *)&local_30);
      if (*(int *)local_30 == 0) {
LAB_00648550:
        QArrayData::deallocate((QArrayData *)local_30,2,8);
        QVar2 = *(QTextStream *)(local_28 + 0x20);
      }
      else {
        if (*(int *)local_30 != -1) {
          do {
            iVar1 = *(int *)local_30;
            cVar5 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(local_30,0x10);
            if (bVar3) {
              *(int *)local_30 = iVar1 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar1 + -1 == 0) goto LAB_00648550;
        }
        QVar2 = *(QTextStream *)(local_28 + 0x20);
      }
      if (QVar2 != (QTextStream)0x0) {
        QTextStream::operator<<((QTextStream *)local_28,' ');
      }
                    /* try { // try from 006484f0 to 0064858f has its CatchHandler @ 00648740 */
      QDebug::putString((QChar *)&local_28,(ulong)(local_38 + *(long *)(local_38 + 0x10)));
      if (*(QTextStream *)(local_28 + 0x20) != (QTextStream)0x0) {
        QTextStream::operator<<((QTextStream *)local_28,' ');
      }
      iVar7 = iVar7 + 1;
      QDebug::~QDebug((QDebug *)&local_28);
    }
    if (*(int *)local_38 != 0) goto code_r0x00648518;
    goto LAB_00648538;
  }
  local_20 = (QArrayData *)0x7100000002;
  local_18 = "../../CfZeehoDashboard/data/themedata.cpp";
  local_10 = "printAllResources";
  local_8 = "default";
                    /* try { // try from 006485b8 to 006485bb has its CatchHandler @ 00648764 */
  QMessageLogger::debug();
  pQVar4 = local_30;
                    /* try { // try from 006485d0 to 006485d3 has its CatchHandler @ 00648784 */
  QString::fromUtf8_helper("Total resource files: ",0x16);
                    /* try { // try from 006485dc to 006485df has its CatchHandler @ 0064876c */
  QTextStream::operator<<(pQVar4,(QString *)&local_28);
  if (*(int *)local_28 == 0) {
LAB_00648688:
    QArrayData::deallocate(local_28,2,8);
    QVar2 = local_30[0x20];
  }
  else {
    if (*(int *)local_28 != -1) {
      do {
        iVar1 = *(int *)local_28;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar3) {
          *(int *)local_28 = iVar1 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar1 + -1 == 0) goto LAB_00648688;
    }
    QVar2 = local_30[0x20];
  }
  if (QVar2 != (QTextStream)0x0) {
                    /* try { // try from 006486a8 to 006486cf has its CatchHandler @ 00648784 */
    QTextStream::operator<<(local_30,' ');
  }
                    /* try { // try from 0064861c to 0064861f has its CatchHandler @ 00648784 */
  QTextStream::operator<<(local_30,iVar7);
  if (local_30[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_30,' ');
  }
  QDebug::~QDebug((QDebug *)&local_30);
  QDirIterator::~QDirIterator(aQStack_40);
  return;
code_r0x00648518:
  if (*(int *)local_38 != -1) {
    do {
      iVar1 = *(int *)local_38;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_38,0x10);
      if (bVar3) {
        *(int *)local_38 = iVar1 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar1 + -1 == 0) {
LAB_00648538:
      QArrayData::deallocate(local_38,2,8);
    }
  }
  goto LAB_006483a8;
}

