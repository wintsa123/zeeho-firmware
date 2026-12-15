// 功能：DashboardPage：更新 BackKeyRegistration。
// rea decompile_all
// name: DashboardPage::updateBackKeyRegistration
// address: 0x6a7d60
// body: available
// range: 0x6a7d60-0x6a8063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DashboardPage::updateBackKeyRegistration() */

void __thiscall DashboardPage::updateBackKeyRegistration(DashboardPage *this)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  QTextStream QVar5;
  char cVar6;
  bool bVar7;
  QTextStream *pQVar8;
  long lVar9;
  QTextStream *local_40;
  QArrayData *local_38;
  QArrayData *local_30;
  QArrayData *local_28;
  undefined8 local_20;
  char *pcStack_18;
  char *local_10;
  char *pcStack_8;
  
  lVar9 = FUN_0061ae00();
  iVar3 = *(int *)(lVar9 + 0x68);
  lVar9 = FUN_0061ae00();
  local_20 = 0x26600000002;
  pcStack_18 = "../../CfZeehoDashboard/page/dashboardpage.cpp";
  cVar4 = *(char *)(lVar9 + 0x88);
  local_10 = "updateBackKeyRegistration";
  pcStack_8 = "default";
  QMessageLogger::debug();
  pQVar8 = local_40;
                    /* try { // try from 006a7dd8 to 006a7ddb has its CatchHandler @ 006a8084 */
  QString::fromUtf8_helper("updateBackKeyRegistration: callState=",0x25);
                    /* try { // try from 006a7de4 to 006a7de7 has its CatchHandler @ 006a8080 */
  QTextStream::operator<<(pQVar8,(QString *)&local_38);
  if (*(int *)local_38 == 0) {
LAB_006a7f80:
    QArrayData::deallocate(local_38,2,8);
    QVar5 = local_40[0x20];
  }
  else {
    if (*(int *)local_38 != -1) {
      do {
        iVar2 = *(int *)local_38;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(local_38,0x10);
        if (bVar7) {
          *(int *)local_38 = iVar2 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar2 + -1 == 0) goto LAB_006a7f80;
    }
    QVar5 = local_40[0x20];
  }
  if (QVar5 != (QTextStream)0x0) {
                    /* try { // try from 006a7fa0 to 006a8003 has its CatchHandler @ 006a8084 */
    QTextStream::operator<<(local_40,' ');
  }
                    /* try { // try from 006a7e24 to 006a7e4f has its CatchHandler @ 006a8084 */
  QTextStream::operator<<(local_40,iVar3);
  if (local_40[0x20] != (QTextStream)0x0) {
                    /* try { // try from 006a803c to 006a805b has its CatchHandler @ 006a8084 */
    QTextStream::operator<<(local_40,' ');
  }
  pQVar8 = local_40;
  QString::fromUtf8_helper(", isPhoneTab=",0xd);
                    /* try { // try from 006a7e58 to 006a7e5b has its CatchHandler @ 006a8064 */
  QTextStream::operator<<(pQVar8,(QString *)&local_30);
  if (*(int *)local_30 == 0) {
LAB_006a7fe0:
    QArrayData::deallocate(local_30,2,8);
    QVar5 = local_40[0x20];
  }
  else {
    if (*(int *)local_30 != -1) {
      do {
        iVar2 = *(int *)local_30;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(local_30,0x10);
        if (bVar7) {
          *(int *)local_30 = iVar2 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar2 + -1 == 0) goto LAB_006a7fe0;
    }
    QVar5 = local_40[0x20];
  }
  if (QVar5 != (QTextStream)0x0) {
    QTextStream::operator<<(local_40,' ');
  }
  pcVar1 = "false";
  if (cVar4 != '\0') {
    pcVar1 = "true";
  }
                    /* try { // try from 006a7eac to 006a7ed7 has its CatchHandler @ 006a8084 */
  QTextStream::operator<<(local_40,pcVar1);
  if (local_40[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_40,' ');
  }
  pQVar8 = local_40;
  QString::fromUtf8_helper(", shouldRegister=",0x11);
                    /* try { // try from 006a7ee0 to 006a7ee3 has its CatchHandler @ 006a808c */
  QTextStream::operator<<(pQVar8,(QString *)&local_28);
  if (*(int *)local_28 == 0) {
LAB_006a7fb0:
    QArrayData::deallocate(local_28,2,8);
    QVar5 = local_40[0x20];
  }
  else {
    if (*(int *)local_28 != -1) {
      do {
        iVar2 = *(int *)local_28;
        cVar4 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar7) {
          *(int *)local_28 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar2 + -1 == 0) goto LAB_006a7fb0;
    }
    QVar5 = local_40[0x20];
  }
  if (QVar5 != (QTextStream)0x0) {
    QTextStream::operator<<(local_40,' ');
  }
  pcVar1 = "false";
  if (iVar3 != 0) {
    pcVar1 = "true";
  }
                    /* try { // try from 006a7f34 to 006a7f37 has its CatchHandler @ 006a8084 */
  QTextStream::operator<<(local_40,pcVar1);
  if (local_40[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_40,' ');
  }
  QDebug::~QDebug((QDebug *)&local_40);
  if (iVar3 == 0) {
    (**(code **)(**(long **)(this + 0x40) + 0x28))(*(long **)(this + 0x40),7);
    return;
  }
  (**(code **)(**(long **)(this + 0x40) + 0x20))(*(long **)(this + 0x40),7);
  return;
}

