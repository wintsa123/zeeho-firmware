// 功能：功能未能确认；可见对 QMessageLogger::debug、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_006a88e4
// address: 0x6a88e4
// body: available
// range: 0x6a88e4-0x6a8b3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006a88e4(long param_1)

{
  int iVar1;
  QTextStream QVar2;
  bool bVar3;
  QTextStream *this;
  char cVar4;
  QTextStream *local_40;
  QString aQStack_38 [8];
  QArrayData *local_30;
  QArrayData *local_28;
  undefined8 local_20;
  char *local_18;
  char *local_10;
  char *local_8;
  
  local_20 = 0x7c00000002;
  local_10 = "onStop";
  local_18 = "../../CfZeehoDashboard/page/dashboardpage.cpp";
  local_8 = "default";
  QMessageLogger::debug();
  this = local_40;
                    /* try { // try from 006a895c to 006a895f has its CatchHandler @ 006a8b90 */
  QString::fromUtf8_helper("DashboardPage onStop: ",0x16);
                    /* try { // try from 006a8968 to 006a896b has its CatchHandler @ 006a8b7c */
  QTextStream::operator<<(this,(QString *)&local_28);
  if (*(int *)local_28 == 0) {
LAB_006a8ae0:
    QArrayData::deallocate(local_28,2,8);
    QVar2 = local_40[0x20];
  }
  else {
    if (*(int *)local_28 != -1) {
      do {
        iVar1 = *(int *)local_28;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar3) {
          *(int *)local_28 = iVar1 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar1 + -1 == 0) goto LAB_006a8ae0;
    }
    QVar2 = local_40[0x20];
  }
  if (QVar2 != (QTextStream)0x0) {
                    /* try { // try from 006a8afc to 006a8aff has its CatchHandler @ 006a8b90 */
    QTextStream::operator<<(local_40,' ');
  }
                    /* try { // try from 006a89a8 to 006a89ab has its CatchHandler @ 006a8b90 */
  QDateTime::currentDateTime();
                    /* try { // try from 006a89b8 to 006a89bb has its CatchHandler @ 006a8b3c */
  local_30 = (QArrayData *)QString::fromAscii_helper("yyyy-MM-dd hh:mm:ss.zzz",0x17);
                    /* try { // try from 006a89d4 to 006a89d7 has its CatchHandler @ 006a8b98 */
  QDateTime::toString(aQStack_38);
                    /* try { // try from 006a89ec to 006a89ef has its CatchHandler @ 006a8b5c */
  QDebug::putString((QChar *)&local_40,(ulong)(local_28 + *(long *)(local_28 + 0x10)));
  if (local_40[0x20] != (QTextStream)0x0) {
                    /* try { // try from 006a8b34 to 006a8b37 has its CatchHandler @ 006a8b5c */
    QTextStream::operator<<(local_40,' ');
  }
  if (*(int *)local_28 == 0) {
LAB_006a8b20:
    QArrayData::deallocate(local_28,2,8);
  }
  else if (*(int *)local_28 != -1) {
    do {
      iVar1 = *(int *)local_28;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar3) {
        *(int *)local_28 = iVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar1 + -1 == 0) goto LAB_006a8b20;
  }
  if (*(int *)local_30 != 0) {
    if (*(int *)local_30 == -1) goto LAB_006a8a4c;
    do {
      iVar1 = *(int *)local_30;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_30,0x10);
      if (bVar3) {
        *(int *)local_30 = iVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar1 + -1 != 0) goto LAB_006a8a4c;
  }
  QArrayData::deallocate(local_30,2,8);
LAB_006a8a4c:
  QDateTime::~QDateTime((QDateTime *)aQStack_38);
  QDebug::~QDebug((QDebug *)&local_40);
  (**(code **)(**(long **)(param_1 + 0x40) + 0x48))(*(long **)(param_1 + 0x40),4);
  FUN_005fccb0();
  cVar4 = FUN_005fc9b8();
  if (cVar4 != '\0') {
    (**(code **)(**(long **)(param_1 + 0x40) + 0x30))(*(long **)(param_1 + 0x40),2);
    (**(code **)(**(long **)(param_1 + 0x40) + 0x30))(*(long **)(param_1 + 0x40),3);
  }
  FUN_006a88c8(param_1,0);
  return;
}

