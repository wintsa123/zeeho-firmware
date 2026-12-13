// 功能：功能未能确认；可见对 QMessageLogger::debug、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_005ef030
// address: 0x5ef030
// body: available
// range: 0x5ef030-0x5ef2d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005ef030(long *param_1)

{
  long *plVar1;
  QTextStream QVar2;
  char cVar3;
  bool bVar4;
  QTextStream *this;
  int iVar5;
  undefined8 uVar6;
  code *pcVar7;
  QTextStream *local_30;
  QArrayData *local_28;
  QArrayData *local_20;
  char *pcStack_18;
  char *local_10;
  char *local_8;
  
  local_20 = (QArrayData *)&DAT_7200000002;
  pcStack_18 = "../../CfZeehoDashboard/base/basepage.cpp";
  local_10 = "destoryQml";
  local_8 = "default";
  QMessageLogger::debug();
  this = local_30;
                    /* try { // try from 005ef0a0 to 005ef0a3 has its CatchHandler @ 005ef304 */
  QString::fromUtf8_helper("destoryQml:",0xb);
                    /* try { // try from 005ef0ac to 005ef0af has its CatchHandler @ 005ef2e8 */
  QTextStream::operator<<(this,(QString *)&local_28);
  if (*(int *)local_28 == 0) {
LAB_005ef130:
    QArrayData::deallocate(local_28,2,8);
    QVar2 = local_30[0x20];
  }
  else {
    if (*(int *)local_28 != -1) {
      do {
        iVar5 = *(int *)local_28;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar4) {
          *(int *)local_28 = iVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar5 + -1 == 0) goto LAB_005ef130;
    }
    QVar2 = local_30[0x20];
  }
  if (QVar2 != (QTextStream)0x0) {
    QTextStream::operator<<(local_30,' ');
  }
                    /* try { // try from 005ef0f8 to 005ef14f has its CatchHandler @ 005ef304 */
  QDebug::putString((QChar *)&local_30,param_1[3] + *(long *)(param_1[3] + 0x10));
  if (local_30[0x20] != (QTextStream)0x0) {
                    /* try { // try from 005ef218 to 005ef21b has its CatchHandler @ 005ef304 */
    QTextStream::operator<<(local_30,' ');
  }
  QDebug::~QDebug((QDebug *)&local_30);
  if ((char)param_1[4] == '\0') {
    return;
  }
  if (*(code **)(*param_1 + 0x108) == BasePage::contextName) {
    local_20 = (QArrayData *)QString::fromAscii_helper("",0);
  }
  else {
    (**(code **)(*param_1 + 0x108))(&local_20,param_1);
  }
  plVar1 = param_1 + 3;
  pcVar7 = *(code **)(*param_1 + 0xe0);
  if (pcVar7 == (code *)&LAB_005ed1f0) {
LAB_005ef19c:
    if (pcVar7 != (code *)&LAB_005ed1f0) {
                    /* try { // try from 005ef258 to 005ef2b7 has its CatchHandler @ 005ef2d4 */
      iVar5 = (*pcVar7)(param_1);
      if (iVar5 == 4) {
        uVar6 = FUN_005ff358();
        FUN_005fed88(uVar6,plVar1,&local_20);
        goto LAB_005ef1c4;
      }
      pcVar7 = *(code **)(*param_1 + 0xe0);
    }
    if ((pcVar7 == (code *)&LAB_005ed1f0) || (iVar5 = (*pcVar7)(param_1), iVar5 == 0)) {
                    /* try { // try from 005ef1b4 to 005ef1c3 has its CatchHandler @ 005ef2d4 */
      uVar6 = FUN_005ff358();
      FUN_005fe3e0(uVar6,plVar1,&local_20);
    }
    else if ((*(code **)(*param_1 + 0xe0) != (code *)&LAB_005ed1f0) &&
            (iVar5 = (**(code **)(*param_1 + 0xe0))(param_1), iVar5 == 2)) {
      uVar6 = FUN_005ff358();
      FUN_005fe750(uVar6,plVar1,&local_20);
    }
  }
  else {
                    /* try { // try from 005ef224 to 005ef23f has its CatchHandler @ 005ef2d4 */
    iVar5 = (*pcVar7)(param_1);
    if (iVar5 != 3) {
      pcVar7 = *(code **)(*param_1 + 0xe0);
      goto LAB_005ef19c;
    }
    uVar6 = FUN_005ff358();
    FUN_005feb48(uVar6,plVar1,&local_20);
  }
LAB_005ef1c4:
  *(undefined1 *)(param_1 + 4) = 0;
  if (*(int *)local_20 == 0) {
LAB_005ef1f4:
    QArrayData::deallocate(local_20,2,8);
    return;
  }
  if (*(int *)local_20 != -1) {
    do {
      iVar5 = *(int *)local_20;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_20,0x10);
      if (bVar4) {
        *(int *)local_20 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar5 + -1 == 0) goto LAB_005ef1f4;
  }
  return;
}

