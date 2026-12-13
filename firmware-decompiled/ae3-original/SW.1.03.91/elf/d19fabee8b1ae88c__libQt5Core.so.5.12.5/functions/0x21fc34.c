// 功能：功能未能确认；可见对 qgetenv、QByteArray::mid 的调用。
// rea decompile_all
// name: FUN_0021fc34
// address: 0x21fc34
// body: available
// range: 0x21fc34-0x22007b inclusive
// range: 0x220134-0x220147 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QByteArray * FUN_0021fc34(QByteArray *param_1)

{
  long lVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  int *piVar6;
  undefined *puVar7;
  undefined4 *puVar8;
  QString *pQVar9;
  QString *extraout_x1;
  QString *extraout_x1_00;
  QString *extraout_x1_01;
  QString *extraout_x1_02;
  QString *extraout_x1_03;
  QString *extraout_x1_04;
  QString *extraout_x1_05;
  ulong unaff_x19;
  ulong unaff_x24;
  ulong unaff_x27;
  undefined8 local_48;
  undefined4 *local_40;
  undefined4 *puStack_38;
  undefined8 local_30;
  long local_28;
  long alStack_20 [2];
  undefined *local_10 [2];
  
  qgetenv("TZ");
  lVar4 = *(long *)param_1;
  if ((*(int *)(lVar4 + 4) != 0) && (*(char *)(lVar4 + *(long *)(lVar4 + 0x10)) == ':')) {
                    /* try { // try from 0021fc90 to 0021fc93 has its CatchHandler @ 0022012c */
    QByteArray::mid((int)param_1,1);
    uVar5 = *(undefined8 *)param_1;
    *(undefined8 *)param_1 = local_48;
    local_48 = uVar5;
    FUN_00198484(&local_48);
  }
  iVar3 = qstrcmp(param_1,"/etc/localtime");
  pQVar9 = extraout_x1;
  if (iVar3 == 0) {
                    /* try { // try from 0021fd00 to 0021fd03 has its CatchHandler @ 0022012c */
    QByteArray::clear(param_1);
    pQVar9 = extraout_x1_00;
  }
  if (*(int *)(*(long *)param_1 + 4) == 0) {
    local_10[0] = &DAT_003efdb8;
                    /* try { // try from 0021fcf4 to 0021fcf7 has its CatchHandler @ 0022007c */
    QFile::readLink((QFile *)local_10,pQVar9);
    FUN_00198570((QFile *)local_10);
    piVar6 = __errno_location();
    *piVar6 = 0;
    lVar4 = sysconf(0xad);
    if (lVar4 < 0) {
      lVar4 = 0x14;
    }
    while( true ) {
      if ((lVar4 == 0) || (*(int *)(local_28 + 4) == 0)) goto LAB_0021fdb4;
      unaff_x27 = unaff_x27 & 0xffffffff00000000 | 10;
                    /* try { // try from 0021fd5c to 0021fd6f has its CatchHandler @ 002200ac */
      iVar3 = QString::indexOf((QFile *)&local_28,unaff_x27,"/zoneinfo/",0,1);
      if (-1 < iVar3) break;
      QFile::readLink((QFile *)&local_28,extraout_x1_01);
      lVar1 = local_28;
      local_28 = alStack_20[0];
      alStack_20[0] = lVar1;
      lVar4 = lVar4 + -1;
      FUN_00198570((QString *)alStack_20);
    }
                    /* try { // try from 00220140 to 00220143 has its CatchHandler @ 002200ac */
    QString::mid((int)(QFile *)&local_28,iVar3 + 10);
                    /* try { // try from 0021fd90 to 0021fd93 has its CatchHandler @ 00220088 */
    QString::toUtf8_helper((QString *)alStack_20,extraout_x1_05);
    puVar7 = *(undefined **)param_1;
    *(undefined **)param_1 = local_10[0];
    local_10[0] = puVar7;
    FUN_00198484((QFile *)local_10);
    FUN_00198570((QString *)alStack_20);
LAB_0021fdb4:
    FUN_00198570((QFile *)&local_28);
  }
  if (*(int *)(*(long *)param_1 + 4) == 0) {
    local_10[0] = &DAT_003efdf0;
                    /* try { // try from 0021fde8 to 0021fdeb has its CatchHandler @ 002200b4 */
    QFile::QFile((QFile *)alStack_20,(QString *)local_10);
    FUN_00198570((QString *)local_10);
                    /* try { // try from 0021fdfc to 0021fe13 has its CatchHandler @ 002200e0 */
    cVar2 = QFile::open((QFile *)alStack_20,1);
    if (cVar2 != '\0') {
      QTextStream::QTextStream((QTextStream *)local_10,(QIODevice *)alStack_20);
                    /* try { // try from 0021fe18 to 0021fe37 has its CatchHandler @ 002200d8 */
      cVar2 = QTextStream::atEnd((QTextStream *)local_10);
      if (cVar2 == '\0') {
        QTextStream::readLine((longlong)local_10);
                    /* try { // try from 0021fe44 to 0021fe47 has its CatchHandler @ 002200b8 */
        QString::toUtf8_helper((QString *)&local_28,extraout_x1_02);
        puVar8 = *(undefined4 **)param_1;
        *(undefined4 **)param_1 = local_40;
        local_40 = puVar8;
        FUN_00198484(&local_40);
        FUN_00198570((QString *)&local_28);
      }
      QTextStream::~QTextStream((QTextStream *)local_10);
    }
    QFile::~QFile((QFile *)alStack_20);
  }
  if (*(int *)(*(long *)param_1 + 4) == 0) {
    local_10[0] = &DAT_003efe28;
                    /* try { // try from 0021fea4 to 0021fea7 has its CatchHandler @ 002200e8 */
    QFile::QFile((QFile *)alStack_20,(QString *)local_10);
    FUN_00198570((QString *)local_10);
                    /* try { // try from 0021feb8 to 0021fecf has its CatchHandler @ 00220124 */
    cVar2 = QFile::open((QFile *)alStack_20,1);
    if (cVar2 != '\0') {
      QTextStream::QTextStream((QTextStream *)local_10,(QIODevice *)alStack_20);
      local_40 = &QArrayData::shared_null;
LAB_0021fef0:
                    /* try { // try from 0021ff5c to 0021ffd7 has its CatchHandler @ 0022011c */
      if (((*(int *)(*(long *)param_1 + 4) == 0) &&
          (cVar2 = QTextStream::atEnd((QTextStream *)local_10), cVar2 == '\0')) &&
         (iVar3 = QTextStream::status((QTextStream *)local_10), iVar3 == 0)) {
        QTextStream::readLine((longlong)local_10);
        puVar8 = local_40;
        local_40 = puStack_38;
        puStack_38 = puVar8;
        FUN_00198570(&puStack_38);
        unaff_x24 = unaff_x24 & 0xffffffff00000000 | 5;
        cVar2 = QString::startsWith(&local_40,unaff_x24,"ZONE=",1);
        iVar3 = (int)&local_40;
        if (cVar2 == '\0') goto LAB_00220008;
        QString::mid(iVar3,6);
                    /* try { // try from 0021ffe0 to 0021ffe3 has its CatchHandler @ 002200ec */
        QString::toUtf8_helper((QString *)&local_28,extraout_x1_03);
        uVar5 = *(undefined8 *)param_1;
        *(undefined8 *)param_1 = local_30;
        local_30 = uVar5;
        FUN_00198484((QString *)&local_30);
        pQVar9 = (QString *)&local_28;
        goto LAB_00220000;
      }
      FUN_00198570(&local_40);
      QTextStream::~QTextStream((QTextStream *)local_10);
    }
    QFile::~QFile((QFile *)alStack_20);
  }
  local_10[0] = *(undefined **)param_1;
  if (*(int *)((long)local_10[0] + 4) == 0) {
    *(undefined **)param_1 = &DAT_003ec5a0;
    FUN_00198484();
  }
  return param_1;
LAB_00220008:
  unaff_x19 = unaff_x19 & 0xffffffff00000000 | 9;
                    /* try { // try from 00220024 to 0022004b has its CatchHandler @ 0022011c */
  cVar2 = QString::startsWith(&local_40,unaff_x19,"TIMEZONE=",1);
  if (cVar2 != '\0') {
    QString::mid(iVar3,10);
                    /* try { // try from 00220058 to 0022005b has its CatchHandler @ 00220110 */
    QString::toUtf8_helper((QString *)&local_30,extraout_x1_04);
    lVar4 = *(long *)param_1;
    *(long *)param_1 = local_28;
    local_28 = lVar4;
    FUN_00198484(&local_28);
    pQVar9 = (QString *)&local_30;
LAB_00220000:
    FUN_00198570(pQVar9);
  }
  goto LAB_0021fef0;
}

