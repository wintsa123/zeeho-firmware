// 功能：功能未能确认；可见对 QMessageLogger::debug、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_0066c034
// address: 0x66c034
// body: available
// range: 0x66c034-0x66c28b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0066c034(int param_1,void *param_2)

{
  int iVar1;
  QTextStream QVar2;
  char cVar3;
  bool bVar4;
  QTextStream *pQVar5;
  undefined8 uVar6;
  void *pvVar7;
  QTextStream *local_60;
  QTextStream *local_58;
  QArrayData *local_50;
  char *pcStack_48;
  char *local_40;
  char *pcStack_38;
  undefined8 local_30;
  char *local_28;
  char *local_20;
  char **local_18;
  char **local_10;
  undefined8 uStack_8;
  
  if (param_1 == 0) {
    if (param_2 == (void *)0x0) {
      return;
    }
    operator_delete(param_2,0x18);
    return;
  }
  if (param_1 != 1) {
    return;
  }
  local_30 = 0x5300000002;
  local_28 = "../../CfZeehoDashboard/base/basepage.h";
  local_20 = "jumpToPage";
  local_18 = (char **)0x6d59f0;
  QMessageLogger::debug();
  pQVar5 = local_58;
                    /* try { // try from 0066c0c4 to 0066c0c7 has its CatchHandler @ 0066c2d0 */
  QString::fromUtf8_helper("jumpToPage: type",0x10);
                    /* try { // try from 0066c0d0 to 0066c0d3 has its CatchHandler @ 0066c28c */
  QTextStream::operator<<(pQVar5,(QString *)&local_50);
  if (*(int *)local_50 == 0) {
LAB_0066c240:
    QArrayData::deallocate(local_50,2,8);
    QVar2 = local_58[0x20];
  }
  else {
    if (*(int *)local_50 != -1) {
      do {
        iVar1 = *(int *)local_50;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_50,0x10);
        if (bVar4) {
          *(int *)local_50 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 + -1 == 0) goto LAB_0066c240;
    }
    QVar2 = local_58[0x20];
  }
  if (QVar2 != (QTextStream)0x0) {
                    /* try { // try from 0066c25c to 0066c25f has its CatchHandler @ 0066c2d0 */
    QTextStream::operator<<(local_58,' ');
  }
  QDebug::~QDebug((QDebug *)&local_58);
  local_18 = &local_28;
  local_50 = (QArrayData *)&DAT_5b00000002;
  pcStack_48 = "../../CfZeehoDashboard/base/basepage.h";
  local_40 = "jumpToPage";
  pcStack_38 = "default";
  local_28 = (char *)((ulong)local_28 & 0xffffffff00000000);
  local_20 = (char *)0x0;
  uStack_8 = 0;
  local_10 = local_18;
                    /* try { // try from 0066c14c to 0066c14f has its CatchHandler @ 0066c2f8 */
  QMessageLogger::debug();
  pQVar5 = local_60;
                    /* try { // try from 0066c160 to 0066c163 has its CatchHandler @ 0066c2f0 */
  QString::fromUtf8_helper("jumpToPage: type",0x10);
                    /* try { // try from 0066c16c to 0066c16f has its CatchHandler @ 0066c2d8 */
  QTextStream::operator<<(pQVar5,(QString *)&local_58);
  if (*(int *)local_58 == 0) {
LAB_0066c268:
    QArrayData::deallocate((QArrayData *)local_58,2,8);
    QVar2 = local_60[0x20];
  }
  else {
    if (*(int *)local_58 != -1) {
      do {
        iVar1 = *(int *)local_58;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_58,0x10);
        if (bVar4) {
          *(int *)local_58 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 + -1 == 0) goto LAB_0066c268;
    }
    QVar2 = local_60[0x20];
  }
  if (QVar2 != (QTextStream)0x0) {
                    /* try { // try from 0066c284 to 0066c287 has its CatchHandler @ 0066c2f0 */
    QTextStream::operator<<(local_60,' ');
  }
  QDebug::~QDebug((QDebug *)&local_60);
                    /* try { // try from 0066c1ac to 0066c1bf has its CatchHandler @ 0066c2f8 */
  uVar6 = FUN_005efa10();
  FUN_005ef858();
  pvVar7 = operator_new(0x188);
                    /* try { // try from 0066c1c8 to 0066c1cb has its CatchHandler @ 0066c2a8 */
  FUN_0064dfd8(pvVar7,0);
                    /* try { // try from 0066c1e4 to 0066c1e7 has its CatchHandler @ 0066c2f8 */
  FUN_005f07a8(uVar6,pvVar7,&local_30,0,0,0xffffffff);
  FUN_005b9fd0(&local_30,local_20);
  QTimer::stop();
  return;
}

