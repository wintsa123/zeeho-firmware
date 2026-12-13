// 功能：功能未能确认；可见对 QMutex::lock、QDir::QDir 的调用。
// rea decompile_all
// name: FUN_005c4630
// address: 0x5c4630
// body: available
// range: 0x5c4630-0x5c48ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_005c4630(QString *param_1,undefined8 param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  QDir aQStack_30 [8];
  QArrayData *local_28;
  QArrayData *local_20;
  QArrayData *local_18;
  QArrayData *local_10;
  QArrayData **local_8;
  
  QMutex::lock();
                    /* try { // try from 005c4678 to 005c467b has its CatchHandler @ 005c48f0 */
  QDir::QDir(aQStack_30,param_1);
                    /* try { // try from 005c4680 to 005c46ab has its CatchHandler @ 005c4980 */
  cVar3 = QDir::exists();
  if ((cVar3 == '\0') && (cVar3 = QDir::mkpath((QString *)aQStack_30), cVar3 == '\0')) {
    QDir::~QDir(aQStack_30);
    QMutex::unlock();
    return 0;
  }
  QDateTime::currentDateTime();
  local_10 = (QArrayData *)&DAT_006d7180;
                    /* try { // try from 005c46d8 to 005c46db has its CatchHandler @ 005c4960 */
  QDateTime::toString((QString *)&local_18);
  if (*(int *)local_10 == 0) {
LAB_005c4710:
    QArrayData::deallocate(local_10,2,8);
  }
  else if (*(int *)local_10 != -1) {
    do {
      iVar1 = *(int *)local_10;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_10,0x10);
      if (bVar2) {
        *(int *)local_10 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 + -1 == 0) goto LAB_005c4710;
  }
  QDateTime::~QDateTime((QDateTime *)&local_18);
  local_18 = (QArrayData *)&DAT_006d71c0;
  local_10 = (QArrayData *)param_2;
  local_8 = &local_28;
                    /* try { // try from 005c4748 to 005c474b has its CatchHandler @ 005c4950 */
  QString::multiArg((int)(QString *)&local_18,(QString **)0x2);
  if (*(int *)local_18 == 0) {
LAB_005c48e0:
    QArrayData::deallocate(local_18,2,8);
  }
  else if (*(int *)local_18 != -1) {
    do {
      iVar1 = *(int *)local_18;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_18,0x10);
      if (bVar2) {
        *(int *)local_18 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 + -1 == 0) goto LAB_005c48e0;
  }
                    /* try { // try from 005c4780 to 005c4783 has its CatchHandler @ 005c4914 */
  QDir::filePath((QString *)aQStack_30);
  QString::operator=((QString *)&App::AppLoggerLite::s_log_dir,param_1);
  QMutex::unlock();
                    /* try { // try from 005c47a0 to 005c47a3 has its CatchHandler @ 005c493c */
  uVar4 = FUN_005c4410((QString *)&local_18);
  if (*(int *)local_18 == 0) {
LAB_005c48c8:
    QArrayData::deallocate(local_18,2,8);
  }
  else if (*(int *)local_18 != -1) {
    do {
      iVar1 = *(int *)local_18;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_18,0x10);
      if (bVar2) {
        *(int *)local_18 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 + -1 == 0) goto LAB_005c48c8;
  }
  if (*(int *)local_20 == 0) {
LAB_005c48b0:
    QArrayData::deallocate(local_20,2,8);
  }
  else if (*(int *)local_20 != -1) {
    do {
      iVar1 = *(int *)local_20;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_20,0x10);
      if (bVar2) {
        *(int *)local_20 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 + -1 == 0) goto LAB_005c48b0;
  }
  if (*(int *)local_28 == 0) {
LAB_005c4888:
    QArrayData::deallocate(local_28,2,8);
    QDir::~QDir(aQStack_30);
  }
  else {
    if (*(int *)local_28 != -1) {
      do {
        iVar1 = *(int *)local_28;
        cVar3 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar2) {
          *(int *)local_28 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 + -1 == 0) goto LAB_005c4888;
    }
    QDir::~QDir(aQStack_30);
  }
  return uVar4;
}

