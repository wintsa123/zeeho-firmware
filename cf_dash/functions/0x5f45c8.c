// 功能：功能未能确认；可见对 QFontDatabase::addApplicationFont、QMessageLogger::debug 的调用。
// rea decompile_all
// name: FUN_005f45c8
// address: 0x5f45c8
// body: available
// range: 0x5f45c8-0x5f49bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005f45c8(undefined8 param_1,QString *param_2)

{
  int iVar1;
  QTextStream QVar2;
  char cVar3;
  bool bVar4;
  QTextStream *pQVar5;
  int iVar6;
  uint *local_40;
  QTextStream *local_38;
  QArrayData *local_30;
  QArrayData *local_28;
  undefined8 local_20;
  char *local_18;
  char *local_10;
  char *local_8;
  
  iVar6 = QFontDatabase::addApplicationFont(param_2);
  local_20 = 0x2900000002;
  local_10 = "loadFontFile";
  local_18 = "../../CfZeehoDashboard/base/fontpreloader.cpp";
  local_8 = "default";
  QMessageLogger::debug();
  pQVar5 = local_38;
                    /* try { // try from 005f4654 to 005f4657 has its CatchHandler @ 005f4a10 */
  QString::fromUtf8_helper("load font:",10);
                    /* try { // try from 005f4660 to 005f4663 has its CatchHandler @ 005f4a00 */
  QTextStream::operator<<(pQVar5,(QString *)&local_30);
  if (*(int *)local_30 == 0) {
LAB_005f48e0:
    QArrayData::deallocate(local_30,2,8);
    QVar2 = local_38[0x20];
  }
  else {
    if (*(int *)local_30 != -1) {
      do {
        iVar1 = *(int *)local_30;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_30,0x10);
        if (bVar4) {
          *(int *)local_30 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 + -1 == 0) goto LAB_005f48e0;
    }
    QVar2 = local_38[0x20];
  }
  if (QVar2 != (QTextStream)0x0) {
                    /* try { // try from 005f48fc to 005f4947 has its CatchHandler @ 005f4a10 */
    QTextStream::operator<<(local_38,' ');
  }
                    /* try { // try from 005f46ac to 005f46d7 has its CatchHandler @ 005f4a10 */
  QDebug::putString((QChar *)&local_38,*(long *)param_2 + *(long *)(*(long *)param_2 + 0x10));
  if (local_38[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_38,' ');
  }
  pQVar5 = local_38;
  QString::fromUtf8_helper("fontId",6);
                    /* try { // try from 005f46e0 to 005f46e3 has its CatchHandler @ 005f49e4 */
  QTextStream::operator<<(pQVar5,(QString *)&local_28);
  if (*(int *)local_28 == 0) {
LAB_005f4908:
    QArrayData::deallocate(local_28,2,8);
    QVar2 = local_38[0x20];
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
      if (iVar1 + -1 == 0) goto LAB_005f4908;
    }
    QVar2 = local_38[0x20];
  }
  if (QVar2 != (QTextStream)0x0) {
    QTextStream::operator<<(local_38,' ');
  }
                    /* try { // try from 005f4720 to 005f4723 has its CatchHandler @ 005f4a10 */
  QTextStream::operator<<(local_38,iVar6);
  if (local_38[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_38,' ');
  }
  QDebug::~QDebug((QDebug *)&local_38);
  if (iVar6 == -1) {
    return;
  }
  QFontDatabase::applicationFontFamilies(iVar6);
  if (local_40[3] == local_40[2]) goto LAB_005f48b4;
  local_20 = 0x2e00000002;
  local_18 = "../../CfZeehoDashboard/base/fontpreloader.cpp";
  local_10 = "loadFontFile";
  local_8 = "default";
                    /* try { // try from 005f478c to 005f478f has its CatchHandler @ 005f4a18 */
  QMessageLogger::debug();
  pQVar5 = local_38;
                    /* try { // try from 005f47a0 to 005f47a3 has its CatchHandler @ 005f4a20 */
  QString::fromUtf8_helper("load font:",10);
                    /* try { // try from 005f47ac to 005f47af has its CatchHandler @ 005f4a28 */
  QTextStream::operator<<(pQVar5,(QString *)&local_30);
  if (*(int *)local_30 == 0) {
LAB_005f4958:
    QArrayData::deallocate(local_30,2,8);
    QVar2 = local_38[0x20];
  }
  else {
    if (*(int *)local_30 != -1) {
      do {
        iVar6 = *(int *)local_30;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_30,0x10);
        if (bVar4) {
          *(int *)local_30 = iVar6 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar6 + -1 == 0) goto LAB_005f4958;
    }
    QVar2 = local_38[0x20];
  }
  if (QVar2 != (QTextStream)0x0) {
                    /* try { // try from 005f4974 to 005f49bb has its CatchHandler @ 005f4a20 */
    QTextStream::operator<<(local_38,' ');
  }
  if (1 < *local_40) {
                    /* try { // try from 005f47fc to 005f4847 has its CatchHandler @ 005f4a20 */
    FUN_005de678(&local_40,local_40[1]);
  }
  QDebug::putString((QChar *)&local_38,
                    *(long *)(local_40 + (long)(int)local_40[2] * 2 + 4) +
                    *(long *)(*(long *)(local_40 + (long)(int)local_40[2] * 2 + 4) + 0x10));
  if (local_38[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_38,' ');
  }
  pQVar5 = local_38;
  QString::fromUtf8_helper("from",4);
                    /* try { // try from 005f4850 to 005f4853 has its CatchHandler @ 005f49c0 */
  QTextStream::operator<<(pQVar5,(QString *)&local_28);
  if (*(int *)local_28 == 0) {
LAB_005f4980:
    QArrayData::deallocate(local_28,2,8);
    QVar2 = local_38[0x20];
  }
  else {
    if (*(int *)local_28 != -1) {
      do {
        iVar6 = *(int *)local_28;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar4) {
          *(int *)local_28 = iVar6 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar6 + -1 == 0) goto LAB_005f4980;
    }
    QVar2 = local_38[0x20];
  }
  if (QVar2 != (QTextStream)0x0) {
    QTextStream::operator<<(local_38,' ');
  }
                    /* try { // try from 005f489c to 005f489f has its CatchHandler @ 005f4a20 */
  QDebug::putString((QChar *)&local_38,*(long *)param_2 + *(long *)(*(long *)param_2 + 0x10));
  if (local_38[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_38,' ');
  }
  QDebug::~QDebug((QDebug *)&local_38);
LAB_005f48b4:
  FUN_005b74c8(&local_40);
  return;
}

