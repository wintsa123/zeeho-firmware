// 功能：功能未能确认；可见对 QString::endsWith、QFile::QFile 的调用。
// rea decompile_all
// name: FUN_002c39fc
// address: 0x2c39fc
// body: available
// range: 0x2c39fc-0x2c4057 inclusive
// range: 0x2c410c-0x2c418f inclusive
// range: 0x2c41a0-0x2c4433 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c39fc(long *param_1)

{
  QString *pQVar1;
  long lVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  QString *this;
  undefined4 **ppuVar8;
  size_t sVar9;
  code *pcVar10;
  undefined8 uVar11;
  int extraout_w1;
  undefined4 *puVar12;
  ulong uVar13;
  char *pcVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  long lVar18;
  byte *__s1;
  double dVar19;
  undefined4 *local_78;
  long local_70;
  long local_68;
  undefined4 *local_60;
  long local_58;
  undefined4 *local_50;
  long local_48;
  long local_40;
  char local_38 [8];
  undefined4 *local_30 [2];
  undefined4 *local_20;
  long local_18;
  undefined8 local_10;
  char *local_8;
  
  puVar12 = (undefined4 *)param_1[9];
  if (puVar12 != &QArrayData::shared_null) {
    param_1[9] = (long)&QArrayData::shared_null;
    local_20 = puVar12;
    FUN_00198570();
  }
  if (*(int *)((long)param_1 + 0x5c) != 2) {
    return;
  }
  pQVar1 = (QString *)(param_1 + 1);
  iVar6 = 0x41f1f1;
  cVar3 = QString::endsWith(pQVar1,6,&DAT_0041f1f1,1);
  if (cVar3 == '\0') {
    if (*param_1 == 0) {
      QFile::QFile((QFile *)local_30,pQVar1);
                    /* try { // try from 002c3ad0 to 002c3b37 has its CatchHandler @ 002c4104 */
      cVar3 = QFile::open((QFile *)local_30,1);
      if (cVar3 == '\0') {
        QIODevice::errorString();
        lVar7 = param_1[9];
        param_1[9] = local_48;
        local_48 = lVar7;
        FUN_00198570(&local_48);
        cVar3 = FUN_002c2a7c();
        bVar4 = 0;
        if (cVar3 != '\0') {
          local_20 = (undefined4 *)0x2;
          local_18 = 0;
          local_8 = "default";
          local_10 = 0;
          FUN_001a24cc(&local_40,pQVar1);
          lVar7 = local_40 + *(long *)(local_40 + 0x10);
                    /* try { // try from 002c3b50 to 002c3b53 has its CatchHandler @ 002c408c */
          QSystemError::stdString((QSystemError *)0xffffffff,extraout_w1);
          if (local_50 == &QArrayData::shared_null) {
            this = (QString *)0x0;
          }
          else {
            this = (QString *)((long)local_50 + *(long *)(local_50 + 4));
          }
                    /* try { // try from 002c3b74 to 002c3b77 has its CatchHandler @ 002c4084 */
          QString::toLocal8Bit_helper(this,(QChar *)(ulong)(uint)local_50[1],iVar6);
                    /* try { // try from 002c3ba0 to 002c3ba3 has its CatchHandler @ 002c4058 */
          QMessageLogger::warning
                    ((char *)&local_20,"%s: %s",lVar7,local_48 + *(long *)(local_48 + 0x10));
          bVar4 = 0;
          FUN_00198484(&local_48);
          FUN_00198570(&local_50);
          FUN_00198484(&local_40);
        }
      }
      else {
        local_78 = &QArrayData::shared_null;
                    /* try { // try from 002c3c50 to 002c3d5f has its CatchHandler @ 002c40fc */
        local_70 = QFile::size();
        if (0xffffffffff < local_70) {
          local_70 = 0x10000000000;
        }
        lVar7 = QFileDevice::map((QFileDevice *)local_30,0,local_70,0);
        if (lVar7 == 0) {
          QIODevice::read((longlong)local_30);
          puVar12 = local_78;
          local_78 = local_50;
          local_50 = puVar12;
          FUN_00198484(&local_50);
          lVar7 = (long)local_78 + *(long *)(local_78 + 4);
          local_70 = (long)(int)local_78[1];
        }
        local_68 = 0;
        builtin_strncpy(local_38,"TA ",4);
        local_40 = 0x41444154454d5451;
        sVar9 = strlen((char *)&local_40);
        local_20 = (undefined4 *)0x0;
        local_18 = 0;
        iVar6 = FUN_002c4b1c((QJsonObject *)&local_20,lVar7,local_70,pQVar1,param_1,&local_68,
                             &local_70);
        lVar2 = local_68;
        if (iVar6 - 2U < 2) {
          cVar3 = FUN_002c2a7c();
          bVar4 = 0;
          if (cVar3 != '\0') {
            local_20 = (undefined4 *)0x2;
            local_18 = 0;
            local_8 = "default";
            local_10 = 0;
            FUN_001a24cc(&local_48,param_1 + 9);
                    /* try { // try from 002c3d78 to 002c3d7b has its CatchHandler @ 002c4094 */
            QMessageLogger::warning
                      ((char *)&local_20,"QElfParser: %s",local_48 + *(long *)(local_48 + 0x10));
            bVar4 = 0;
            FUN_00198484(&local_48);
          }
        }
        else {
          if (iVar6 == 0) {
            if ((lVar7 + local_68 != 0) && (uVar13 = sVar9 & 0xffffffff, (long)uVar13 <= local_70))
            {
              lVar18 = local_70 - uVar13;
              lVar16 = 0;
              __s1 = (byte *)(lVar7 + local_68 + lVar18);
              lVar15 = 0;
              for (sVar9 = 0; uVar13 != sVar9; sVar9 = sVar9 + 1) {
                lVar15 = lVar15 + (ulong)__s1[sVar9];
                lVar16 = lVar16 + (ulong)*(byte *)((long)&local_40 + sVar9);
              }
              while (((lVar16 != lVar15 || (__s1 == (byte *)0x0)) ||
                     (iVar6 = strncmp((char *)__s1,(char *)&local_40,sVar9), iVar6 != 0))) {
                __s1 = __s1 + -1;
                if (lVar18 == 0) goto LAB_002c3e38;
                lVar18 = lVar18 + -1;
                lVar15 = lVar15 + ((ulong)*__s1 - (ulong)__s1[sVar9]);
              }
              if (-1 < lVar18) {
                local_68 = lVar18 + lVar2;
                goto LAB_002c3e40;
              }
            }
LAB_002c3e38:
            local_68 = -1;
          }
          else {
            cVar3 = '\0';
          }
LAB_002c3e40:
          if ((local_68 < 0) || (cVar3 == '\0')) {
LAB_002c3f24:
                    /* try { // try from 002c3f40 to 002c3f43 has its CatchHandler @ 002c40fc */
            QMetaObject::tr((char *)&QLibrary::staticMetaObject,
                            "Failed to extract plugin meta data from \'%1\'",0);
                    /* try { // try from 002c4024 to 002c4027 has its CatchHandler @ 002c40f0 */
            QString::arg((QJsonDocument *)&local_58,(QJsonObject *)&local_20,pQVar1,0,0x20);
            bVar4 = 0;
            lVar7 = param_1[9];
            param_1[9] = local_58;
            local_58 = lVar7;
            FUN_00198570((QJsonDocument *)&local_58);
            FUN_00198570((QJsonObject *)&local_20);
          }
          else {
            local_60 = &QArrayData::shared_null;
                    /* try { // try from 002c3e6c to 002c3e6f has its CatchHandler @ 002c40e8 */
            FUN_002bf2c8((QJsonDocument *)&local_58,lVar7 + local_68,local_70,&local_60);
                    /* try { // try from 002c3e8c to 002c3ebf has its CatchHandler @ 002c40e0 */
            cVar3 = QJsonDocument::isNull((QJsonDocument *)&local_58);
            if (cVar3 == '\0') {
                    /* try { // try from 002c3f50 to 002c3faf has its CatchHandler @ 002c40e0 */
              QJsonDocument::object();
              puVar12 = (undefined4 *)param_1[7];
              param_1[7] = (long)local_20;
              lVar7 = param_1[8];
              param_1[8] = local_18;
              local_20 = puVar12;
              local_18 = lVar7;
              QJsonObject::~QJsonObject((QJsonObject *)&local_20);
              cVar3 = FUN_002c2a7c();
              if (cVar3 != '\0') {
                local_20 = (undefined4 *)0x2;
                local_18 = 0;
                local_8 = "default";
                local_10 = 0;
                FUN_001a24cc(&local_48,pQVar1);
                lVar7 = local_48 + *(long *)(local_48 + 0x10);
                    /* try { // try from 002c3fc8 to 002c3fcb has its CatchHandler @ 002c40dc */
                QJsonDocument::toJson();
                    /* try { // try from 002c3fe8 to 002c3feb has its CatchHandler @ 002c40d8 */
                QMessageLogger::warning
                          ((char *)&local_20,"Found metadata in lib %s, metadata=\n%s\n",lVar7,
                           (long)local_50 + *(long *)(local_50 + 4));
                FUN_00198484(&local_50);
                FUN_00198484(&local_48);
              }
                    /* try { // try from 002c4000 to 002c4003 has its CatchHandler @ 002c40e0 */
              bVar4 = QJsonDocument::isNull((QJsonDocument *)&local_58);
              bVar4 = bVar4 ^ 1;
            }
            else {
              local_20 = (undefined4 *)0x2;
              local_18 = 0;
              local_8 = "default";
              local_10 = 0;
              FUN_001a24cc(&local_48,pQVar1);
              lVar7 = local_48 + *(long *)(local_48 + 0x10);
                    /* try { // try from 002c3ed8 to 002c3edb has its CatchHandler @ 002c40d0 */
              FUN_001a24cc(&local_50,&local_60);
                    /* try { // try from 002c3ef8 to 002c3efb has its CatchHandler @ 002c40a8 */
              QMessageLogger::warning
                        ((char *)&local_20,"Found invalid metadata in lib %s: %s",lVar7,
                         (long)local_50 + *(long *)(local_50 + 4));
              FUN_00198484(&local_50);
              bVar4 = 0;
              FUN_00198484(&local_48);
            }
            QJsonDocument::~QJsonDocument((QJsonDocument *)&local_58);
            FUN_00198570(&local_60);
            if (bVar4 == 0) goto LAB_002c3f24;
          }
                    /* try { // try from 002c4050 to 002c4053 has its CatchHandler @ 002c40fc */
          QFileDevice::close((QFileDevice *)local_30);
        }
        FUN_00198484(&local_78);
      }
      QFile::~QFile((QFile *)local_30);
LAB_002c3bc8:
      if (bVar4 != 0) {
        *(undefined4 *)((long)param_1 + 0x5c) = 1;
        QJsonObject::value((QJsonValue *)&local_20,param_1 + 7,7,"version");
                    /* try { // try from 002c4224 to 002c4227 has its CatchHandler @ 002c4444 */
        dVar19 = (double)QJsonValue::toDouble((QJsonValue *)&local_20,0.0);
        uVar17 = (uint)dVar19;
        QJsonValue::~QJsonValue((QJsonValue *)&local_20);
        QJsonObject::value((QJsonValue *)&local_20,param_1 + 7,5,"debug");
                    /* try { // try from 002c4258 to 002c425b has its CatchHandler @ 002c4454 */
        cVar3 = QJsonValue::toBool((QJsonValue *)&local_20,false);
        QJsonValue::~QJsonValue((QJsonValue *)&local_20);
        if (((uVar17 & 0xff00) < 0xc01) && ((uVar17 & 0xff0000) == 0x50000)) {
          *(undefined4 *)((long)param_1 + 0x5c) = 0;
          return;
        }
        cVar5 = FUN_002c2a7c();
        if (cVar5 != '\0') {
          local_20 = (undefined4 *)0x2;
          local_18 = 0;
          local_10 = 0;
          local_8 = "default";
          FUN_001a24cc(local_30,pQVar1);
          pcVar14 = "release";
          if (cVar3 != '\0') {
            pcVar14 = "debug";
          }
                    /* try { // try from 002c42fc to 002c42ff has its CatchHandler @ 002c4458 */
          QMessageLogger::warning
                    ((char *)&local_20,
                     "In %s:\n  Plugin uses incompatible Qt library (%d.%d.%d) [%s]",
                     (long)local_30[0] + *(long *)(local_30[0] + 4),(ulong)(uVar17 >> 0x10 & 0xff),
                     (ulong)(uVar17 >> 8 & 0xff),(ulong)(uVar17 & 0xff),pcVar14);
          FUN_00198484(local_30);
        }
        QMetaObject::tr((char *)&QLibrary::staticMetaObject,
                        "The plugin \'%1\' uses incompatible Qt library. (%2.%3.%4) [%5]",0);
                    /* try { // try from 002c4344 to 002c4347 has its CatchHandler @ 002c44ac */
        QString::arg(&local_50,&local_58,pQVar1,0,0x20);
                    /* try { // try from 002c4364 to 002c4367 has its CatchHandler @ 002c44a4 */
        QString::arg(&local_48,&local_50,uVar17 >> 0x10 & 0xff,0,10,0x20);
                    /* try { // try from 002c4384 to 002c4387 has its CatchHandler @ 002c449c */
        QString::arg(&local_40,&local_48,uVar17 >> 8 & 0xff,0,10,0x20);
                    /* try { // try from 002c43a0 to 002c43a3 has its CatchHandler @ 002c4494 */
        QString::arg(local_30,&local_40,(ulong)(uVar17 & 0xff),0,10,0x20);
        if (cVar3 == '\0') {
          pcVar14 = "release";
          uVar11 = 7;
        }
        else {
          uVar11 = 5;
          pcVar14 = "debug";
        }
                    /* try { // try from 002c43cc to 002c43cf has its CatchHandler @ 002c4468 */
        QString::arg((QJsonValue *)&local_20,local_30,uVar11,pcVar14,0,0x20);
        puVar12 = (undefined4 *)param_1[9];
        param_1[9] = (long)local_20;
        local_20 = puVar12;
        FUN_00198570((QJsonValue *)&local_20);
        FUN_00198570(local_30);
        FUN_00198570(&local_40);
        FUN_00198570(&local_48);
        FUN_00198570(&local_50);
        FUN_00198570(&local_58);
        return;
      }
    }
    else {
      pcVar10 = (code *)FUN_002c29b8(param_1,"qt_plugin_query_metadata");
      if (pcVar10 != (code *)0x0) {
        uVar11 = (*pcVar10)();
        FUN_002bf2c8((QJsonDocument *)local_30,uVar11,0x7fffffff,param_1 + 9);
                    /* try { // try from 002c413c to 002c4157 has its CatchHandler @ 002c4190 */
        cVar3 = QJsonDocument::isNull((QJsonDocument *)local_30);
        bVar4 = cVar3 == '\0';
        if ((bool)bVar4) {
          QJsonDocument::object();
          puVar12 = (undefined4 *)param_1[7];
          param_1[7] = (long)local_20;
          lVar7 = param_1[8];
          param_1[8] = local_18;
          local_20 = puVar12;
          local_18 = lVar7;
          QJsonObject::~QJsonObject((QJsonObject *)&local_20);
        }
        QJsonDocument::~QJsonDocument((QJsonDocument *)local_30);
        goto LAB_002c3bc8;
      }
    }
    if (*(int *)(param_1[9] + 4) != 0) goto LAB_002c3c20;
    ppuVar8 = &local_20;
    if (*(int *)(param_1[1] + 4) != 0) {
      QMetaObject::tr((char *)&QLibrary::staticMetaObject,
                      "The file \'%1\' is not a valid Qt plugin.",0);
                    /* try { // try from 002c41d4 to 002c41d7 has its CatchHandler @ 002c4434 */
      QString::arg(ppuVar8,local_30,pQVar1,0,0x20);
      puVar12 = (undefined4 *)param_1[9];
      param_1[9] = (long)local_20;
      local_20 = puVar12;
      FUN_00198570(ppuVar8);
      ppuVar8 = local_30;
      goto LAB_002c3aa4;
    }
    QMetaObject::tr((char *)&QLibrary::staticMetaObject,"The shared library was not found.",0);
    puVar12 = (undefined4 *)param_1[9];
    param_1[9] = (long)local_20;
    local_20 = puVar12;
  }
  else {
    QMetaObject::tr((char *)&QLibrary::staticMetaObject,"The shared library was not found.",0);
    puVar12 = (undefined4 *)param_1[9];
    param_1[9] = (long)local_20;
    ppuVar8 = &local_20;
    local_20 = puVar12;
LAB_002c3aa4:
  }
  FUN_00198570(ppuVar8);
LAB_002c3c20:
  *(undefined4 *)((long)param_1 + 0x5c) = 1;
  return;
}

