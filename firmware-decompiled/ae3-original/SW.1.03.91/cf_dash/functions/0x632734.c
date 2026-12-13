// 功能：调用 SettingData::pressureUnitChanged 处理状态变化。
// rea decompile_all
// name: FUN_00632734
// address: 0x632734
// body: available
// range: 0x632734-0x632987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00632734(long param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  QTextStream QVar3;
  char cVar4;
  bool bVar5;
  QTextStream *pQVar6;
  SettingData *this;
  QTextStream *local_38;
  QArrayData *local_30;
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
  pQVar6 = local_38;
                    /* try { // try from 00632794 to 00632797 has its CatchHandler @ 00632988 */
  QString::fromUtf8_helper("InstrumentUnitSetting:",0x16);
                    /* try { // try from 006327a0 to 006327a3 has its CatchHandler @ 006329ac */
  QTextStream::operator<<(pQVar6,(QString *)&local_30);
  if (*(int *)local_30 == 0) {
LAB_00632900:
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
      if (iVar2 + -1 == 0) goto LAB_00632900;
    }
    QVar3 = local_38[0x20];
  }
  if (QVar3 != (QTextStream)0x0) {
                    /* try { // try from 00632920 to 00632983 has its CatchHandler @ 00632988 */
    QTextStream::operator<<(local_38,' ');
  }
  pcVar1 = "false";
  if (*param_2 != '\0') {
    pcVar1 = "true";
  }
                    /* try { // try from 006327f8 to 00632853 has its CatchHandler @ 00632988 */
  QTextStream::operator<<(local_38,pcVar1);
  if (local_38[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_38,' ');
  }
  pcVar1 = "false";
  if (param_2[1] != '\0') {
    pcVar1 = "true";
  }
  QTextStream::operator<<(local_38,pcVar1);
  if (local_38[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_38,' ');
  }
  pQVar6 = local_38;
  QString::fromUtf8_helper("----",4);
                    /* try { // try from 0063285c to 0063285f has its CatchHandler @ 0063299c */
  QTextStream::operator<<(pQVar6,(QString *)&local_28);
  if (*(int *)local_28 == 0) {
LAB_00632930:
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
      if (iVar2 + -1 == 0) goto LAB_00632930;
    }
    QVar3 = local_38[0x20];
  }
  if (QVar3 != (QTextStream)0x0) {
    QTextStream::operator<<(local_38,' ');
  }
                    /* try { // try from 0063289c to 0063289f has its CatchHandler @ 00632988 */
  QTextStream::operator<<(local_38,*(int *)(param_2 + 4));
  if (local_38[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_38,' ');
  }
  QDebug::~QDebug((QDebug *)&local_38);
  FUN_006326f8(*(undefined8 *)(param_1 + 8),*param_2);
  FUN_00632718(*(undefined8 *)(param_1 + 8),param_2[1]);
  this = *(SettingData **)(param_1 + 8);
  if (*(int *)(param_2 + 4) != *(int *)(this + 0x4c)) {
    *(int *)(this + 0x4c) = *(int *)(param_2 + 4);
    SettingData::pressureUnitChanged(this);
  }
  return;
}

