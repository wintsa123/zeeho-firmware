// 功能：功能未能确认；可见对 QFileInfo::QFileInfo、QFileInfo::isRelative 的调用。
// rea decompile_all
// name: QTranslator::load
// address: 0x2ee300
// body: available
// range: 0x2ee300-0x2ee643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTranslator::load(QString const&, QString const&, QString const&, QString const&) */

undefined1 __thiscall
QTranslator::load(QTranslator *this,QString *param_1,QString *param_2,QString *param_3,
                 QString *param_4)

{
  undefined4 *puVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  undefined4 *local_50;
  undefined4 *local_48;
  undefined4 *local_40;
  undefined4 *local_38;
  QFileInfo aQStack_30 [8];
  undefined4 *local_28;
  undefined4 *local_20;
  undefined *local_18;
  QString *local_10;
  undefined4 local_8;
  int local_4;
  
  uVar7 = *(undefined8 *)(this + 8);
  FUN_002edea4(uVar7);
  local_50 = &QArrayData::shared_null;
                    /* try { // try from 002ee354 to 002ee357 has its CatchHandler @ 002ee694 */
  QFileInfo::QFileInfo((QFileInfo *)&local_10,param_1);
                    /* try { // try from 002ee35c to 002ee35f has its CatchHandler @ 002ee644 */
  cVar2 = QFileInfo::isRelative((QFileInfo *)&local_10);
  QFileInfo::~QFileInfo((QFileInfo *)&local_10);
                    /* try { // try from 002ee394 to 002ee3ab has its CatchHandler @ 002ee694 */
  if (((cVar2 != '\0') && (QString::operator=((QString *)&local_50,param_2), local_50[1] != 0)) &&
     (cVar2 = QString::endsWith((QString *)&local_50,0x2f,1), cVar2 == '\0')) {
    FUN_001d9914((QString *)&local_50,0x2f);
  }
  local_48 = *(undefined4 **)param_4;
  if (local_48 == &QArrayData::shared_null) {
    local_48 = (undefined4 *)&DAT_0043ad10;
  }
  else {
    FUN_001945ac();
  }
  local_4 = *(int *)(*(long *)param_1 + 4);
  local_40 = &QArrayData::shared_null;
  local_8 = 0;
  local_38 = *(undefined4 **)param_3;
  local_10 = param_1;
  if (local_38 == &QArrayData::shared_null) {
    local_38 = (undefined4 *)&DAT_0043ad30;
  }
  else {
    FUN_001945ac();
  }
  do {
                    /* try { // try from 002ee41c to 002ee41f has its CatchHandler @ 002ee68c */
    QFileInfo::QFileInfo(aQStack_30);
                    /* try { // try from 002ee460 to 002ee4f7 has its CatchHandler @ 002ee660 */
    QString::QString((QString *)&local_28,local_50[1] + local_4 + local_48[1],0);
    local_18 = (undefined *)((long)local_28 + *(long *)(local_28 + 4));
    FUN_0019d45c((QString *)&local_50,&local_18);
    FUN_00227d80((QFileInfo *)&local_10,&local_18);
    FUN_0019d45c(&local_48,&local_18);
    puVar1 = local_28;
    local_28 = local_40;
    local_40 = puVar1;
    FUN_00198570((QString *)&local_28);
    QFileInfo::setFile(aQStack_30,(QString *)&local_40);
    cVar2 = QFileInfo::isReadable(aQStack_30);
    if ((cVar2 != '\0') && (cVar2 = QFileInfo::isFile(aQStack_30), cVar2 != '\0')) {
LAB_002ee500:
      QFileInfo::~QFileInfo(aQStack_30);
                    /* try { // try from 002ee514 to 002ee517 has its CatchHandler @ 002ee68c */
      uVar3 = FUN_002ee01c(uVar7,(QString *)&local_40,param_2);
      goto LAB_002ee5e4;
    }
    QString::QString((QString *)&local_20,local_50[1] + local_4,0);
    local_18 = (undefined *)((long)local_20 + *(long *)(local_20 + 4));
    FUN_0019d45c((QString *)&local_50,&local_18);
    FUN_00227d80((QFileInfo *)&local_10,&local_18);
    puVar1 = local_40;
    local_40 = local_20;
    local_20 = puVar1;
    FUN_00198570((QString *)&local_20);
                    /* try { // try from 002ee564 to 002ee5b7 has its CatchHandler @ 002ee660 */
    QFileInfo::setFile(aQStack_30,(QString *)&local_40);
    cVar2 = QFileInfo::isReadable(aQStack_30);
    if ((cVar2 != '\0') && (cVar2 = QFileInfo::isFile(aQStack_30), cVar2 != '\0'))
    goto LAB_002ee500;
    lVar6 = 0;
    iVar5 = 0;
    while ((int)lVar6 < (int)local_38[1]) {
      iVar4 = QStringRef::lastIndexOf
                        ((QStringRef *)&local_10,
                         *(undefined2 *)((long)local_38 + *(long *)(local_38 + 4) + lVar6 * 2),
                         0xffffffff,1);
      lVar6 = lVar6 + 1;
      if (iVar5 < iVar4) {
        iVar5 = iVar4;
      }
    }
    if (iVar5 == 0) {
      uVar3 = 0;
      QFileInfo::~QFileInfo(aQStack_30);
LAB_002ee5e4:
      FUN_00198570(&local_38);
      FUN_00198570((QString *)&local_40);
      FUN_00198570(&local_48);
      FUN_00198570((QString *)&local_50);
      return uVar3;
    }
    FUN_00227d0c((QFileInfo *)&local_10,iVar5);
    QFileInfo::~QFileInfo(aQStack_30);
  } while( true );
}

