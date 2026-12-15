// 功能：调用 VehicleControllerData::epbFaultLampIsFlasherChanged 处理状态变化。
// rea decompile_all
// name: FUN_0063e958
// address: 0x63e958
// body: available
// range: 0x63e958-0x63eaaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0063e958(VehicleControllerData *param_1,VehicleControllerData *param_2)

{
  char *pcVar1;
  int iVar2;
  QTextStream QVar3;
  char cVar4;
  bool bVar5;
  QTextStream *this;
  QTextStream *local_30;
  QArrayData *local_28;
  undefined8 local_20;
  char *pcStack_18;
  char *local_10;
  char *local_8;
  
  local_20 = 0x4a100000002;
  pcStack_18 = "../../CfZeehoDashboard/data/vehiclecontrollerdata.cpp";
  local_10 = "setEPBFaultLampFlasherIsActive";
  local_8 = "default";
  QMessageLogger::debug();
  this = local_30;
                    /* try { // try from 0063e9c8 to 0063e9cb has its CatchHandler @ 0063eab0 */
  QString::fromUtf8_helper("setEPBFaultLampFlasherIsActive :",0x20);
                    /* try { // try from 0063e9d4 to 0063e9d7 has its CatchHandler @ 0063eac4 */
  QTextStream::operator<<(this,(QString *)&local_28);
  if (*(int *)local_28 == 0) {
LAB_0063ea78:
    QArrayData::deallocate(local_28,2,8);
    QVar3 = local_30[0x20];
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
      if (iVar2 + -1 == 0) goto LAB_0063ea78;
    }
    QVar3 = local_30[0x20];
  }
  if (QVar3 != (QTextStream)0x0) {
                    /* try { // try from 0063ea98 to 0063eaab has its CatchHandler @ 0063eab0 */
    QTextStream::operator<<(local_30,' ');
  }
  pcVar1 = "false";
  if (*param_2 != (VehicleControllerData)0x0) {
    pcVar1 = "true";
  }
                    /* try { // try from 0063ea2c to 0063ea2f has its CatchHandler @ 0063eab0 */
  QTextStream::operator<<(local_30,pcVar1);
  if (local_30[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_30,' ');
  }
  QDebug::~QDebug((QDebug *)&local_30);
  if (param_1[0x100] != *param_2) {
    param_1[0x100] = *param_2;
    VehicleControllerData::epbFaultLampIsFlasherChanged(param_1);
  }
  return;
}

