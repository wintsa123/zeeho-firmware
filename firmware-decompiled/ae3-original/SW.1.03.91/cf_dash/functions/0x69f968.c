// 功能：功能未能确认；可见对 QString::fromAscii_helper、QMessageLogger::debug 的调用。
// rea decompile_all
// name: FUN_0069f968
// address: 0x69f968
// body: available
// range: 0x69f968-0x69fc6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0069f968(undefined8 *param_1)

{
  int iVar1;
  QTextStream QVar2;
  char cVar3;
  bool bVar4;
  QTextStream *this;
  undefined8 uVar5;
  QTextStream *local_40;
  QArrayData *local_38;
  QString aQStack_30 [8];
  QArrayData *local_28;
  undefined8 local_20;
  char *pcStack_18;
  char *local_10;
  char *local_8;
  
  FUN_005ed1f8();
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_LAB_0100ac90;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *(undefined1 *)((long)param_1 + 0xd9) = 1;
  *(undefined1 *)((long)param_1 + 0xda) = 0;
  *(undefined1 *)((long)param_1 + 0xdb) = 0;
  *(undefined1 *)((long)param_1 + 0xdc) = 0;
  *(undefined1 *)((long)param_1 + 0xdd) = 0;
  param_1[0x1c] = 0;
  *(undefined4 *)(param_1 + 0x1d) = 0;
                    /* try { // try from 0069f9e8 to 0069f9eb has its CatchHandler @ 0069fc6c */
  uVar5 = QString::fromAscii_helper("",0);
  param_1[0x1e] = uVar5;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  *(undefined1 *)((long)param_1 + 0xf9) = 0;
  *(undefined8 *)((long)param_1 + 0xfc) = 0;
                    /* try { // try from 0069fa08 to 0069fa0b has its CatchHandler @ 0069fde8 */
  uVar5 = QString::fromAscii_helper("00:00",5);
  param_1[0x21] = uVar5;
  *(undefined1 *)(param_1 + 0x22) = 0;
  *(undefined1 *)((long)param_1 + 0x111) = 0;
  *(undefined1 *)((long)param_1 + 0x112) = 0;
  *(undefined4 *)((long)param_1 + 0x114) = 0;
  *(undefined1 *)(param_1 + 0x23) = 0;
                    /* try { // try from 0069fa30 to 0069fa33 has its CatchHandler @ 0069fde0 */
  uVar5 = QString::fromAscii_helper("fourg_zero",10);
  param_1[0x24] = uVar5;
  param_1[0x25] = param_1 + 0x27;
                    /* try { // try from 0069fa4c to 0069fa4f has its CatchHandler @ 0069fdd8 */
  FUN_0069d0e0(param_1 + 0x25,"");
  param_1[0x29] = param_1 + 0x2b;
                    /* try { // try from 0069fa68 to 0069fa6b has its CatchHandler @ 0069fdd0 */
  FUN_0069d0e0(param_1 + 0x29,"");
                    /* try { // try from 0069fa74 to 0069fa77 has its CatchHandler @ 0069fdc8 */
  uVar5 = QString::fromAscii_helper("",0);
  param_1[0x2d] = uVar5;
  param_1[0x2e] = 0;
  *(undefined4 *)(param_1 + 0x2f) = 0;
                    /* try { // try from 0069fa8c to 0069fa8f has its CatchHandler @ 0069fdc0 */
  uVar5 = QString::fromAscii_helper("/theme/BottomLeftBar.qml",0x18);
  param_1[0x30] = uVar5;
  local_20 = 0x1a00000002;
  pcStack_18 = "../../CfZeehoDashboard/page/statebarpage.cpp";
  local_10 = "StateBarPage";
  local_8 = "default";
                    /* try { // try from 0069fad4 to 0069fad7 has its CatchHandler @ 0069fdb8 */
  QMessageLogger::debug();
  this = local_40;
                    /* try { // try from 0069faf4 to 0069faf7 has its CatchHandler @ 0069fda0 */
  QString::fromUtf8_helper("Statebar create: ",0x11);
                    /* try { // try from 0069fb00 to 0069fb03 has its CatchHandler @ 0069fd84 */
  QTextStream::operator<<(this,(QString *)&local_28);
  if (*(int *)local_28 == 0) {
LAB_0069fc10:
    QArrayData::deallocate(local_28,2,8);
    QVar2 = local_40[0x20];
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
      if (iVar1 + -1 == 0) goto LAB_0069fc10;
    }
    QVar2 = local_40[0x20];
  }
  if (QVar2 != (QTextStream)0x0) {
                    /* try { // try from 0069fc2c to 0069fc2f has its CatchHandler @ 0069fda0 */
    QTextStream::operator<<(local_40,' ');
  }
                    /* try { // try from 0069fb40 to 0069fb43 has its CatchHandler @ 0069fda0 */
  QDateTime::currentDateTime();
                    /* try { // try from 0069fb50 to 0069fb53 has its CatchHandler @ 0069fdb0 */
  local_28 = (QArrayData *)QString::fromAscii_helper("yyyy-MM-dd hh:mm:ss.zzz",0x17);
                    /* try { // try from 0069fb6c to 0069fb6f has its CatchHandler @ 0069fda8 */
  QDateTime::toString(aQStack_30);
                    /* try { // try from 0069fb84 to 0069fb87 has its CatchHandler @ 0069fcf8 */
  QDebug::putString((QChar *)&local_40,(ulong)(local_38 + *(long *)(local_38 + 0x10)));
  if (local_40[0x20] != (QTextStream)0x0) {
                    /* try { // try from 0069fc64 to 0069fc67 has its CatchHandler @ 0069fcf8 */
    QTextStream::operator<<(local_40,' ');
  }
  if (*(int *)local_38 == 0) {
LAB_0069fc50:
    QArrayData::deallocate(local_38,2,8);
  }
  else if (*(int *)local_38 != -1) {
    do {
      iVar1 = *(int *)local_38;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_38,0x10);
      if (bVar4) {
        *(int *)local_38 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 + -1 == 0) goto LAB_0069fc50;
  }
  if (*(int *)local_28 != 0) {
    if (*(int *)local_28 == -1) goto LAB_0069fbe4;
    do {
      iVar1 = *(int *)local_28;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar4) {
        *(int *)local_28 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 + -1 != 0) goto LAB_0069fbe4;
  }
  QArrayData::deallocate(local_28,2,8);
LAB_0069fbe4:
  QDateTime::~QDateTime((QDateTime *)aQStack_30);
  QDebug::~QDebug((QDebug *)&local_40);
  return;
}

