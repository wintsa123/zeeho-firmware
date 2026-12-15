// 功能：功能未能确认；可见对 QFileInfo::QFileInfo、QFileInfo::isRelative 的调用。
// rea decompile_all
// name: QTranslator::load
// address: 0x2eea90
// body: available
// range: 0x2eea90-0x2eeefb inclusive
// range: 0x2eef88-0x2eef9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTranslator::load(QLocale const&, QString const&, QString const&, QString const&, QString const&)
    */

undefined1 __thiscall
QTranslator::load(QTranslator *this,QLocale *param_1,QString *param_2,QString *param_3,
                 QString *param_4,QString *param_5)

{
  QString *pQVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  QString *pQVar9;
  QString *extraout_x1;
  long lVar10;
  QString *local_80;
  undefined4 *local_48;
  undefined4 *local_40;
  undefined4 *local_38;
  undefined4 *local_30;
  long local_28;
  QString *local_20;
  undefined8 local_18;
  QString *local_10;
  QString *pQStack_8;
  
  uVar7 = *(undefined8 *)(this + 8);
  FUN_002edea4();
  local_40 = &QArrayData::shared_null;
                    /* try { // try from 002eeae8 to 002eeaeb has its CatchHandler @ 002eef80 */
  QFileInfo::QFileInfo((QFileInfo *)&local_10,param_2);
                    /* try { // try from 002eeaf0 to 002eeaf3 has its CatchHandler @ 002eeefc */
  cVar3 = QFileInfo::isRelative((QFileInfo *)&local_10);
  QFileInfo::~QFileInfo((QFileInfo *)&local_10);
                    /* try { // try from 002eeb28 to 002eeb3f has its CatchHandler @ 002eef80 */
  if (((cVar3 != '\0') && (QString::operator=((QString *)&local_40,param_4), local_40[1] != 0)) &&
     (cVar3 = QString::endsWith((QString *)&local_40,0x2f,1), cVar3 == '\0')) {
    FUN_001d9914((QString *)&local_40,0x2f);
  }
  local_38 = *(undefined4 **)param_5;
  if (local_38 == &QArrayData::shared_null) {
    local_38 = (undefined4 *)&DAT_0043ad10;
  }
  else {
    FUN_001945ac();
  }
  local_48 = &QArrayData::shared_null;
  local_20 = (QString *)&local_40;
  local_18 = param_2;
  local_10 = (QString *)&local_20;
  pQStack_8 = param_3;
                    /* try { // try from 002eeb90 to 002eeb93 has its CatchHandler @ 002eef78 */
  FUN_002ef060((QString *)&local_48,(QFileInfo *)&local_10);
  iVar2 = local_48[1];
  local_30 = &QListData::shared_null;
                    /* try { // try from 002eebc4 to 002eebc7 has its CatchHandler @ 002eef70 */
  QLocale::uiLanguages();
  iVar6 = (*(int *)(local_28 + 0xc) - *(int *)(local_28 + 8)) + -1;
  lVar10 = (long)iVar6;
  while( true ) {
    if (iVar6 < 0) break;
    local_20 = *(QString **)(local_28 + 0x10 + (*(int *)(local_28 + 8) + lVar10) * 8);
    FUN_001945ac();
                    /* try { // try from 002eec08 to 002eec0b has its CatchHandler @ 002eef5c */
    QString::toLower_helper((QString *)&local_20,extraout_x1);
    cVar3 = ::operator==((QString *)&local_20,(QString *)&local_10);
    if (cVar3 == '\0') {
                    /* try { // try from 002eec48 to 002eec4b has its CatchHandler @ 002eef18 */
      FUN_002bc8f4(&local_28,iVar6 + 1,(QFileInfo *)&local_10);
    }
    FUN_00198570((QFileInfo *)&local_10);
    iVar6 = iVar6 + -1;
    FUN_00198570((QString *)&local_20);
    lVar10 = lVar10 + -1;
  }
  puVar8 = (undefined8 *)FUN_00194410(&local_28);
  iVar6 = *(int *)(local_28 + 0xc);
  for (; puVar8 != (undefined8 *)(local_28 + 0x10 + (long)iVar6 * 8); puVar8 = puVar8 + 1) {
    local_20 = (QString *)*puVar8;
    FUN_001945ac();
                    /* try { // try from 002eeca0 to 002eed03 has its CatchHandler @ 002eef64 */
    QString::replace((QString *)&local_20,0x2d,0x5f,1);
    local_10 = (QString *)&local_20;
    pQStack_8 = (QString *)&local_38;
    FUN_002ef12c((QString *)&local_48,(QFileInfo *)&local_10);
    cVar3 = FUN_002ed600((QString *)&local_48);
    if (cVar3 != '\0') {
LAB_002eed14:
      FUN_00198570((QString *)&local_20);
      goto LAB_002eed1c;
    }
    QString::truncate((QString *)&local_48,iVar2 + *(int *)(local_20 + 4));
    cVar3 = FUN_002ed600((QString *)&local_48);
    if (cVar3 != '\0') goto LAB_002eed14;
    QString::truncate((QString *)&local_48,iVar2);
    FUN_001a2948(&local_30,(QString *)&local_20);
    FUN_00198570((QString *)&local_20);
  }
  pQVar9 = (QString *)FUN_00194410(&local_30);
  pQVar1 = (QString *)(local_30 + (long)(int)local_30[3] * 2 + 4);
  for (; pQVar9 != pQVar1; pQVar9 = pQVar9 + 8) {
    if (pQVar9 == (QString *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(uint *)(*(long *)pQVar9 + 4);
    }
    local_18 = (QString *)((ulong)uVar5 << 0x20);
    local_20 = pQVar9;
                    /* try { // try from 002eedcc to 002eeef7 has its CatchHandler @ 002eef68 */
    while (local_80 = (QString *)&local_38,
          iVar6 = QStringRef::lastIndexOf((QStringRef *)&local_20,0x5f,0xffffffff,1), 0 < iVar6) {
      FUN_00227d0c((QString *)&local_20,iVar6);
      pQStack_8 = local_80;
      local_10 = (QString *)&local_20;
      FUN_002ef1d4((QString *)&local_48,(QFileInfo *)&local_10);
      cVar3 = FUN_002ed600((QString *)&local_48);
      if (cVar3 != '\0') goto LAB_002eed1c;
      QString::truncate((QString *)&local_48,iVar2 + local_18._4_4_);
      cVar3 = FUN_002ed600((QString *)&local_48);
      if (cVar3 != '\0') goto LAB_002eed1c;
      QString::truncate((QString *)&local_48,iVar2);
    }
  }
  iVar2 = local_40[1] + *(int *)(*(long *)param_2 + 4);
  if (*(undefined4 **)param_5 != &QArrayData::shared_null) {
    QString::replace((QString *)&local_48,iVar2,*(int *)(*(long *)param_3 + 4),param_5);
    cVar3 = FUN_002ed600((QString *)&local_48);
    if (cVar3 != '\0') goto LAB_002eed1c;
    QString::replace((QString *)&local_48,iVar2,*(int *)(*(long *)param_5 + 4),param_3);
  }
  cVar3 = FUN_002ed600((QString *)&local_48);
  if (cVar3 == '\0') {
    QString::truncate((QString *)&local_48,iVar2);
    cVar3 = FUN_002ed600((QString *)&local_48);
    if (cVar3 == '\0') {
      QString::truncate((QString *)&local_48,0);
    }
  }
LAB_002eed1c:
  FUN_0019e79c(&local_28);
  FUN_0019e79c(&local_30);
  FUN_00198570(&local_38);
  FUN_00198570((QString *)&local_40);
  if (local_48[1] == 0) {
    uVar4 = 0;
  }
  else {
                    /* try { // try from 002eef90 to 002eef93 has its CatchHandler @ 002eef9c */
    uVar4 = FUN_002ee01c(uVar7,(QString *)&local_48,param_4);
  }
  FUN_00198570((QString *)&local_48);
  return uVar4;
}

