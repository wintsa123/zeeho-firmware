// 功能：功能未能确认；可见对 QDir::tempPath、QDir::homePath 的调用。
// rea decompile_all
// name: QStandardPaths::writableLocation
// address: 0x29683c
// body: available
// range: 0x29683c-0x29775f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QStandardPaths::writableLocation(QStandardPaths::StandardLocation) */

undefined8 * __thiscall QStandardPaths::writableLocation(undefined8 *param_1,uint param_2)

{
  undefined4 *puVar1;
  char cVar2;
  __uid_t _Var3;
  __uid_t _Var4;
  int iVar5;
  undefined4 uVar6;
  QString *pQVar7;
  int *piVar8;
  long lVar9;
  QString *pQVar10;
  QDir *pQVar11;
  undefined8 *puVar12;
  QStandardPaths *pQVar13;
  char *pcVar14;
  undefined4 **ppuVar15;
  ulong uVar16;
  long local_b0;
  long lStack_a8;
  undefined1 auStack_a0 [8];
  undefined4 *local_98;
  undefined4 *local_90;
  undefined4 *puStack_88;
  undefined4 *local_80;
  undefined4 *local_78;
  undefined4 *local_70;
  undefined4 *local_68;
  undefined4 *local_60;
  undefined4 *local_58;
  undefined4 *local_50 [2];
  undefined4 *local_40 [2];
  QString *local_30 [2];
  QString *local_20;
  QString *local_18;
  undefined8 local_10;
  char *local_8;
  
  uVar16 = (ulong)param_2;
  if (param_2 - 7 < 0xc) {
    pQVar11 = (QDir *)((long)(short)(&switchD_00296880::switchdataD_00421290)[param_2 - 7] * 4 +
                      0x296884);
    switch(param_2) {
    case 7:
      QDir::tempPath(pQVar11);
      return param_1;
    case 8:
      QDir::homePath(pQVar11);
      return param_1;
    default:
      qgetenv("XDG_DATA_HOME");
                    /* try { // try from 002969e8 to 002969eb has its CatchHandler @ 0029779c */
      FUN_00220fdc(&local_58,&local_20);
      FUN_00198484(&local_20);
                    /* try { // try from 002969f4 to 00296a0b has its CatchHandler @ 002977a8 */
      pQVar11 = (QDir *)isTestModeEnabled();
      if (((ulong)pQVar11 & 0xff) != 0) {
        QDir::homePath(pQVar11);
        FUN_0019e71c((QString *)local_30,"/.qttest/share");
        local_20 = (QString *)local_40;
        local_18 = (QString *)local_30;
                    /* try { // try from 00296a30 to 00296a33 has its CatchHandler @ 002977a0 */
        FUN_00261f74(local_50,&local_20);
        puVar1 = local_58;
        local_58 = local_50[0];
        local_50[0] = puVar1;
        FUN_00198570(local_50);
        FUN_00198570((QString *)local_40);
      }
      if (local_58[1] == 0) {
                    /* try { // try from 00296a60 to 00296a63 has its CatchHandler @ 002977a8 */
        QDir::homePath((QDir *)0x0);
        FUN_0019e71c((QString *)local_30,"/.local/share");
        local_20 = (QString *)local_50;
        local_18 = (QString *)local_30;
                    /* try { // try from 00296a88 to 00296a8b has its CatchHandler @ 002977a4 */
        FUN_00261f74(local_40,&local_20);
        puVar1 = local_58;
        local_58 = local_40[0];
        local_40[0] = puVar1;
        FUN_00198570(local_40);
        FUN_00198570((QString *)local_50);
      }
      if (param_2 == 0x11 || param_2 == 9) {
                    /* try { // try from 00296abc to 00296abf has its CatchHandler @ 002977a8 */
        FUN_00296434(&local_58);
      }
      break;
    case 10:
    case 0xf:
      qgetenv("XDG_CACHE_HOME");
                    /* try { // try from 002968d0 to 002968d3 has its CatchHandler @ 00297760 */
      FUN_00220fdc(&local_58,&local_20);
      FUN_00198484(&local_20);
                    /* try { // try from 002968dc to 002968f3 has its CatchHandler @ 00297788 */
      pQVar11 = (QDir *)isTestModeEnabled();
      if (((ulong)pQVar11 & 0xff) != 0) {
        QDir::homePath(pQVar11);
        FUN_0019e71c((QString *)local_30,"/.qttest/cache");
        local_20 = (QString *)local_40;
        local_18 = (QString *)local_30;
                    /* try { // try from 00296918 to 0029691b has its CatchHandler @ 00297774 */
        FUN_00261f74(local_50,&local_20);
        puVar1 = local_58;
        local_58 = local_50[0];
        local_50[0] = puVar1;
        FUN_00198570(local_50);
        FUN_00198570((QString *)local_40);
      }
      if (local_58[1] == 0) {
                    /* try { // try from 00296948 to 0029694b has its CatchHandler @ 00297788 */
        QDir::homePath((QDir *)0x0);
        FUN_0019e71c((QString *)local_30,"/.cache");
        local_20 = (QString *)local_50;
        local_18 = (QString *)local_30;
                    /* try { // try from 00296970 to 00296973 has its CatchHandler @ 00297784 */
        FUN_00261f74(local_40,&local_20);
        puVar1 = local_58;
        local_58 = local_40[0];
        local_40[0] = puVar1;
        FUN_00198570(local_40);
        FUN_00198570((QString *)local_50);
      }
      if (param_2 == 10) {
                    /* try { // try from 002969c0 to 002969c3 has its CatchHandler @ 00297788 */
        FUN_00296434(&local_58);
      }
      break;
    case 0xc:
      _Var3 = geteuid();
      QFileInfo::QFileInfo((QFileInfo *)&local_70);
                    /* try { // try from 00296be0 to 00296be3 has its CatchHandler @ 002978bc */
      qgetenv("XDG_RUNTIME_DIR");
                    /* try { // try from 00296bf0 to 00296bf3 has its CatchHandler @ 002977bc */
      FUN_00220fdc((QString *)&local_68,(QDir *)&local_20);
      FUN_00198484((QDir *)&local_20);
      if (local_68[1] == 0) {
                    /* try { // try from 00296c18 to 00296c1b has its CatchHandler @ 002978b4 */
        pQVar11 = (QDir *)FUN_00294ba0(&local_60,_Var3);
                    /* try { // try from 00296c24 to 00296c27 has its CatchHandler @ 0029784c */
        QDir::tempPath(pQVar11);
        FUN_0019e71c((QString *)local_30,"/runtime-");
        local_20 = (QString *)&local_58;
        local_18 = (QString *)local_30;
                    /* try { // try from 00296c68 to 00296c6b has its CatchHandler @ 002977d4 */
        QString::QString((QString *)local_50,local_58[1] + (int)local_30[0] + local_60[1],0);
        local_40[0] = (undefined4 *)((long)local_50[0] + *(long *)(local_50[0] + 4));
        FUN_00298024((QDir *)&local_20,local_40);
        FUN_0019d45c(&local_60,local_40);
        puVar1 = local_68;
        local_68 = local_50[0];
        local_50[0] = puVar1;
        FUN_00198570((QString *)local_50);
        FUN_00198570((QString *)&local_58);
                    /* try { // try from 00296cc0 to 00296ccb has its CatchHandler @ 0029784c */
        QFileInfo::setFile((QFileInfo *)&local_70,(QString *)&local_68);
        cVar2 = QFileInfo::isDir((QFileInfo *)&local_70);
        if (cVar2 == '\0') {
          local_30[0] = (QString *)&QArrayData::shared_null;
                    /* try { // try from 00296ce8 to 00296ceb has its CatchHandler @ 00297808 */
          QDir::QDir((QDir *)&local_20,(QString *)local_30);
                    /* try { // try from 00296cf4 to 00296cf7 has its CatchHandler @ 002977f4 */
          cVar2 = QDir::mkdir((QDir *)&local_20,(QString *)&local_68);
          QDir::~QDir((QDir *)&local_20);
          FUN_00198570((QString *)local_30);
          if (cVar2 == '\0') {
            local_20 = (QString *)0x2;
            local_18 = (QString *)0x0;
            local_10 = 0;
            local_8 = "default";
                    /* try { // try from 00296d30 to 00296d33 has its CatchHandler @ 0029784c */
            FUN_001a24cc((QString *)local_50,(QString *)&local_68);
            lVar9 = (long)local_50[0] + *(long *)(local_50[0] + 4);
            piVar8 = __errno_location();
                    /* try { // try from 00296d4c to 00296d4f has its CatchHandler @ 00297838 */
            qt_error_string(*piVar8);
                    /* try { // try from 00296d58 to 00296d5b has its CatchHandler @ 00297830 */
            FUN_00198520((QString *)local_30,local_40);
                    /* try { // try from 00296d78 to 00296d7b has its CatchHandler @ 00297810 */
            QMessageLogger::warning
                      ((char *)&local_20,"QStandardPaths: error creating runtime directory %s: %s",
                       lVar9,local_30[0] + *(long *)(local_30[0] + 0x10));
            FUN_00198484((QString *)local_30);
            FUN_00198570(local_40);
            FUN_00198484((QString *)local_50);
            *param_1 = &QArrayData::shared_null;
            FUN_00198570(&local_60);
            goto LAB_00296da4;
          }
        }
        local_20 = (QString *)0x2;
        local_18 = (QString *)0x0;
        local_10 = 0;
        local_8 = "default";
                    /* try { // try from 00296dd0 to 00296dd3 has its CatchHandler @ 0029784c */
        FUN_001a24cc((QString *)local_30,(QString *)&local_68);
                    /* try { // try from 00296dec to 00296def has its CatchHandler @ 00297840 */
        QMessageLogger::warning
                  ((char *)&local_20,"QStandardPaths: XDG_RUNTIME_DIR not set, defaulting to \'%s\'"
                   ,local_30[0] + *(long *)(local_30[0] + 0x10));
        FUN_00198484((QString *)local_30);
        FUN_00198570(&local_60);
LAB_00296e00:
                    /* try { // try from 00296e04 to 00296e4f has its CatchHandler @ 002978b4 */
        _Var4 = QFileInfo::ownerId((QFileInfo *)&local_70);
        if (_Var3 == _Var4) {
                    /* try { // try from 00296f48 to 00296f67 has its CatchHandler @ 002978b4 */
          iVar5 = QFileInfo::permissions((QFileInfo *)&local_70);
          if (iVar5 != 0x7700) {
            QFile::QFile((QFile *)local_30,(QString *)&local_68);
                    /* try { // try from 00296f70 to 00296fa3 has its CatchHandler @ 002978ac */
            cVar2 = QFile::setPermissions((QFile *)local_30,0x7700);
            if (cVar2 == '\0') {
              local_20 = (QString *)0x2;
              local_18 = (QString *)0x0;
              local_8 = "default";
              local_10 = 0;
              FUN_001a24cc(&local_58,(QString *)&local_68);
              lVar9 = *(long *)(local_58 + 4);
                    /* try { // try from 00296fbc to 00296fbf has its CatchHandler @ 002978a4 */
              QIODevice::errorString();
                    /* try { // try from 00296fcc to 00296fcf has its CatchHandler @ 0029789c */
              FUN_00198520(local_40,local_50);
                    /* try { // try from 00296fec to 00296fef has its CatchHandler @ 00297874 */
              QMessageLogger::warning
                        ((char *)&local_20,
                         "QStandardPaths: could not set correct permissions on runtime directory %s: %s"
                         ,(long)local_58 + lVar9,(long)local_40[0] + *(long *)(local_40[0] + 4));
              FUN_00198484(local_40);
              FUN_00198570(local_50);
              FUN_00198484(&local_58);
              *param_1 = &QArrayData::shared_null;
              QFile::~QFile((QFile *)local_30);
              goto LAB_00296da4;
            }
            QFile::~QFile((QFile *)local_30);
          }
          *param_1 = local_68;
          local_68 = &QArrayData::shared_null;
          goto LAB_00296da4;
        }
        local_20 = (QString *)0x2;
        local_18 = (QString *)0x0;
        local_8 = "default";
        local_10 = 0;
                    /* try { // try from 00296f08 to 00296f0b has its CatchHandler @ 002978b4 */
        FUN_001a24cc(local_30,(QString *)&local_68);
        pQVar7 = local_30[0] + *(long *)(local_30[0] + 0x10);
                    /* try { // try from 00296f1c to 00296f3b has its CatchHandler @ 00297868 */
        uVar16 = QFileInfo::ownerId((QFileInfo *)&local_70);
        QMessageLogger::warning
                  ((char *)&local_20,
                   "QStandardPaths: wrong ownership on runtime directory %s, %d instead of %d",
                   pQVar7,uVar16 & 0xffffffff,_Var3);
      }
      else {
        QFileInfo::setFile((QFileInfo *)&local_70,(QString *)&local_68);
        cVar2 = QFileInfo::exists((QFileInfo *)&local_70);
        if (cVar2 == '\0') {
          local_20 = (QString *)0x2;
          local_18 = (QString *)0x0;
          local_8 = "default";
          local_10 = 0;
          FUN_001a24cc(local_30,(QString *)&local_68);
                    /* try { // try from 00296e68 to 00296e6b has its CatchHandler @ 00297854 */
          QMessageLogger::warning
                    ((char *)&local_20,
                     "QStandardPaths: XDG_RUNTIME_DIR points to non-existing path \'%s\', please create it with 0700 permissions."
                     ,local_30[0] + *(long *)(local_30[0] + 0x10));
        }
        else {
                    /* try { // try from 00296e74 to 00296ea7 has its CatchHandler @ 002978b4 */
          cVar2 = QFileInfo::isDir((QFileInfo *)&local_70);
          if (cVar2 != '\0') goto LAB_00296e00;
          local_20 = (QString *)0x2;
          local_18 = (QString *)0x0;
          local_8 = "default";
          local_10 = 0;
          FUN_001a24cc(local_30,(QString *)&local_68);
                    /* try { // try from 00296ec0 to 00296ec3 has its CatchHandler @ 00297864 */
          QMessageLogger::warning
                    ((char *)&local_20,
                     "QStandardPaths: XDG_RUNTIME_DIR points to \'%s\' which is not a directory",
                     local_30[0] + *(long *)(local_30[0] + 0x10));
        }
      }
      FUN_00198484(local_30);
      *param_1 = &QArrayData::shared_null;
LAB_00296da4:
      FUN_00198570((QString *)&local_68);
      QFileInfo::~QFileInfo((QFileInfo *)&local_70);
      return param_1;
    case 0xd:
    case 0x10:
    case 0x12:
      qgetenv("XDG_CONFIG_HOME");
                    /* try { // try from 00296ae4 to 00296ae7 has its CatchHandler @ 002977ac */
      FUN_00220fdc(&local_58,&local_20);
      FUN_00198484(&local_20);
                    /* try { // try from 00296af0 to 00296b07 has its CatchHandler @ 002977b8 */
      pQVar11 = (QDir *)isTestModeEnabled();
      if (((ulong)pQVar11 & 0xff) != 0) {
        QDir::homePath(pQVar11);
        FUN_0019e71c((QString *)local_30,"/.qttest/config");
        local_20 = (QString *)local_40;
        local_18 = (QString *)local_30;
                    /* try { // try from 00296b2c to 00296b2f has its CatchHandler @ 002977b0 */
        FUN_00261f74(local_50,&local_20);
        puVar1 = local_58;
        local_58 = local_50[0];
        local_50[0] = puVar1;
        FUN_00198570(local_50);
        FUN_00198570((QString *)local_40);
      }
      if (local_58[1] == 0) {
                    /* try { // try from 00296b5c to 00296b5f has its CatchHandler @ 002977b8 */
        QDir::homePath((QDir *)0x0);
        FUN_0019e71c((QString *)local_30,"/.config");
        local_20 = (QString *)local_50;
        local_18 = (QString *)local_30;
                    /* try { // try from 00296b84 to 00296b87 has its CatchHandler @ 002977b4 */
        FUN_00261f74(local_40,&local_20);
        puVar1 = local_58;
        local_58 = local_40[0];
        local_40[0] = puVar1;
        FUN_00198570(local_40);
        FUN_00198570((QString *)local_50);
      }
      if (param_2 == 0x12) {
                    /* try { // try from 00296bb4 to 00296bb7 has its CatchHandler @ 002977b8 */
        FUN_00296434(&local_58);
      }
      break;
    case 0xe:
      goto switchD_00296880_caseD_e;
    }
    pQVar7 = (QString *)&local_58;
    *param_1 = local_58;
    local_58 = &QArrayData::shared_null;
    goto LAB_002969b4;
  }
switchD_00296880_caseD_e:
  pQVar7 = (QString *)&local_b0;
  qgetenv("XDG_CONFIG_HOME");
                    /* try { // try from 00297058 to 0029705b has its CatchHandler @ 002978c4 */
  FUN_00220fdc(pQVar7,&local_20);
  FUN_00198484(&local_20);
  if (*(int *)(local_b0 + 4) == 0) {
                    /* try { // try from 0029707c to 0029707f has its CatchHandler @ 00297a04 */
    QDir::homePath((QDir *)0x0);
    FUN_0019e71c((QString *)local_30,"/.config");
    local_20 = (QString *)local_40;
    local_18 = (QString *)local_30;
                    /* try { // try from 002970a0 to 002970a3 has its CatchHandler @ 002978d4 */
    FUN_00261f74(&lStack_a8,&local_20);
    lVar9 = local_b0;
    local_b0 = lStack_a8;
    lStack_a8 = lVar9;
    FUN_00198570(&lStack_a8);
    FUN_00198570((QString *)local_40);
  }
  FUN_0019e71c((QString *)local_30,"/user-dirs.dirs");
  local_20 = pQVar7;
  local_18 = (QString *)local_30;
                    /* try { // try from 002970d8 to 002970db has its CatchHandler @ 00297a04 */
  FUN_00261f74((QString *)local_40,&local_20);
                    /* try { // try from 002970e8 to 002970eb has its CatchHandler @ 002978ec */
  QFile::QFile((QFile *)local_50,(QString *)local_40);
  FUN_00198570((QString *)local_40);
                    /* try { // try from 002970f4 to 0029710b has its CatchHandler @ 002979fc */
  cVar2 = isTestModeEnabled();
  if ((cVar2 == '\0') && (cVar2 = QFile::open((QFile *)local_50,1), cVar2 != '\0')) {
    local_78 = (undefined4 *)QHashData::shared_null;
                    /* try { // try from 00297128 to 0029712b has its CatchHandler @ 002979ac */
    QTextStream::QTextStream((QTextStream *)local_40,(QIODevice *)local_50);
    FUN_0019e71c(&local_20,"^XDG_(.*)_DIR=(.*)$");
                    /* try { // try from 00297144 to 00297147 has its CatchHandler @ 002979a4 */
    local_30[0] = (QString *)QString::fromLatin1_helper((char *)local_18,(int)local_20);
                    /* try { // try from 0029715c to 0029715f has its CatchHandler @ 002978f0 */
    QRegularExpression::QRegularExpression((QRegularExpression *)&local_70,(QString *)local_30,0);
    FUN_00198570((QString *)local_30);
                    /* try { // try from 0029718c to 002971a7 has its CatchHandler @ 0029799c */
    while (cVar2 = QTextStream::atEnd((QTextStream *)local_40), cVar2 == '\0') {
      QTextStream::readLine((longlong)local_40);
                    /* try { // try from 002971c0 to 002971c3 has its CatchHandler @ 00297968 */
      QRegularExpression::match
                ((QRegularExpressionMatch *)&local_68,(QRegularExpression *)&local_70,auStack_a0,0,0
                 ,0);
                    /* try { // try from 002971c8 to 002971df has its CatchHandler @ 00297960 */
      cVar2 = QRegularExpressionMatch::hasMatch((QRegularExpressionMatch *)&local_68);
      if (cVar2 != '\0') {
        QRegularExpressionMatch::capturedTexts();
        local_58 = *(undefined4 **)(local_60 + (long)(int)local_60[2] * 2 + 6);
        FUN_001945ac();
        local_30[0] = *(QString **)(local_60 + (long)(int)local_60[2] * 2 + 8);
        FUN_001945ac();
                    /* try { // try from 0029722c to 0029728b has its CatchHandler @ 00297924 */
        if (((2 < *(int *)(local_30[0] + 4)) &&
            (cVar2 = QString::startsWith((QString *)local_30,0x22,1), cVar2 != '\0')) &&
           (cVar2 = QString::endsWith((QString *)local_30,0x22,1), cVar2 != '\0')) {
          QString::mid((int)(QString *)local_30,1);
          pQVar10 = local_30[0];
          local_30[0] = local_20;
          local_20 = pQVar10;
          FUN_00198570(&local_20);
        }
        pQVar10 = (QString *)FUN_00297e00(&local_78,&local_58);
        QString::operator=(pQVar10,(QString *)local_30);
        FUN_00198570((QString *)local_30);
        FUN_00198570(&local_58);
        FUN_0019e79c(&local_60);
      }
      QRegularExpressionMatch::~QRegularExpressionMatch((QRegularExpressionMatch *)&local_68);
      FUN_00198570(auStack_a0);
    }
    local_68 = &QArrayData::shared_null;
    switch(uVar16) {
    case 0:
      pcVar14 = "DESKTOP";
      break;
    case 1:
      pcVar14 = "DOCUMENTS";
      break;
    default:
      goto switchD_002972ec_caseD_2;
    case 4:
      pcVar14 = "MUSIC";
      break;
    case 5:
      pcVar14 = "VIDEOS";
      break;
    case 6:
      pcVar14 = "PICTURES";
      break;
    case 0xe:
      pcVar14 = "DOWNLOAD";
    }
    FUN_0019e71c(&local_20,pcVar14);
                    /* try { // try from 00297308 to 0029730b has its CatchHandler @ 00297994 */
    QString::operator=((QString *)&local_68,local_20,local_18);
switchD_002972ec_caseD_2:
    if (local_68[1] == 0) {
LAB_002974dc:
      FUN_00198570((QRegularExpressionMatch *)&local_68);
      QRegularExpression::~QRegularExpression((QRegularExpression *)&local_70);
      QTextStream::~QTextStream((QTextStream *)local_40);
      FUN_00297d2c(&local_78);
      goto LAB_002974fc;
    }
    if (local_78[5] == 0) {
LAB_0029736c:
      local_60 = &QArrayData::shared_null;
    }
    else {
      if (local_78[8] == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = ::qHash((QString *)&local_68,local_78[9]);
      }
      puVar12 = (undefined8 *)FUN_00297d74(&local_78,(QRegularExpressionMatch *)&local_68,uVar6);
      if ((undefined4 *)*puVar12 == local_78) goto LAB_0029736c;
      local_60 = *(undefined4 **)((undefined4 *)*puVar12 + 6);
      FUN_001945ac();
    }
    if (local_60[1] == 0) {
      FUN_00198570((QString *)&local_60);
      goto LAB_002974dc;
    }
    FUN_0019e71c(&local_20,&DAT_004215c3);
                    /* try { // try from 002973a4 to 0029740b has its CatchHandler @ 0029798c */
    pQVar11 = (QDir *)QString::startsWith((QString *)&local_60,local_20,local_18,1);
    if (((ulong)pQVar11 & 0xff) != 0) {
      QDir::homePath(pQVar11);
                    /* try { // try from 0029741c to 00297433 has its CatchHandler @ 00297970 */
      QString::midRef((QString *)&local_60,5,-1);
      local_20 = (QString *)&local_58;
      local_18 = (QString *)local_30;
      FUN_00297f80(&local_98,&local_20);
      puVar1 = local_98;
      local_98 = local_60;
      local_60 = puVar1;
      FUN_00198570(&local_98);
      FUN_00198570((QString *)&local_58);
    }
                    /* try { // try from 00297470 to 00297487 has its CatchHandler @ 0029798c */
    if ((1 < (int)local_60[1]) &&
       (cVar2 = QString::endsWith((QString *)&local_60,0x2f,1), cVar2 != '\0')) {
      QString::chop((QString *)&local_60,1);
    }
    *param_1 = local_60;
    local_60 = &QArrayData::shared_null;
    FUN_00198570((QString *)&local_60);
    FUN_00198570((QRegularExpressionMatch *)&local_68);
    QRegularExpression::~QRegularExpression((QRegularExpression *)&local_70);
    QTextStream::~QTextStream((QTextStream *)local_40);
    FUN_00297d2c(&local_78);
  }
  else {
LAB_002974fc:
    local_90 = &QArrayData::shared_null;
    if (param_2 < 0xf) {
      pQVar11 = (QDir *)((long)(char)(&switchD_00297528::switchdataD_004212b8)[uVar16] * 4 +
                        0x29752c);
      switch(uVar16) {
      case 0:
                    /* try { // try from 00297530 to 00297533 has its CatchHandler @ 002979f4 */
        QDir::homePath(pQVar11);
        FUN_0019e71c((QString *)local_30,"/Desktop");
        ppuVar15 = &puStack_88;
        local_20 = (QString *)local_40;
        local_18 = (QString *)local_30;
                    /* try { // try from 00297554 to 00297557 has its CatchHandler @ 002979b4 */
        FUN_00261f74(ppuVar15,&local_20);
        puVar1 = local_90;
        local_90 = puStack_88;
        puStack_88 = puVar1;
        break;
      case 1:
                    /* try { // try from 00297590 to 00297593 has its CatchHandler @ 002979f4 */
        QDir::homePath(pQVar11);
        FUN_0019e71c((QString *)local_30,"/Documents");
        ppuVar15 = &local_80;
        local_20 = (QString *)local_40;
        local_18 = (QString *)local_30;
                    /* try { // try from 002975b4 to 002975b7 has its CatchHandler @ 002979d0 */
        FUN_00261f74(ppuVar15,&local_20);
        puVar1 = local_90;
        local_90 = local_80;
        local_80 = puVar1;
        break;
      case 2:
                    /* try { // try from 00297614 to 00297617 has its CatchHandler @ 002979f4 */
        writableLocation((QStandardPaths *)local_40,0xb);
        FUN_0019e71c((QString *)local_30,"/fonts");
        ppuVar15 = &local_70;
        local_20 = (QString *)local_40;
        local_18 = (QString *)local_30;
                    /* try { // try from 00297638 to 0029763b has its CatchHandler @ 002979d8 */
        FUN_00261f74(ppuVar15,&local_20);
        puVar1 = local_90;
        local_90 = local_70;
        local_70 = puVar1;
        break;
      case 3:
        pQVar13 = (QStandardPaths *)&local_58;
                    /* try { // try from 0029771c to 0029771f has its CatchHandler @ 002979f4 */
        writableLocation(pQVar13,0xb);
        FUN_0019e71c((QString *)local_30,"/applications");
        local_20 = (QString *)pQVar13;
        local_18 = (QString *)local_30;
                    /* try { // try from 0029773c to 0029773f has its CatchHandler @ 002979e8 */
        FUN_00261f74((QString *)local_40,&local_20);
        puVar1 = local_90;
        local_90 = local_40[0];
        local_40[0] = puVar1;
        FUN_00198570((QString *)local_40);
        goto LAB_0029756c;
      case 4:
                    /* try { // try from 00297654 to 00297657 has its CatchHandler @ 002979f4 */
        QDir::homePath(pQVar11);
        FUN_0019e71c((QString *)local_30,"/Music");
        ppuVar15 = &local_68;
        local_20 = (QString *)local_40;
        local_18 = (QString *)local_30;
                    /* try { // try from 00297678 to 0029767b has its CatchHandler @ 002979dc */
        FUN_00261f74(ppuVar15,&local_20);
        puVar1 = local_90;
        local_90 = local_68;
        local_68 = puVar1;
        break;
      case 5:
                    /* try { // try from 00297694 to 00297697 has its CatchHandler @ 002979f4 */
        QDir::homePath(pQVar11);
        FUN_0019e71c((QString *)local_30,"/Videos");
        ppuVar15 = &local_60;
        local_20 = (QString *)local_40;
        local_18 = (QString *)local_30;
                    /* try { // try from 002976b8 to 002976bb has its CatchHandler @ 002979e0 */
        FUN_00261f74(ppuVar15,&local_20);
        puVar1 = local_90;
        local_90 = local_60;
        local_60 = puVar1;
        break;
      case 6:
                    /* try { // try from 002975d0 to 002975d3 has its CatchHandler @ 002979f4 */
        QDir::homePath(pQVar11);
        FUN_0019e71c((QString *)local_30,"/Pictures");
        ppuVar15 = &local_78;
        local_20 = (QString *)local_40;
        local_18 = (QString *)local_30;
                    /* try { // try from 002975f4 to 002975f7 has its CatchHandler @ 002979d4 */
        FUN_00261f74(ppuVar15,&local_20);
        puVar1 = local_90;
        local_90 = local_78;
        local_78 = puVar1;
        break;
      default:
        goto switchD_00297528_caseD_7;
      case 0xe:
                    /* try { // try from 002976d4 to 002976d7 has its CatchHandler @ 002979f4 */
        QDir::homePath(pQVar11);
        FUN_0019e71c((QString *)local_30,"/Downloads");
        ppuVar15 = &local_58;
        local_20 = (QString *)local_40;
        local_18 = (QString *)local_30;
                    /* try { // try from 002976f8 to 002976fb has its CatchHandler @ 002979e4 */
        FUN_00261f74(ppuVar15,&local_20);
        puVar1 = local_90;
        local_90 = local_58;
        local_58 = puVar1;
      }
      FUN_00198570(ppuVar15);
      pQVar13 = (QStandardPaths *)local_40;
LAB_0029756c:
      FUN_00198570(pQVar13);
    }
switchD_00297528_caseD_7:
    *param_1 = local_90;
    local_90 = &QArrayData::shared_null;
    FUN_00198570(&local_90);
  }
  QFile::~QFile((QFile *)local_50);
LAB_002969b4:
  FUN_00198570(pQVar7);
  return param_1;
}

