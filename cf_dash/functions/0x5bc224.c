// 功能：功能未能确认；记录 OtaData 日志“setOtaCheckState: started checking timeout timer”。
// rea decompile_all
// name: FUN_005bc224
// address: 0x5bc224
// body: available
// range: 0x5bc224-0x5bc227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005bc224(OtaData *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  QTextStream *pQStack_30;
  QArrayData *pQStack_28;
  undefined8 uStack_20;
  char *pcStack_18;
  char *pcStack_10;
  char *pcStack_8;
  
  if (*(long *)(param_1 + 0xd0) != 0) {
    if (*(int *)(*(long *)(param_1 + 0xd0) + 0x10) < 0) {
      if (param_2 == 1) {
LAB_005bc3ac:
        QTimer::start();
        _mmi_vlog(6,"OtaData",0x147,"setOtaCheckState: started checking timeout timer");
      }
    }
    else {
      QTimer::stop();
      _mmi_vlog(6,"OtaData",0x141,"setOtaCheckState: stopped checking timeout timer");
      if ((param_2 == 1) && (*(long *)(param_1 + 0xd0) != 0)) goto LAB_005bc3ac;
    }
  }
  if (*(int *)(param_1 + 0x50) == param_2) {
    return;
  }
  *(int *)(param_1 + 0x50) = param_2;
  OtaData::otaCheckStateChanged(param_1);
  uStack_20 = 0x14b00000002;
  pcStack_18 = "../../CfZeehoDashboard/data/otadata.cpp";
  pcStack_10 = "setOtaCheckState";
  pcStack_8 = "default";
  QMessageLogger::debug();
  pQStack_28 = (QArrayData *)QString::fromAscii_helper("otaCheckState",0xd);
  QDebug::putString((QChar *)&pQStack_30,(ulong)(pQStack_28 + *(long *)(pQStack_28 + 0x10)));
  if (pQStack_30[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(pQStack_30,' ');
  }
  QTextStream::operator<<(pQStack_30,param_2);
  if (pQStack_30[0x20] == (QTextStream)0x0) {
    iVar1 = *(int *)pQStack_28;
  }
  else {
    QTextStream::operator<<(pQStack_30,' ');
    iVar1 = *(int *)pQStack_28;
  }
  if (iVar1 != 0) {
    if (iVar1 == -1) goto LAB_005bc334;
    do {
      iVar1 = *(int *)pQStack_28;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQStack_28,0x10);
      if (bVar3) {
        *(int *)pQStack_28 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 != 0) goto LAB_005bc334;
  }
  QArrayData::deallocate(pQStack_28,2,8);
LAB_005bc334:
  QDebug::~QDebug((QDebug *)&pQStack_30);
  return;
}

