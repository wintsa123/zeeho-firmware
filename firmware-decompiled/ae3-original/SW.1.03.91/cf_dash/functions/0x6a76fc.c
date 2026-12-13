// 功能：功能未能确认；可见对 QMessageLogger::debug、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_006a76fc
// address: 0x6a76fc
// body: available
// range: 0x6a76fc-0x6a794f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_006a76fc(ConfirmDialogReminder *param_1,uint param_2,uint param_3)

{
  int iVar1;
  QTextStream QVar2;
  char cVar3;
  bool bVar4;
  QTextStream *pQVar5;
  undefined8 uVar6;
  QTextStream *local_38;
  QArrayData *local_30;
  QArrayData *local_28;
  undefined8 local_20;
  char *pcStack_18;
  char *local_10;
  char *pcStack_8;
  
  param_2 = param_2 & 0xff;
  local_20 = 0x3200000002;
  pcStack_18 = "../../CfZeehoDashboard/page/confirmDialogReminder.cpp";
  local_10 = "keyEvent";
  pcStack_8 = "default";
  QMessageLogger::debug();
  pQVar5 = local_38;
                    /* try { // try from 006a7770 to 006a7773 has its CatchHandler @ 006a796c */
  QString::fromUtf8_helper("keyEvent button:",0x10);
                    /* try { // try from 006a777c to 006a777f has its CatchHandler @ 006a7950 */
  QTextStream::operator<<(pQVar5,(QString *)&local_30);
  if (*(int *)local_30 == 0) {
LAB_006a7870:
    QArrayData::deallocate(local_30,2,8);
    QVar2 = local_38[0x20];
  }
  else {
    if (*(int *)local_30 != -1) {
      do {
        iVar1 = *(int *)local_30;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_30,0x10);
        if (bVar4) {
          *(int *)local_30 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 + -1 == 0) goto LAB_006a7870;
    }
    QVar2 = local_38[0x20];
  }
  if (QVar2 != (QTextStream)0x0) {
    QTextStream::operator<<(local_38,' ');
  }
                    /* try { // try from 006a77bc to 006a77e7 has its CatchHandler @ 006a796c */
  QTextStream::operator<<(local_38,param_2);
  if (local_38[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_38,' ');
  }
  pQVar5 = local_38;
  QString::fromUtf8_helper("pressType:",10);
                    /* try { // try from 006a77f0 to 006a77f3 has its CatchHandler @ 006a7974 */
  QTextStream::operator<<(pQVar5,(QString *)&local_28);
  if (*(int *)local_28 == 0) {
LAB_006a78a0:
    QArrayData::deallocate(local_28,2,8);
    QVar2 = local_38[0x20];
  }
  else {
    if (*(int *)local_28 != -1) {
      do {
        iVar1 = *(int *)local_28;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar4) {
          *(int *)local_28 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 + -1 == 0) goto LAB_006a78a0;
    }
    QVar2 = local_38[0x20];
  }
  if (QVar2 != (QTextStream)0x0) {
    QTextStream::operator<<(local_38,' ');
  }
                    /* try { // try from 006a7830 to 006a78c3 has its CatchHandler @ 006a796c */
  QTextStream::operator<<(local_38,param_3 & 0xff);
  if (local_38[0x20] != (QTextStream)0x0) {
                    /* try { // try from 006a790c to 006a791b has its CatchHandler @ 006a796c */
    QTextStream::operator<<(local_38,' ');
  }
  QDebug::~QDebug((QDebug *)&local_38);
  if ((param_3 & 0xff) == 0x10) {
    if (param_2 == 6) {
      ConfirmDialogReminder::checkConfirmDialogReminder(param_1);
      uVar6 = FUN_005efa10();
      FUN_005f2f80(uVar6,param_1);
      return 1;
    }
    if (param_2 == 7) {
      ConfirmDialogReminder::cancelConfirmDialogReminder(param_1);
      uVar6 = FUN_005efa10();
      FUN_005f2f80(uVar6,param_1);
      return 1;
    }
  }
  return 1;
}

