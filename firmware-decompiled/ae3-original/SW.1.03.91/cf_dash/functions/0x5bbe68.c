// 功能：调用 OtaData::updatePercentageChanged 处理状态变化。
// rea decompile_all
// name: FUN_005bbe68
// address: 0x5bbe68
// body: available
// range: 0x5bbe68-0x5bc05f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005bbe68(OtaData *param_1)

{
  char cVar1;
  bool bVar2;
  QArrayData *pQVar3;
  undefined8 uVar4;
  int iVar5;
  QTextStream *local_28;
  undefined8 *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (*(int *)(param_1 + 0x6c) == 0) goto LAB_005bbf4c;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  OtaData::updatePercentageChanged(param_1);
  local_10 = 0;
  local_20 = (undefined8 *)0x2;
  uStack_18 = 0;
  local_8 = "default";
  QMessageLogger::debug();
                    /* try { // try from 005bbec8 to 005bbecb has its CatchHandler @ 005bc07c */
  pQVar3 = (QArrayData *)QString::fromAscii_helper("updatePercentage",0x10);
                    /* try { // try from 005bbee4 to 005bbeff has its CatchHandler @ 005bc060 */
  QDebug::putString((QChar *)&local_28,(ulong)(pQVar3 + *(long *)(pQVar3 + 0x10)));
  if (local_28[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_28,' ');
  }
  QTextStream::operator<<(local_28,0);
  if (local_28[0x20] == (QTextStream)0x0) {
    iVar5 = *(int *)pQVar3;
    if (iVar5 == 0) goto LAB_005bbf38;
LAB_005bbf18:
    if (iVar5 != -1) {
      do {
        iVar5 = *(int *)pQVar3;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
        if (bVar2) {
          *(int *)pQVar3 = iVar5 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar5 + -1 == 0) goto LAB_005bbf38;
    }
  }
  else {
                    /* try { // try from 005bc03c to 005bc057 has its CatchHandler @ 005bc060 */
    QTextStream::operator<<(local_28,' ');
    iVar5 = *(int *)pQVar3;
    if (iVar5 != 0) goto LAB_005bbf18;
LAB_005bbf38:
    QArrayData::deallocate(pQVar3,2,8);
  }
  QDebug::~QDebug((QDebug *)&local_28);
LAB_005bbf4c:
  uVar4 = FUN_005efa10();
  local_20 = &local_10;
  FUN_005bb510(&local_20,"OTA_PAGE","");
                    /* try { // try from 005bbf7c to 005bbf7f has its CatchHandler @ 005bc0a8 */
  FUN_005f2dc0(uVar4,&local_20);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  uVar4 = FUN_005efa10();
  local_20 = &local_10;
  FUN_005bb510(&local_20,"OTA_DETAIL_PAGE","");
                    /* try { // try from 005bbfc4 to 005bbfc7 has its CatchHandler @ 005bc084 */
  FUN_005f2dc0(uVar4,&local_20);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  param_1[0xd9] = (OtaData)0x0;
  _mmi_vlog(6,"OtaData",0x118,
            "switchUpgradeFinishPage: hidePage called, OTA_PAGE and OtaDetail are hidden");
  param_1[0x54] = (OtaData)0x0;
  OtaData::showOtaDownloadPageChanged(param_1);
  param_1[0x55] = (OtaData)0x0;
  OtaData::showOtaWaitPageChanged(param_1);
  param_1[0x56] = (OtaData)0x0;
  OtaData::showOtaErrorPageChanged(param_1);
  param_1[0xd8] = (OtaData)0x1;
  return;
}

