// 功能：功能未能确认；记录 OtaData 日志“switchUpgradeFailedPage”。
// rea decompile_all
// name: FUN_005bb870
// address: 0x5bb870
// body: available
// range: 0x5bb870-0x5bbbc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005bb870(OtaData *param_1)

{
  char cVar1;
  bool bVar2;
  QArrayData *pQVar3;
  int iVar4;
  QTextStream *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (*(int *)(param_1 + 0x68) != 4) {
    *(undefined4 *)(param_1 + 0x68) = 4;
    OtaData::subOtaPagetSwitchChanged(param_1);
    local_10 = 0;
    local_20 = 2;
    uStack_18 = 0;
    local_8 = "default";
    QMessageLogger::debug();
                    /* try { // try from 005bb8cc to 005bb8cf has its CatchHandler @ 005bbbc4 */
    pQVar3 = (QArrayData *)QString::fromAscii_helper("subOtaPagetSwitch",0x11);
                    /* try { // try from 005bb8e8 to 005bb903 has its CatchHandler @ 005bbbf4 */
    QDebug::putString((QChar *)&local_28,(ulong)(pQVar3 + *(long *)(pQVar3 + 0x10)));
    if (local_28[0x20] != (QTextStream)0x0) {
                    /* try { // try from 005bbbb8 to 005bbbbb has its CatchHandler @ 005bbbf4 */
      QTextStream::operator<<(local_28,' ');
    }
    QTextStream::operator<<(local_28,4);
    if (local_28[0x20] == (QTextStream)0x0) {
      iVar4 = *(int *)pQVar3;
      if (iVar4 == 0) goto LAB_005bb940;
LAB_005bb91c:
      if (iVar4 != -1) {
        do {
          iVar4 = *(int *)pQVar3;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
          if (bVar2) {
            *(int *)pQVar3 = iVar4 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar4 + -1 == 0) goto LAB_005bb940;
      }
    }
    else {
                    /* try { // try from 005bbb50 to 005bbb53 has its CatchHandler @ 005bbbf4 */
      QTextStream::operator<<(local_28,' ');
      iVar4 = *(int *)pQVar3;
      if (iVar4 != 0) goto LAB_005bb91c;
LAB_005bb940:
      QArrayData::deallocate(pQVar3,2,8);
    }
    QDebug::~QDebug((QDebug *)&local_28);
  }
  if (*(int *)(param_1 + 0x70) != 4) {
    *(undefined4 *)(param_1 + 0x70) = 4;
    OtaData::otaErrorStatusChanged(param_1);
    local_10 = 0;
    local_20 = 2;
    uStack_18 = 0;
    local_8 = "default";
    QMessageLogger::debug();
                    /* try { // try from 005bb9a4 to 005bb9a7 has its CatchHandler @ 005bbbf0 */
    pQVar3 = (QArrayData *)QString::fromAscii_helper("otaErrorStatus",0xe);
                    /* try { // try from 005bb9c0 to 005bb9db has its CatchHandler @ 005bbbec */
    QDebug::putString((QChar *)&local_28,(ulong)(pQVar3 + *(long *)(pQVar3 + 0x10)));
    if (local_28[0x20] != (QTextStream)0x0) {
                    /* try { // try from 005bbb68 to 005bbb7b has its CatchHandler @ 005bbbec */
      QTextStream::operator<<(local_28,' ');
    }
    QTextStream::operator<<(local_28,4);
    if (local_28[0x20] == (QTextStream)0x0) {
      iVar4 = *(int *)pQVar3;
      if (iVar4 == 0) goto LAB_005bba18;
LAB_005bb9f4:
      if (iVar4 != -1) {
        do {
          iVar4 = *(int *)pQVar3;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
          if (bVar2) {
            *(int *)pQVar3 = iVar4 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar4 + -1 == 0) goto LAB_005bba18;
      }
    }
    else {
      QTextStream::operator<<(local_28,' ');
      iVar4 = *(int *)pQVar3;
      if (iVar4 != 0) goto LAB_005bb9f4;
LAB_005bba18:
      QArrayData::deallocate(pQVar3,2,8);
    }
    QDebug::~QDebug((QDebug *)&local_28);
  }
  param_1[0xd8] = (OtaData)0x1;
  if (*(int *)(param_1 + 0x6c) == 0) goto LAB_005bbb04;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  OtaData::updatePercentageChanged(param_1);
  local_10 = 0;
  local_20 = 2;
  uStack_18 = 0;
  local_8 = "default";
  QMessageLogger::debug();
                    /* try { // try from 005bba7c to 005bba7f has its CatchHandler @ 005bbbe8 */
  pQVar3 = (QArrayData *)QString::fromAscii_helper("updatePercentage",0x10);
                    /* try { // try from 005bba98 to 005bbab3 has its CatchHandler @ 005bbbd8 */
  QDebug::putString((QChar *)&local_28,(ulong)(pQVar3 + *(long *)(pQVar3 + 0x10)));
  if (local_28[0x20] != (QTextStream)0x0) {
                    /* try { // try from 005bbb90 to 005bbba3 has its CatchHandler @ 005bbbd8 */
    QTextStream::operator<<(local_28,' ');
  }
  QTextStream::operator<<(local_28,0);
  if (local_28[0x20] == (QTextStream)0x0) {
    iVar4 = *(int *)pQVar3;
    if (iVar4 == 0) goto LAB_005bbaf0;
LAB_005bbacc:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)pQVar3;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
        if (bVar2) {
          *(int *)pQVar3 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) goto LAB_005bbaf0;
    }
  }
  else {
    QTextStream::operator<<(local_28,' ');
    iVar4 = *(int *)pQVar3;
    if (iVar4 != 0) goto LAB_005bbacc;
LAB_005bbaf0:
    QArrayData::deallocate(pQVar3,2,8);
  }
  QDebug::~QDebug((QDebug *)&local_28);
LAB_005bbb04:
  (**(code **)(**(long **)(param_1 + 0x20) + 0x10))(*(long **)(param_1 + 0x20),0x39);
  _mmi_vlog(6,"OtaData",0x105,"switchUpgradeFailedPage");
  OtaData::showOtaPage(param_1);
  return;
}

