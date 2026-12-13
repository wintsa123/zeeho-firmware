// 功能：功能未能确认；可见对 QMessageLogger::debug、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_006951b0
// address: 0x6951b0
// body: available
// range: 0x6951b0-0x69547b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_006951b0(long param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  QTextStream QVar3;
  char cVar4;
  bool bVar5;
  QTextStream *pQVar6;
  bool bVar7;
  QTextStream *local_40;
  QArrayData *local_38;
  QArrayData *local_30;
  QArrayData *local_28;
  undefined8 local_20;
  char *pcStack_18;
  char *local_10;
  char *local_8;
  
  if (param_2 == 0x12) {
    bVar7 = *(int *)(*(long *)(param_1 + 0x88) + 0x38) != 3;
  }
  else {
    bVar7 = true;
    if ((param_2 != 0x13) && (param_2 == 0x11)) {
      bVar7 = *(int *)(*(long *)(param_1 + 0x88) + 0x3c) != 3;
    }
  }
  local_20 = 0x21e00000002;
  pcStack_18 = "../../CfZeehoDashboard/page/settings/settingspagenew.cpp";
  local_10 = "getSettingEnable";
  local_8 = "default";
  QMessageLogger::debug();
  pQVar6 = local_40;
                    /* try { // try from 00695230 to 00695233 has its CatchHandler @ 0069547c */
  QString::fromUtf8_helper("../../CfZeehoDashboard/page/settings/settingspagenew.cpp",0x38);
                    /* try { // try from 0069523c to 0069523f has its CatchHandler @ 006954a8 */
  QTextStream::operator<<(pQVar6,(QString *)&local_38);
  if (*(int *)local_38 == 0) {
LAB_00695390:
    QArrayData::deallocate(local_38,2,8);
    QVar3 = local_40[0x20];
  }
  else {
    if (*(int *)local_38 != -1) {
      do {
        iVar2 = *(int *)local_38;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_38,0x10);
        if (bVar5) {
          *(int *)local_38 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar2 + -1 == 0) goto LAB_00695390;
    }
    QVar3 = local_40[0x20];
  }
  if (QVar3 != (QTextStream)0x0) {
    QTextStream::operator<<(local_40,' ');
  }
                    /* try { // try from 0069527c to 006952a3 has its CatchHandler @ 0069547c */
  QTextStream::operator<<(local_40,0x21e);
  if (local_40[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_40,' ');
  }
  pQVar6 = local_40;
  QString::fromUtf8_helper("getSettingEnable",0x10);
                    /* try { // try from 006952ac to 006952af has its CatchHandler @ 00695490 */
  QTextStream::operator<<(pQVar6,(QString *)&local_30);
  if (*(int *)local_30 == 0) {
LAB_006953f0:
    QArrayData::deallocate(local_30,2,8);
    QVar3 = local_40[0x20];
  }
  else {
    if (*(int *)local_30 != -1) {
      do {
        iVar2 = *(int *)local_30;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_30,0x10);
        if (bVar5) {
          *(int *)local_30 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar2 + -1 == 0) goto LAB_006953f0;
    }
    QVar3 = local_40[0x20];
  }
  if (QVar3 != (QTextStream)0x0) {
    QTextStream::operator<<(local_40,' ');
  }
  pQVar6 = local_40;
                    /* try { // try from 006952fc to 006952ff has its CatchHandler @ 0069547c */
  QString::fromUtf8_helper("value",5);
                    /* try { // try from 00695308 to 0069530b has its CatchHandler @ 006954a4 */
  QTextStream::operator<<(pQVar6,(QString *)&local_28);
  if (*(int *)local_28 == 0) {
LAB_006953c0:
    QArrayData::deallocate(local_28,2,8);
    QVar3 = local_40[0x20];
  }
  else {
    if (*(int *)local_28 != -1) {
      do {
        iVar2 = *(int *)local_28;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar5) {
          *(int *)local_28 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar2 + -1 == 0) goto LAB_006953c0;
    }
    QVar3 = local_40[0x20];
  }
  if (QVar3 != (QTextStream)0x0) {
    QTextStream::operator<<(local_40,' ');
  }
  pcVar1 = "false";
  if (bVar7 != false) {
    pcVar1 = "true";
  }
                    /* try { // try from 0069535c to 0069545f has its CatchHandler @ 0069547c */
  QTextStream::operator<<(local_40,pcVar1);
  if (local_40[0x20] == (QTextStream)0x0) {
    QDebug::~QDebug((QDebug *)&local_40);
    return bVar7;
  }
  QTextStream::operator<<(local_40,' ');
  QDebug::~QDebug((QDebug *)&local_40);
  return bVar7;
}

