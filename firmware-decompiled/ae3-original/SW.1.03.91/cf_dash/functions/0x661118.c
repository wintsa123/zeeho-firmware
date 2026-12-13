// 功能：功能未能确认；可见对 QMessageLogger::debug、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_00661118
// address: 0x661118
// body: available
// range: 0x661118-0x6615ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00661118(long param_1,uint param_2,uint param_3)

{
  QTextStream QVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  QTextStream *pQVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  QTextStream *local_48;
  QArrayData *local_40;
  QArrayData *local_38;
  QArrayData *local_30;
  QArrayData *local_28;
  QArrayData *local_20;
  char *pcStack_18;
  char *local_10;
  char *local_8;
  
  param_2 = param_2 & 0xff;
  param_3 = param_3 & 0xff;
  local_10 = "keyEvent";
  local_8 = "default";
  local_20 = (QArrayData *)0x7900000002;
  pcStack_18 = "../../CfZeehoDashboard/page/settings/system/languagesettingspage.cpp";
  QMessageLogger::debug();
  pQVar5 = local_48;
                    /* try { // try from 00661198 to 0066119b has its CatchHandler @ 00661670 */
  QString::fromUtf8_helper
            ("../../CfZeehoDashboard/page/settings/system/languagesettingspage.cpp",0x44);
                    /* try { // try from 006611a4 to 006611a7 has its CatchHandler @ 00661660 */
  QTextStream::operator<<(pQVar5,(QString *)&local_40);
  if (*(int *)local_40 == 0) {
LAB_00661448:
    QArrayData::deallocate(local_40,2,8);
    QVar1 = local_48[0x20];
  }
  else {
    if (*(int *)local_40 != -1) {
      do {
        iVar8 = *(int *)local_40;
        cVar6 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_40,0x10);
        if (bVar3) {
          *(int *)local_40 = iVar8 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar8 + -1 == 0) goto LAB_00661448;
    }
    QVar1 = local_48[0x20];
  }
  if (QVar1 != (QTextStream)0x0) {
                    /* try { // try from 00661468 to 00661527 has its CatchHandler @ 00661670 */
    QTextStream::operator<<(local_48,' ');
  }
                    /* try { // try from 006611e4 to 0066120f has its CatchHandler @ 00661670 */
  QTextStream::operator<<(local_48,0x79);
  if (local_48[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_48,' ');
  }
  pQVar5 = local_48;
  QString::fromUtf8_helper("keyEvent",8);
                    /* try { // try from 00661218 to 0066121b has its CatchHandler @ 00661630 */
  QTextStream::operator<<(pQVar5,(QString *)&local_38);
  if (*(int *)local_38 == 0) {
LAB_00661478:
    QArrayData::deallocate(local_38,2,8);
    QVar1 = local_48[0x20];
  }
  else {
    if (*(int *)local_38 != -1) {
      do {
        iVar8 = *(int *)local_38;
        cVar6 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_38,0x10);
        if (bVar3) {
          *(int *)local_38 = iVar8 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar8 + -1 == 0) goto LAB_00661478;
    }
    QVar1 = local_48[0x20];
  }
  if (QVar1 != (QTextStream)0x0) {
    QTextStream::operator<<(local_48,' ');
  }
  pQVar5 = local_48;
                    /* try { // try from 00661268 to 0066126b has its CatchHandler @ 00661670 */
  QString::fromUtf8_helper("Button:",7);
                    /* try { // try from 00661274 to 00661277 has its CatchHandler @ 0066165c */
  QTextStream::operator<<(pQVar5,(QString *)&local_30);
  if (*(int *)local_30 == 0) {
LAB_006614d8:
    QArrayData::deallocate(local_30,2,8);
    QVar1 = local_48[0x20];
  }
  else {
    if (*(int *)local_30 != -1) {
      do {
        iVar8 = *(int *)local_30;
        cVar6 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_30,0x10);
        if (bVar3) {
          *(int *)local_30 = iVar8 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar8 + -1 == 0) goto LAB_006614d8;
    }
    QVar1 = local_48[0x20];
  }
  if (QVar1 != (QTextStream)0x0) {
    QTextStream::operator<<(local_48,' ');
  }
                    /* try { // try from 006612b4 to 006612df has its CatchHandler @ 00661670 */
  QTextStream::operator<<(local_48,param_2);
  if (local_48[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_48,' ');
  }
  pQVar5 = local_48;
  QString::fromUtf8_helper("Press Type: ",0xc);
                    /* try { // try from 006612e8 to 006612eb has its CatchHandler @ 00661658 */
  QTextStream::operator<<(pQVar5,(QString *)&local_28);
  if (*(int *)local_28 == 0) {
LAB_006614a8:
    QArrayData::deallocate(local_28,2,8);
    QVar1 = local_48[0x20];
  }
  else {
    if (*(int *)local_28 != -1) {
      do {
        iVar8 = *(int *)local_28;
        cVar6 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar3) {
          *(int *)local_28 = iVar8 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar8 + -1 == 0) goto LAB_006614a8;
    }
    QVar1 = local_48[0x20];
  }
  if (QVar1 != (QTextStream)0x0) {
    QTextStream::operator<<(local_48,' ');
  }
                    /* try { // try from 00661328 to 0066132b has its CatchHandler @ 00661670 */
  QTextStream::operator<<(local_48,param_3);
  if (local_48[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_48,' ');
  }
  QDebug::~QDebug((QDebug *)&local_48);
  cVar6 = FUN_0068d8d8(param_1,param_2,param_3);
  if (cVar6 == '\0') {
    return false;
  }
  bVar3 = param_2 == 6 && param_3 == 0x10;
  if (param_2 != 6 || param_3 != 0x10) {
    return (bool)cVar6;
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    iVar8 = FUN_005f6558();
    if (iVar8 == 0) {
      return (bool)cVar6;
    }
    local_20 = (QArrayData *)QString::fromAscii_helper("app_zh",6);
                    /* try { // try from 00661554 to 00661557 has its CatchHandler @ 00661600 */
    cVar7 = FUN_005f6bb0((QVariant *)&local_20,0);
    if (*(int *)local_20 == 0) {
LAB_006615f0:
      QArrayData::deallocate(local_20,2,8);
    }
    else if (*(int *)local_20 != -1) {
      do {
        iVar8 = *(int *)local_20;
        cVar2 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_20,0x10);
        if (bVar4) {
          *(int *)local_20 = iVar8 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar8 + -1 == 0) goto LAB_006615f0;
    }
    if (cVar7 == '\0') {
      return (bool)cVar6;
    }
    QVariant::QVariant((QVariant *)&local_20,true);
                    /* try { // try from 006615a0 to 006615a3 has its CatchHandler @ 00661654 */
    FUN_0068ae18(param_1,0,(QVariant *)&local_20);
    QVariant::~QVariant((QVariant *)&local_20);
    QVariant::QVariant((QVariant *)&local_20,false);
                    /* try { // try from 006615c4 to 006615c7 has its CatchHandler @ 00661650 */
    FUN_0068ae18(param_1,1,(QVariant *)&local_20);
    goto LAB_00661418;
  }
  if (*(int *)(param_1 + 0x24) != 1) {
    return bVar3;
  }
  iVar8 = FUN_005f6558();
  if (iVar8 == 1) {
    return (bool)cVar6;
  }
  local_20 = (QArrayData *)QString::fromAscii_helper("app_en",6);
                    /* try { // try from 006613a4 to 006613a7 has its CatchHandler @ 0066162c */
  cVar7 = FUN_005f6bb0((QVariant *)&local_20,1);
  if (*(int *)local_20 == 0) {
LAB_006615d8:
    QArrayData::deallocate(local_20,2,8);
  }
  else if (*(int *)local_20 != -1) {
    do {
      iVar8 = *(int *)local_20;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_20,0x10);
      if (bVar4) {
        *(int *)local_20 = iVar8 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar8 + -1 == 0) goto LAB_006615d8;
  }
  if (cVar7 == '\0') {
    return (bool)cVar6;
  }
  QVariant::QVariant((QVariant *)&local_20,false);
                    /* try { // try from 006613f0 to 006613f3 has its CatchHandler @ 00661628 */
  FUN_0068ae18(param_1,0,(QVariant *)&local_20);
  QVariant::~QVariant((QVariant *)&local_20);
  QVariant::QVariant((QVariant *)&local_20,true);
                    /* try { // try from 00661414 to 00661417 has its CatchHandler @ 00661614 */
  FUN_0068ae18(param_1,1,(QVariant *)&local_20);
LAB_00661418:
  QVariant::~QVariant((QVariant *)&local_20);
  return bVar3;
}

