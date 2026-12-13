// 功能：功能未能确认；可见对 QMessageLogger::warning、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_006967c4
// address: 0x6967c4
// body: available
// range: 0x6967c4-0x696923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006967c4(long param_1)

{
  int iVar1;
  QTextStream QVar2;
  char cVar3;
  bool bVar4;
  QTextStream *this;
  QTextStream *local_30;
  QArrayData *local_28;
  undefined8 local_20;
  char *pcStack_18;
  char *local_10;
  char *local_8;
  
  if (*(long *)(param_1 + 0x60) != 0) {
    FUN_00696680();
    FUN_00695fe0(param_1,0x11);
    FUN_00695fe0(param_1,0x12);
    FUN_00695fe0(param_1,0x13);
    (**(code **)(**(long **)(param_1 + 0xb8) + 0x30))(*(long **)(param_1 + 0xb8),2);
    (**(code **)(**(long **)(param_1 + 0xb8) + 0x30))(*(long **)(param_1 + 0xb8),3);
    return;
  }
  local_10 = "onStart";
  local_20 = 0x7400000002;
  pcStack_18 = "../../CfZeehoDashboard/page/settings/settingspagenew.cpp";
  local_8 = "default";
  QMessageLogger::warning();
  this = local_30;
                    /* try { // try from 006968a0 to 006968a3 has its CatchHandler @ 00696924 */
  QString::fromUtf8_helper("Settings manager is not available",0x21);
                    /* try { // try from 006968ac to 006968af has its CatchHandler @ 00696938 */
  QTextStream::operator<<(this,(QString *)&local_28);
  if (*(int *)local_28 == 0) {
LAB_00696900:
    QArrayData::deallocate(local_28,2,8);
    QVar2 = local_30[0x20];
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
      if (iVar1 + -1 == 0) goto LAB_00696900;
    }
    QVar2 = local_30[0x20];
  }
  if (QVar2 != (QTextStream)0x0) {
                    /* try { // try from 0069691c to 0069691f has its CatchHandler @ 00696924 */
    QTextStream::operator<<(local_30,' ');
  }
  QDebug::~QDebug((QDebug *)&local_30);
  return;
}

