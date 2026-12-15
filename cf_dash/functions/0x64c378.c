// 功能：功能未能确认；记录 BackdDoorPage 日志“setWifiPassword”。
// rea decompile_all
// name: FUN_0064c378
// address: 0x64c378
// body: available
// range: 0x64c378-0x64c463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x64c414 to 0x6cb4a0 BackdDoorPage::wifiPasswordChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x64c460 to 0x6cb4a0 BackdDoorPage::wifiPasswordChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0064c378(BackdDoorPage *param_1,QString *param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  QArrayData *pQVar4;
  int *piVar5;
  
  _mmi_vlog(6,"BackdDoorPage",0x194,"setWifiPassword");
  cVar3 = operator==(param_2,(QString *)(param_1 + 0x40));
  if (cVar3 != '\0') {
    return;
  }
  piVar5 = *(int **)param_2;
  if (piVar5[1] == 0) {
    piVar5 = (int *)QString::fromAscii_helper(&DAT_006e5830,0x12);
  }
  else if (1 < *piVar5 + 1U) {
    do {
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar2) {
        *piVar5 = *piVar5 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  pQVar4 = *(QArrayData **)(param_1 + 0x40);
  *(int **)(param_1 + 0x40) = piVar5;
  if (*(int *)pQVar4 == 0) {
LAB_0064c448:
    QArrayData::deallocate(pQVar4,2,8);
    BackdDoorPage::wifiPasswordChanged(param_1);
    return;
  }
  if (*(int *)pQVar4 != -1) {
    do {
      iVar1 = *(int *)pQVar4;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQVar4,0x10);
      if (bVar2) {
        *(int *)pQVar4 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 + -1 == 0) goto LAB_0064c448;
  }
  BackdDoorPage::wifiPasswordChanged(param_1);
  return;
}

