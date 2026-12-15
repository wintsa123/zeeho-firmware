// 功能：功能未能确认；可见对 QMessageLogger::debug、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_006a3f48
// address: 0x6a3f48
// body: available
// range: 0x6a3f48-0x6a41e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_006a3f48(undefined8 param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  QTextStream QVar3;
  char cVar4;
  bool bVar5;
  QTextStream *pQVar6;
  long lVar7;
  undefined8 uVar8;
  QTextStream *local_38;
  QArrayData *local_30;
  QArrayData *local_28;
  long local_20;
  char *pcStack_18;
  char *local_10;
  char *pcStack_8;
  
  param_2 = param_2 & 0xff;
  local_20 = 0x2b00000002;
  pcStack_18 = "../../CfZeehoDashboard/page/messagecenterpage.cpp";
  local_10 = "keyEvent";
  pcStack_8 = "default";
  QMessageLogger::debug();
  pQVar6 = local_38;
                    /* try { // try from 006a3fc0 to 006a3fc3 has its CatchHandler @ 006a4208 */
  QString::fromUtf8_helper("keyEvent button:",0x10);
                    /* try { // try from 006a3fcc to 006a3fcf has its CatchHandler @ 006a4204 */
  QTextStream::operator<<(pQVar6,(QString *)&local_30);
  if (*(int *)local_30 == 0) {
LAB_006a40c0:
    QArrayData::deallocate(local_30,2,8);
    QVar3 = local_38[0x20];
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
      if (iVar2 + -1 == 0) goto LAB_006a40c0;
    }
    QVar3 = local_38[0x20];
  }
  if (QVar3 != (QTextStream)0x0) {
    QTextStream::operator<<(local_38,' ');
  }
                    /* try { // try from 006a400c to 006a4037 has its CatchHandler @ 006a4208 */
  QTextStream::operator<<(local_38,param_2);
  if (local_38[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_38,' ');
  }
  pQVar6 = local_38;
  QString::fromUtf8_helper("pressType:",10);
                    /* try { // try from 006a4040 to 006a4043 has its CatchHandler @ 006a41e8 */
  QTextStream::operator<<(pQVar6,(QString *)&local_28);
  if (*(int *)local_28 == 0) {
LAB_006a40f0:
    QArrayData::deallocate(local_28,2,8);
    QVar3 = local_38[0x20];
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
      if (iVar2 + -1 == 0) goto LAB_006a40f0;
    }
    QVar3 = local_38[0x20];
  }
  if (QVar3 != (QTextStream)0x0) {
    QTextStream::operator<<(local_38,' ');
  }
                    /* try { // try from 006a4080 to 006a4113 has its CatchHandler @ 006a4208 */
  QTextStream::operator<<(local_38,param_3 & 0xff);
  if (local_38[0x20] != (QTextStream)0x0) {
                    /* try { // try from 006a4148 to 006a4157 has its CatchHandler @ 006a4208 */
    QTextStream::operator<<(local_38,' ');
  }
  QDebug::~QDebug((QDebug *)&local_38);
  if ((param_3 & 0xff) == 0x10) {
    if (param_2 == 3) {
      lVar7 = FUN_00622910();
      FUN_005bfc40(&local_20,lVar7 + 0x10);
      iVar2 = *(int *)(local_20 + 0xc) - *(int *)(local_20 + 8);
      FUN_005bfc08(&local_20);
      if (0 < iVar2) {
        lVar7 = FUN_00622910();
        iVar2 = iVar2 + -1;
        iVar1 = *(int *)(lVar7 + 0x18) + 1;
        if (iVar2 < iVar1) {
          iVar1 = iVar2;
        }
        uVar8 = FUN_00622910();
        FUN_00623fd8(uVar8,iVar1);
      }
    }
    else if (param_2 < 4) {
      if (param_2 == 2) {
        lVar7 = FUN_00622910();
        iVar2 = *(int *)(lVar7 + 0x18) + -1;
        if (iVar2 < 0) {
          iVar2 = 0;
        }
        uVar8 = FUN_00622910();
        FUN_00623fd8(uVar8,iVar2);
      }
    }
    else if (param_2 == 6) {
      FUN_00622910();
      FUN_006237f8();
    }
    else if (param_2 == 7) {
      FUN_005ef5c8(param_1);
    }
  }
  return 1;
}

