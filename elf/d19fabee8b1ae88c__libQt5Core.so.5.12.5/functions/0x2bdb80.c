// 功能：功能未能确认；可见对 QDir::isRelativePath、QFileInfo::QFileInfo 的调用。
// rea decompile_all
// name: FUN_002bdb80
// address: 0x2bdb80
// body: available
// range: 0x2bdb80-0x2bdfa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_002bdb80(undefined8 *param_1,QString *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 ****ppppuVar3;
  int iVar4;
  byte bVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 ****local_b8;
  undefined1 local_a8 [8];
  long local_a0;
  long local_98;
  undefined8 ****local_90;
  undefined8 local_88;
  undefined1 auStack_80 [16];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 ****local_60;
  undefined1 *local_58;
  undefined8 ****local_50;
  undefined8 *local_48;
  undefined8 ****local_40;
  long local_38;
  undefined8 ****local_30;
  undefined1 *local_28;
  QDebug *local_20;
  long lStack_18;
  undefined8 local_10;
  char *local_8;
  
  bVar5 = QDir::isRelativePath(param_2);
  bVar5 = bVar5 ^ 1;
  if (bVar5 != 0) {
    QFileInfo::QFileInfo((QFileInfo *)&local_20,param_2);
                    /* try { // try from 002bdbc8 to 002bdbdf has its CatchHandler @ 002bdfa8 */
    cVar6 = QFileInfo::isFile((QFileInfo *)&local_20);
    if (cVar6 != '\0') {
      QFileInfo::canonicalFilePath();
      QFileInfo::~QFileInfo((QFileInfo *)&local_20);
      return param_1;
    }
    QFileInfo::~QFileInfo((QFileInfo *)&local_20);
  }
  FUN_002c5948(&local_a0);
  local_20 = (QDebug *)&QArrayData::shared_null;
                    /* try { // try from 002bdc10 to 002bdc13 has its CatchHandler @ 002bdfbc */
  FUN_0026928c(&local_a0,(QFileInfo *)&local_20);
  FUN_00198570((QFileInfo *)&local_20);
  local_20 = (QDebug *)&QArrayData::shared_null;
                    /* try { // try from 002bdc60 to 002bdc63 has its CatchHandler @ 002bdfd4 */
  FUN_002c584c(&local_98,(QFileInfo *)&local_20);
  FUN_00198570((QFileInfo *)&local_20);
  local_20 = (QDebug *)&QArrayData::shared_null;
                    /* try { // try from 002bdc80 to 002bdc83 has its CatchHandler @ 002bdfd8 */
  FUN_0026928c(&local_98,(QFileInfo *)&local_20);
  FUN_00198570((QFileInfo *)&local_20);
                    /* try { // try from 002bdc9c to 002bdce3 has its CatchHandler @ 002be060 */
  iVar8 = QString::lastIndexOf(param_2,0x2f,0xffffffff,1);
  QString::midRef(param_2,iVar8 + 1,-1);
  if (bVar5 == 0) {
    QString::leftRef(param_2,iVar8 + 1);
  }
  else {
    local_70 = 0;
    uStack_68 = 0;
  }
  cVar6 = FUN_002c2a7c();
  local_90 = (undefined8 ****)&QListData::shared_null;
  if (bVar5 == 0) {
                    /* try { // try from 002bdd2c to 002bdd2f has its CatchHandler @ 002be058 */
    QCoreApplication::libraryPaths((QCoreApplication *)&QListData::shared_null);
    local_20 = (QDebug *)local_90;
    local_90 = local_30;
    local_30 = (undefined8 ****)&QListData::shared_null;
    FUN_0019e79c((QFileInfo *)&local_20);
    FUN_0019e79c(&local_30);
    local_20 = (QDebug *)&DAT_004266b8;
                    /* try { // try from 002bdd6c to 002bdd6f has its CatchHandler @ 002be010 */
    FUN_0026928c(&local_90,(QFileInfo *)&local_20);
  }
  else {
                    /* try { // try from 002bdd10 to 002bdd13 has its CatchHandler @ 002be058 */
    QString::left((int)param_2);
                    /* try { // try from 002bdd1c to 002bdd1f has its CatchHandler @ 002bdff0 */
    FUN_001a2948(&local_90,(QFileInfo *)&local_20);
  }
  FUN_00198570((QFileInfo *)&local_20);
  local_b8 = (undefined8 ****)FUN_00194410(&local_90);
  ppppuVar3 = local_90 + (long)*(int *)((long)local_90 + 0xc) + 2;
  do {
    if (ppppuVar3 == local_b8) {
      if (cVar6 != '\0') {
        local_20 = (QDebug *)0x2;
        lStack_18 = 0;
        local_8 = "default";
        local_10 = 0;
                    /* try { // try from 002bdf74 to 002bdf77 has its CatchHandler @ 002be058 */
        QMessageLogger::debug();
                    /* try { // try from 002bdf80 to 002bdf8f has its CatchHandler @ 002be048 */
        uVar11 = FUN_001d9a00((QDebug *)&local_30,param_2);
        FUN_0019f0fc(uVar11,"not found");
        QDebug::~QDebug((QDebug *)&local_30);
      }
      *param_1 = &QArrayData::shared_null;
LAB_002bdf08:
      FUN_0019e79c(&local_90);
      FUN_0019e79c(&local_98);
      FUN_0019e79c(&local_a0);
      return param_1;
    }
    lVar9 = FUN_00194410(&local_a0);
    lVar1 = local_a0 + 0x10;
    iVar8 = *(int *)(local_a0 + 0xc);
    for (; lVar1 + (long)iVar8 * 8 != lVar9; lVar9 = lVar9 + 8) {
      lVar10 = FUN_00194410(&local_98);
      lVar2 = local_98 + 0x10;
      iVar4 = *(int *)(local_98 + 0xc);
      while (lVar2 + (long)iVar4 * 8 != lVar10) {
        local_a8[0] = 0x2f;
        local_60 = local_b8;
        local_58 = local_a8;
        local_50 = &local_60;
        local_48 = &local_70;
        local_40 = &local_50;
        local_38 = lVar9;
        local_30 = &local_40;
        local_28 = auStack_80;
        local_20 = (QDebug *)&local_30;
        lStack_18 = lVar10;
                    /* try { // try from 002bde7c to 002bde7f has its CatchHandler @ 002be058 */
        FUN_002be73c((QString *)&local_88,(QFileInfo *)&local_20);
        if (cVar6 != '\0') {
          local_20 = (QDebug *)0x2;
          lStack_18 = 0;
          local_10 = 0;
          local_8 = "default";
                    /* try { // try from 002bdea8 to 002bdeab has its CatchHandler @ 002be040 */
          QMessageLogger::debug();
                    /* try { // try from 002bdeb8 to 002bdec3 has its CatchHandler @ 002be014 */
          uVar11 = FUN_0019f0fc((QDebug *)&local_30,"Trying...");
          FUN_001d9a00(uVar11,(QString *)&local_88);
          QDebug::~QDebug((QDebug *)&local_30);
        }
                    /* try { // try from 002bded4 to 002bded7 has its CatchHandler @ 002be040 */
        QFileInfo::QFileInfo((QFileInfo *)&local_20,(QString *)&local_88);
                    /* try { // try from 002bdedc to 002bdedf has its CatchHandler @ 002be02c */
        cVar7 = QFileInfo::isFile((QFileInfo *)&local_20);
        lVar10 = lVar10 + 8;
        QFileInfo::~QFileInfo((QFileInfo *)&local_20);
        if (cVar7 != '\0') {
          *param_1 = local_88;
          FUN_001945ac();
          FUN_00198570((QString *)&local_88);
          goto LAB_002bdf08;
        }
        FUN_00198570((QString *)&local_88);
      }
    }
    local_b8 = local_b8 + 1;
  } while( true );
}

