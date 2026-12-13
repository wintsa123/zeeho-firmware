// 功能：功能未能确认；可见对 QString::fromLatin1_helper、QSettings::beginGroup 的调用。
// rea decompile_all
// name: QLibraryInfo::location
// address: 0x19e004
// body: available
// range: 0x19e004-0x19e50f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QLibraryInfo::location(QLibraryInfo::LibraryLocation) */

QString * __thiscall QLibraryInfo::location(QString *param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  QSettings *this;
  undefined8 uVar5;
  QVariant *pQVar6;
  undefined4 *puVar7;
  QDir *pQVar8;
  undefined2 *puVar9;
  char *pcVar10;
  ulong uVar11;
  QString *extraout_x1;
  QString *extraout_x1_00;
  ulong uVar12;
  undefined8 local_50;
  undefined8 local_48;
  char *local_40;
  undefined4 *local_38;
  undefined4 *local_30;
  undefined4 *local_28;
  undefined4 *local_20 [2];
  undefined2 *local_10;
  char *local_8;
  
  *(undefined4 **)param_1 = &QArrayData::shared_null;
                    /* try { // try from 0019e034 to 0019e037 has its CatchHandler @ 0019e5b8 */
  lVar4 = FUN_0019e83c();
  if (lVar4 == 0) {
    local_40 = (char *)0x0;
    if (param_2 == 0) {
      local_40 = "/usr/local/Qt-5.12.5";
    }
    else if (param_2 < 0xe) {
      local_40 = &DAT_0035e2d5 + *(short *)("tests" + (long)(int)(param_2 - 1) * 2 + 7);
    }
    else if (param_2 == 100) {
      local_40 = "etc/xdg";
    }
    if (local_40 == (char *)0x0) goto LAB_0019e354;
    pQVar6 = (QVariant *)&local_38;
    FUN_0019e758(pQVar6,local_40,0xffffffff);
    puVar7 = *(undefined4 **)param_1;
    *(undefined4 **)param_1 = local_38;
    local_38 = puVar7;
  }
  else {
    local_40 = (char *)&QArrayData::shared_null;
    local_38 = &QArrayData::shared_null;
    pQVar6 = (QVariant *)&local_40;
    if (param_2 < 0xe) {
      FUN_0019e71c(&local_10,"Prefix" + (ulong)param_2 * 0x20);
                    /* try { // try from 0019e0ac to 0019e143 has its CatchHandler @ 0019e594 */
      QString::operator=((QString *)pQVar6,local_10,local_8);
      pcVar10 = &UNK_0035e01c + (ulong)param_2 * 0x20;
LAB_0019e0c0:
      FUN_0019e71c(&local_10,pcVar10);
      QString::operator=((QString *)&local_38,local_10,local_8);
    }
    else if (param_2 == 100) {
      FUN_0019e71c(&local_10,"Settings");
      QString::operator=((QString *)pQVar6,local_10,local_8);
      pcVar10 = ".";
      goto LAB_0019e0c0;
    }
    if (local_40 != (char *)&QArrayData::shared_null) {
      this = (QSettings *)FUN_0019e83c();
      FUN_0019e71c((QVariant *)&local_10,"Paths");
      local_20[0] = (undefined4 *)QString::fromLatin1_helper(local_8,(int)local_10);
                    /* try { // try from 0019e154 to 0019e157 has its CatchHandler @ 0019e510 */
      QSettings::beginGroup(this,(QString *)local_20);
      FUN_00198570((QString *)local_20);
                    /* try { // try from 0019e168 to 0019e16b has its CatchHandler @ 0019e594 */
      ::QVariant::QVariant((QVariant *)local_20,(QString *)&local_38);
                    /* try { // try from 0019e17c to 0019e17f has its CatchHandler @ 0019e558 */
      QSettings::value((QString *)this,pQVar6);
                    /* try { // try from 0019e18c to 0019e18f has its CatchHandler @ 0019e540 */
      ::QVariant::toString();
      uVar5 = *(undefined8 *)param_1;
      *(undefined8 *)param_1 = local_50;
      local_50 = uVar5;
      FUN_00198570(&local_50);
      ::QVariant::~QVariant((QVariant *)&local_10);
      ::QVariant::~QVariant((QVariant *)local_20);
      iVar3 = 0;
      while( true ) {
        do {
                    /* try { // try from 0019e1d4 to 0019e253 has its CatchHandler @ 0019e594 */
          iVar2 = QString::indexOf(param_1,0x24,iVar3,1);
          if ((iVar2 < 0) || (lVar4 = *(long *)param_1, *(int *)(lVar4 + 4) <= iVar2 + 2))
          goto LAB_0019e314;
          iVar3 = iVar2 + 1;
        } while (*(short *)(lVar4 + *(long *)(lVar4 + 0x10) + (long)iVar3 * 2) != 0x28);
        iVar3 = QString::indexOf(param_1,0x29,iVar2 + 2,1);
        if (iVar3 < 0) break;
        QString::midRef(param_1,iVar2 + 2,(iVar3 - iVar2) + -2);
        QStringRef::toLocal8Bit();
                    /* try { // try from 0019e264 to 0019e267 has its CatchHandler @ 0019e57c */
        qgetenv((char *)((long)local_28 + *(long *)(local_28 + 4)));
                    /* try { // try from 0019e26c to 0019e26f has its CatchHandler @ 0019e560 */
        cVar1 = QByteArray::isNull((QByteArray *)local_20);
        if (cVar1 == '\0') {
          lVar4 = (long)local_20[0] + *(long *)(local_20[0] + 4);
          if (lVar4 == 0) {
            uVar11 = 0;
          }
          else {
            uVar12 = 0;
            do {
              uVar11 = uVar12 & 0xffffffff;
              if ((uint)local_20[0][1] <= (uint)uVar12) break;
              pcVar10 = (char *)(lVar4 + uVar12);
              uVar12 = uVar12 + 1;
            } while (*pcVar10 != '\0');
          }
                    /* try { // try from 0019e2e4 to 0019e2e7 has its CatchHandler @ 0019e560 */
          FUN_0019e758((QString *)&local_30,lVar4,uVar11);
        }
        else {
          local_30 = &QArrayData::shared_null;
        }
        FUN_00198484((QString *)local_20);
        FUN_00198484(&local_28);
                    /* try { // try from 0019e2a4 to 0019e2a7 has its CatchHandler @ 0019e584 */
        QString::replace(param_1,iVar2,(iVar3 - iVar2) + 1,(QString *)&local_30);
        iVar3 = iVar2 + local_30[1];
        FUN_00198570((QString *)&local_30);
      }
LAB_0019e314:
                    /* try { // try from 0019e318 to 0019e32b has its CatchHandler @ 0019e594 */
      QSettings::endGroup(this);
      QDir::fromNativeSeparators((QDir *)param_1,extraout_x1);
      uVar5 = *(undefined8 *)param_1;
      *(undefined8 *)param_1 = local_48;
      local_48 = uVar5;
      FUN_00198570(&local_48);
    }
    FUN_00198570((QString *)&local_38);
  }
  FUN_00198570(pQVar6);
LAB_0019e354:
                    /* try { // try from 0019e364 to 0019e397 has its CatchHandler @ 0019e5b8 */
  if ((*(int *)(*(long *)param_1 + 4) != 0) &&
     (cVar1 = QDir::isRelativePath(param_1), cVar1 != '\0')) {
    local_38 = &QArrayData::shared_null;
    if (param_2 == 0) {
      if (QCoreApplication::self == (QCoreApplication *)0x0) {
        pQVar8 = (QDir *)&local_28;
        QDir::currentPath((QDir *)0x0);
        puVar7 = local_38;
        local_38 = local_28;
        local_28 = puVar7;
      }
      else {
        pQVar8 = (QDir *)&local_30;
                    /* try { // try from 0019e3fc to 0019e463 has its CatchHandler @ 0019e5b0 */
        QCoreApplication::applicationDirPath(QCoreApplication::self);
        puVar7 = local_38;
        local_38 = local_30;
        local_30 = puVar7;
      }
    }
    else {
      location((QLibraryInfo *)local_20,0);
      puVar7 = local_38;
      local_38 = local_20[0];
      local_20[0] = puVar7;
      pQVar8 = (QDir *)local_20;
    }
    FUN_00198570(pQVar8);
    QString::QString((QString *)local_20,local_38[1] + 1 + *(int *)(*(long *)param_1 + 4),0);
    local_10 = (undefined2 *)((long)local_20[0] + *(long *)(local_20[0] + 4));
    FUN_0019d45c(&local_38,&local_10);
    *local_10 = 0x2f;
    local_10 = local_10 + 1;
    FUN_0019d45c(param_1,&local_10);
                    /* try { // try from 0019e4c4 to 0019e4c7 has its CatchHandler @ 0019e59c */
    QDir::cleanPath((QDir *)local_20,extraout_x1_00);
    puVar9 = *(undefined2 **)param_1;
    *(undefined2 **)param_1 = local_10;
    local_10 = puVar9;
    FUN_00198570(&local_10);
    FUN_00198570((QDir *)local_20);
    FUN_00198570(&local_38);
  }
  return param_1;
}

