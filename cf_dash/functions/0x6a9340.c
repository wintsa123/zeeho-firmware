// 功能：功能未能确认；可见对 QMessageLogger::debug、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_006a9340
// address: 0x6a9340
// body: available
// range: 0x6a9340-0x6a9707 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006a9340(DashboardPage *param_1)

{
  QTextStream QVar1;
  bool bVar2;
  QTextStream *pQVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  QTextStream *local_48;
  QString aQStack_40 [8];
  QArrayData *local_38;
  QArrayData *local_30;
  QArrayData *local_28;
  undefined8 local_20;
  char *local_18;
  char *local_10;
  char *local_8;
  
  local_20 = 0x6800000002;
  local_10 = "onStart";
  local_8 = "default";
  local_18 = "../../CfZeehoDashboard/page/dashboardpage.cpp";
  QMessageLogger::debug();
  pQVar3 = local_48;
                    /* try { // try from 006a93b4 to 006a93b7 has its CatchHandler @ 006a9738 */
  QString::fromUtf8_helper("DashboardPage onStart: ",0x17);
                    /* try { // try from 006a93c0 to 006a93c3 has its CatchHandler @ 006a9728 */
  QTextStream::operator<<(pQVar3,(QString *)&local_30);
  if (*(int *)local_30 == 0) {
LAB_006a9670:
    QArrayData::deallocate(local_30,2,8);
    QVar1 = local_48[0x20];
  }
  else {
    if (*(int *)local_30 != -1) {
      do {
        iVar6 = *(int *)local_30;
        cVar4 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_30,0x10);
        if (bVar2) {
          *(int *)local_30 = iVar6 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar6 + -1 == 0) goto LAB_006a9670;
    }
    QVar1 = local_48[0x20];
  }
  if (QVar1 != (QTextStream)0x0) {
                    /* try { // try from 006a968c to 006a968f has its CatchHandler @ 006a9738 */
    QTextStream::operator<<(local_48,' ');
  }
                    /* try { // try from 006a9400 to 006a9403 has its CatchHandler @ 006a9738 */
  QDateTime::currentDateTime();
                    /* try { // try from 006a9410 to 006a9413 has its CatchHandler @ 006a9708 */
  local_38 = (QArrayData *)QString::fromAscii_helper("yyyy-MM-dd hh:mm:ss.zzz",0x17);
                    /* try { // try from 006a942c to 006a942f has its CatchHandler @ 006a976c */
  QDateTime::toString(aQStack_40);
                    /* try { // try from 006a9444 to 006a946f has its CatchHandler @ 006a9764 */
  QDebug::putString((QChar *)&local_48,(ulong)(local_30 + *(long *)(local_30 + 0x10)));
  if (local_48[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_48,' ');
  }
  pQVar3 = local_48;
  QString::fromUtf8_helper(" ,callstate: ",0xd);
                    /* try { // try from 006a9478 to 006a947b has its CatchHandler @ 006a9740 */
  QTextStream::operator<<(pQVar3,(QString *)&local_28);
  if (*(int *)local_28 == 0) {
LAB_006a9698:
    QArrayData::deallocate(local_28,2,8);
    QVar1 = local_48[0x20];
  }
  else {
    if (*(int *)local_28 != -1) {
      do {
        iVar6 = *(int *)local_28;
        cVar4 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar2) {
          *(int *)local_28 = iVar6 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar6 + -1 == 0) goto LAB_006a9698;
    }
    QVar1 = local_48[0x20];
  }
  if (QVar1 != (QTextStream)0x0) {
                    /* try { // try from 006a96e4 to 006a96ff has its CatchHandler @ 006a9764 */
    QTextStream::operator<<(local_48,' ');
  }
                    /* try { // try from 006a94b0 to 006a94bf has its CatchHandler @ 006a9764 */
  lVar7 = FUN_0061ae00();
  QTextStream::operator<<(local_48,*(int *)(lVar7 + 0x68));
  if (local_48[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_48,' ');
  }
  if (*(int *)local_30 == 0) {
LAB_006a96d0:
    QArrayData::deallocate(local_30,2,8);
  }
  else if (*(int *)local_30 != -1) {
    do {
      iVar6 = *(int *)local_30;
      cVar4 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_30,0x10);
      if (bVar2) {
        *(int *)local_30 = iVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar6 + -1 == 0) goto LAB_006a96d0;
  }
  if (*(int *)local_38 != 0) {
    if (*(int *)local_38 == -1) goto LAB_006a951c;
    do {
      iVar6 = *(int *)local_38;
      cVar4 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_38,0x10);
      if (bVar2) {
        *(int *)local_38 = iVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar6 + -1 != 0) goto LAB_006a951c;
  }
  QArrayData::deallocate(local_38,2,8);
LAB_006a951c:
  QDateTime::~QDateTime((QDateTime *)aQStack_40);
  QDebug::~QDebug((QDebug *)&local_48);
  DashboardPage::updateBackKeyRegistration(param_1);
  FUN_006a8858(param_1);
  (**(code **)(**(long **)(param_1 + 0x40) + 0x40))(*(long **)(param_1 + 0x40),4,10000);
  FUN_006a88a8(param_1,0);
  iVar6 = *(int *)(param_1 + 0x70);
  if (1 < **(uint **)(param_1 + 0x28)) {
    FUN_0060cd50(param_1 + 0x28,(*(uint **)(param_1 + 0x28))[1]);
  }
  iVar5 = QVariant::toInt(*(bool **)(*(long *)(param_1 + 0x28) +
                                     ((long)*(int *)(*(long *)(param_1 + 0x28) + 8) + (long)iVar6) *
                                     8 + 0x10));
  DashboardPage::signalChangeLeftWindowIndex(param_1,iVar6,iVar5);
  FUN_005fccb0();
  cVar4 = FUN_005fc9b8();
  if (cVar4 != '\0') {
    (**(code **)(**(long **)(param_1 + 0x40) + 0x30))(*(long **)(param_1 + 0x40),2);
    (**(code **)(**(long **)(param_1 + 0x40) + 0x30))(*(long **)(param_1 + 0x40),3);
  }
  FUN_006a88c8(param_1,1);
  iVar6 = *(int *)(param_1 + 0x70);
  if (1 < **(uint **)(param_1 + 0x28)) {
    FUN_0060cd50(param_1 + 0x28,(*(uint **)(param_1 + 0x28))[1]);
  }
  iVar6 = QVariant::toInt(*(bool **)(*(long *)(param_1 + 0x28) +
                                     ((long)*(int *)(*(long *)(param_1 + 0x28) + 8) + (long)iVar6) *
                                     8 + 0x10));
  uVar8 = FUN_0061ae00();
  FUN_0061a040(uVar8,iVar6 == 1);
  return;
}

