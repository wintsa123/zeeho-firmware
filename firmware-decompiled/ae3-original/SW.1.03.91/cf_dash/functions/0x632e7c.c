// 功能：功能未能确认；可见对 QMessageLogger::debug、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_00632e7c
// address: 0x632e7c
// body: available
// range: 0x632e7c-0x632faf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00632e7c(long param_1,char param_2)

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
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  local_20 = 2;
  uStack_18 = 0;
  local_10 = 0;
  local_8 = "default";
  QMessageLogger::debug();
  this = local_30;
                    /* try { // try from 00632edc to 00632edf has its CatchHandler @ 00632fb0 */
  QString::fromUtf8_helper("AutoBrightnessEnabledChanged:",0x1d);
                    /* try { // try from 00632ee8 to 00632eeb has its CatchHandler @ 00632fc4 */
  QTextStream::operator<<(this,(QString *)&local_28);
  if (*(int *)local_28 == 0) {
LAB_00632f78:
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
      if (iVar2 + -1 == 0) goto LAB_00632f78;
    }
    QVar3 = local_30[0x20];
  }
  if (QVar3 != (QTextStream)0x0) {
                    /* try { // try from 00632f98 to 00632fab has its CatchHandler @ 00632fb0 */
    QTextStream::operator<<(local_30,' ');
  }
  pcVar1 = "false";
  if (param_2 != '\0') {
    pcVar1 = "true";
  }
                    /* try { // try from 00632f3c to 00632f3f has its CatchHandler @ 00632fb0 */
  QTextStream::operator<<(local_30,pcVar1);
  if (local_30[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_30,' ');
  }
  QDebug::~QDebug((QDebug *)&local_30);
  FUN_00632e60(*(undefined8 *)(param_1 + 8),param_2);
  return;
}

