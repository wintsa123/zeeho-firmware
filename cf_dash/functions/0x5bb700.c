// 功能：功能未能确认；记录 OtaData 日志“switchUpgradingPage”。
// rea decompile_all
// name: FUN_005bb700
// address: 0x5bb700
// body: available
// range: 0x5bb700-0x5bb84b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005bb700(OtaData *param_1)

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
  
  param_1[0xd8] = (OtaData)0x0;
  _mmi_vlog(6,"OtaData",0xfa,"switchUpgradingPage");
  if (*(int *)(param_1 + 0x68) == 3) goto LAB_005bb810;
  *(undefined4 *)(param_1 + 0x68) = 3;
  OtaData::subOtaPagetSwitchChanged(param_1);
  local_10 = 0;
  local_20 = 2;
  uStack_18 = 0;
  local_8 = "default";
  QMessageLogger::debug();
                    /* try { // try from 005bb784 to 005bb787 has its CatchHandler @ 005bb868 */
  pQVar3 = (QArrayData *)QString::fromAscii_helper("subOtaPagetSwitch",0x11);
                    /* try { // try from 005bb7a0 to 005bb7bb has its CatchHandler @ 005bb84c */
  QDebug::putString((QChar *)&local_28,(ulong)(pQVar3 + *(long *)(pQVar3 + 0x10)));
  if (local_28[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_28,' ');
  }
  QTextStream::operator<<(local_28,3);
  if (local_28[0x20] == (QTextStream)0x0) {
    iVar4 = *(int *)pQVar3;
    if (iVar4 == 0) goto LAB_005bb7f8;
LAB_005bb7d4:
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
      if (iVar4 + -1 == 0) goto LAB_005bb7f8;
    }
  }
  else {
                    /* try { // try from 005bb828 to 005bb843 has its CatchHandler @ 005bb84c */
    QTextStream::operator<<(local_28,' ');
    iVar4 = *(int *)pQVar3;
    if (iVar4 != 0) goto LAB_005bb7d4;
LAB_005bb7f8:
    QArrayData::deallocate(pQVar3,2,8);
  }
  QDebug::~QDebug((QDebug *)&local_28);
LAB_005bb810:
  OtaData::showOtaPage(param_1);
  return;
}

