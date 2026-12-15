// 功能：功能未能确认；可见对 QMessageLogger::debug、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_006a7d5c
// address: 0x6a7d5c
// body: available
// range: 0x6a7d5c-0x6a7d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006a7d5c(long param_1)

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
  QTextStream *pQStack_40;
  QArrayData *pQStack_38;
  QArrayData *pQStack_30;
  QArrayData *pQStack_28;
  undefined8 uStack_20;
  char *pcStack_18;
  char *pcStack_10;
  char *pcStack_8;
  
  lVar9 = FUN_0061ae00();
  iVar3 = *(int *)(lVar9 + 0x68);
  lVar9 = FUN_0061ae00();
  uStack_20 = 0x26600000002;
  pcStack_18 = "../../CfZeehoDashboard/page/dashboardpage.cpp";
  cVar4 = *(char *)(lVar9 + 0x88);
  pcStack_10 = "updateBackKeyRegistration";
  pcStack_8 = "default";
  QMessageLogger::debug();
  pQVar8 = pQStack_40;
  QString::fromUtf8_helper("updateBackKeyRegistration: callState=",0x25);
  QTextStream::operator<<(pQVar8,(QString *)&pQStack_38);
  if (*(int *)pQStack_38 == 0) {
LAB_006a7f80:
    QArrayData::deallocate(pQStack_38,2,8);
    QVar5 = pQStack_40[0x20];
  }
  else {
    if (*(int *)pQStack_38 != -1) {
      do {
        iVar2 = *(int *)pQStack_38;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(pQStack_38,0x10);
        if (bVar7) {
          *(int *)pQStack_38 = iVar2 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar2 + -1 == 0) goto LAB_006a7f80;
    }
    QVar5 = pQStack_40[0x20];
  }
  if (QVar5 != (QTextStream)0x0) {
    QTextStream::operator<<(pQStack_40,' ');
  }
  QTextStream::operator<<(pQStack_40,iVar3);
  if (pQStack_40[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(pQStack_40,' ');
  }
  pQVar8 = pQStack_40;
  QString::fromUtf8_helper(", isPhoneTab=",0xd);
  QTextStream::operator<<(pQVar8,(QString *)&pQStack_30);
  if (*(int *)pQStack_30 == 0) {
LAB_006a7fe0:
    QArrayData::deallocate(pQStack_30,2,8);
    QVar5 = pQStack_40[0x20];
  }
  else {
    if (*(int *)pQStack_30 != -1) {
      do {
        iVar2 = *(int *)pQStack_30;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(pQStack_30,0x10);
        if (bVar7) {
          *(int *)pQStack_30 = iVar2 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar2 + -1 == 0) goto LAB_006a7fe0;
    }
    QVar5 = pQStack_40[0x20];
  }
  if (QVar5 != (QTextStream)0x0) {
    QTextStream::operator<<(pQStack_40,' ');
  }
  pcVar1 = "false";
  if (cVar4 != '\0') {
    pcVar1 = "true";
  }
  QTextStream::operator<<(pQStack_40,pcVar1);
  if (pQStack_40[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(pQStack_40,' ');
  }
  pQVar8 = pQStack_40;
  QString::fromUtf8_helper(", shouldRegister=",0x11);
  QTextStream::operator<<(pQVar8,(QString *)&pQStack_28);
  if (*(int *)pQStack_28 == 0) {
LAB_006a7fb0:
    QArrayData::deallocate(pQStack_28,2,8);
    QVar5 = pQStack_40[0x20];
  }
  else {
    if (*(int *)pQStack_28 != -1) {
      do {
        iVar2 = *(int *)pQStack_28;
        cVar4 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(pQStack_28,0x10);
        if (bVar7) {
          *(int *)pQStack_28 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar2 + -1 == 0) goto LAB_006a7fb0;
    }
    QVar5 = pQStack_40[0x20];
  }
  if (QVar5 != (QTextStream)0x0) {
    QTextStream::operator<<(pQStack_40,' ');
  }
  pcVar1 = "false";
  if (iVar3 != 0) {
    pcVar1 = "true";
  }
  QTextStream::operator<<(pQStack_40,pcVar1);
  if (pQStack_40[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(pQStack_40,' ');
  }
  QDebug::~QDebug((QDebug *)&pQStack_40);
  if (iVar3 == 0) {
    (**(code **)(**(long **)(param_1 + 0x40) + 0x28))(*(long **)(param_1 + 0x40),7);
    return;
  }
  (**(code **)(**(long **)(param_1 + 0x40) + 0x20))(*(long **)(param_1 + 0x40),7);
  return;
}

