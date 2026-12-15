// 功能：功能未能确认；可见对 QCoreApplication::libraryPaths、QtPrivate::QStringList_contains 的调用。
// rea decompile_all
// name: QFactoryLoader::update
// address: 0x2bfd38
// body: available
// range: 0x2bfd38-0x2bfe2b inclusive
// range: 0x2bfe34-0x2c01ff inclusive
// range: 0x2c0208-0x2c0217 inclusive
// range: 0x2c0230-0x2c025b inclusive
// range: 0x2c0280-0x2c038b inclusive
// range: 0x2c03ac-0x2c0607 inclusive
// range: 0x2c0624-0x2c064b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFactoryLoader::update() */

void __thiscall QFactoryLoader::update(QFactoryLoader *this)

{
  long *plVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  QString *pQVar14;
  long lVar15;
  QString *extraout_x1;
  QString *extraout_x1_00;
  long lVar16;
  long lVar17;
  double dVar18;
  ulong local_100;
  int local_e0;
  int local_dc;
  QCoreApplication aQStack_98 [8];
  long local_90;
  undefined1 auStack_88 [8];
  QString aQStack_80 [8];
  undefined4 *local_78;
  QString aQStack_70 [8];
  QString aQStack_68 [8];
  QDebug aQStack_60 [8];
  long local_58 [2];
  QDir aQStack_48 [16];
  long local_38;
  undefined8 uStack_30;
  undefined4 *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  lVar8 = *(long *)(this + 8);
  QCoreApplication::libraryPaths(aQStack_98);
  local_dc = 0;
  plVar1 = (long *)(lVar8 + 0x88);
  do {
    iVar5 = FUN_001943e0(aQStack_98);
    if (iVar5 <= local_dc) {
      FUN_0019e79c(aQStack_98);
      return;
    }
    plVar9 = (long *)FUN_0019a460();
                    /* try { // try from 002bfdb8 to 002bfdd3 has its CatchHandler @ 002c07bc */
    cVar2 = QtPrivate::QStringList_contains(lVar8 + 0xa0,plVar9,1);
    if (cVar2 == '\0') {
      FUN_001a2948(lVar8 + 0xa0,plVar9);
      local_90 = *plVar9;
      FUN_001945ac();
                    /* try { // try from 002bfdec to 002bfdef has its CatchHandler @ 002bfe2c */
      QString::append((QString *)&local_90,(QString *)(lVar8 + 0x90));
                    /* try { // try from 002bfdf0 to 002bfe27 has its CatchHandler @ 002c07b8 */
      cVar2 = FUN_002c2a7c();
      if (cVar2 != '\0') {
        local_20 = (undefined4 *)0x2;
        uStack_18 = 0;
        local_10 = 0;
        local_8 = "default";
        QMessageLogger::debug();
                    /* try { // try from 002bfe40 to 002bfe57 has its CatchHandler @ 002c064c */
        uVar10 = FUN_0019f0fc((QDebug *)&local_38,
                              "QFactoryLoader::QFactoryLoader() checking directory path");
        uVar10 = FUN_001d9a00(uVar10,(QString *)&local_90);
        FUN_0019f0fc(uVar10,"...");
        QDebug::~QDebug((QDebug *)&local_38);
      }
                    /* try { // try from 002bfe6c to 002bfe6f has its CatchHandler @ 002c07b8 */
      QDir::QDir(aQStack_48,(QString *)&local_90);
      FUN_0019e71c((QDir *)&local_20,".");
                    /* try { // try from 002bfe88 to 002bfe8b has its CatchHandler @ 002c0688 */
      FUN_001e83ac((QDebug *)&local_38,local_20,uStack_18);
                    /* try { // try from 002bfe94 to 002bfe97 has its CatchHandler @ 002c0670 */
      cVar2 = QDir::exists(aQStack_48,(QString *)&local_38);
      FUN_00198570((QDebug *)&local_38);
      QDir::~QDir(aQStack_48);
      if (cVar2 != '\0') {
                    /* try { // try from 002bfed0 to 002bfed3 has its CatchHandler @ 002c07b8 */
        QDir::QDir((QDir *)&local_20,(QString *)&local_90);
                    /* try { // try from 002bfeec to 002bfeef has its CatchHandler @ 002c0690 */
        QDir::entryList(auStack_88,(QDir *)&local_20,2,0xffffffff);
        QDir::~QDir((QDir *)&local_20);
        for (local_e0 = 0; iVar5 = FUN_001943e0(auStack_88), local_e0 < iVar5;
            local_e0 = local_e0 + 1) {
          plVar9 = (long *)FUN_0019a460();
                    /* try { // try from 002bff3c to 002bff3f has its CatchHandler @ 002c07b0 */
          QString::QString((QString *)&local_38,*(int *)(local_90 + 4) + 1 + *(int *)(*plVar9 + 4),0
                          );
          local_20 = (undefined4 *)(local_38 + *(long *)(local_38 + 0x10));
          FUN_0019d45c((QString *)&local_90,(QDir *)&local_20);
          *(undefined2 *)local_20 = 0x2f;
          local_20 = (undefined4 *)((long)local_20 + 2);
          FUN_0019d45c(plVar9,(QDir *)&local_20);
                    /* try { // try from 002bff8c to 002bff8f has its CatchHandler @ 002c06a4 */
          QDir::cleanPath((QDir *)&local_38,extraout_x1);
          FUN_00198570((QDebug *)&local_38);
                    /* try { // try from 002bff98 to 002bffc7 has its CatchHandler @ 002c07a8 */
          cVar2 = FUN_002c2a7c();
          if (cVar2 != '\0') {
            local_20 = (undefined4 *)0x2;
            uStack_18 = 0;
            local_10 = 0;
            local_8 = "default";
            QMessageLogger::debug();
                    /* try { // try from 002bffd4 to 002bffdf has its CatchHandler @ 002c06bc */
            uVar10 = FUN_0019f0fc((QDebug *)&local_38,"QFactoryLoader::QFactoryLoader() looking at")
            ;
            FUN_001d9a00(uVar10,aQStack_80);
            QDebug::~QDebug((QDebug *)&local_38);
          }
                    /* try { // try from 002bfff0 to 002bfff3 has its CatchHandler @ 002c07a8 */
          QFileInfo::QFileInfo((QFileInfo *)aQStack_48,aQStack_80);
                    /* try { // try from 002bfffc to 002bffff has its CatchHandler @ 002c06f4 */
          QFileInfo::canonicalFilePath();
          local_20 = &QArrayData::shared_null;
                    /* try { // try from 002c0018 to 002c001b has its CatchHandler @ 002c06cc */
          lVar11 = thunk_FUN_002c4630((QDebug *)&local_38,(QDir *)&local_20,0);
          FUN_00198570((QDir *)&local_20);
          FUN_00198570((QDebug *)&local_38);
          QFileInfo::~QFileInfo((QFileInfo *)aQStack_48);
                    /* try { // try from 002c003c to 002c0077 has its CatchHandler @ 002c07a8 */
          cVar2 = FUN_002c44b4(lVar11);
          if (cVar2 == '\0') {
            cVar2 = FUN_002c2a7c();
            if (cVar2 != '\0') {
              local_20 = (undefined4 *)0x2;
              uStack_18 = 0;
              local_10 = 0;
              local_8 = "default";
              QMessageLogger::debug();
                    /* try { // try from 002c0080 to 002c009f has its CatchHandler @ 002c06fc */
              puVar12 = (undefined8 *)FUN_001d9a00((QDebug *)&local_38,lVar11 + 0x48);
              endl((QTextStream *)*puVar12);
              FUN_0019f0fc(puVar12,"         not a plugin");
              QDebug::~QDebug((QDebug *)&local_38);
            }
                    /* try { // try from 002c00ac to 002c00af has its CatchHandler @ 002c07a8 */
            thunk_FUN_002c47d0(lVar11);
          }
          else {
            local_78 = &QListData::shared_null;
            FUN_0019e71c((QDebug *)&local_38,&DAT_004269fe);
                    /* try { // try from 002c00ec to 002c00ef has its CatchHandler @ 002c07a0 */
            QJsonObject::value((QDir *)&local_20,lVar11 + 0x38,local_38,uStack_30);
                    /* try { // try from 002c0100 to 002c0103 has its CatchHandler @ 002c0700 */
            QJsonValue::toString();
            QJsonValue::~QJsonValue((QJsonValue *)&local_20);
            lVar13 = *(long *)(lVar8 + 0x70);
            local_100 = local_100 & 0xffffffff00000000 | (ulong)*(uint *)(lVar13 + 4);
            cVar2 = QString::operator==(aQStack_70,local_100,lVar13 + *(long *)(lVar13 + 0x10));
            if (cVar2 != '\0') {
              FUN_0019e71c((QDebug *)&local_38,"MetaData");
                    /* try { // try from 002c0160 to 002c0163 has its CatchHandler @ 002c0798 */
              QJsonObject::value((QDir *)&local_20,lVar11 + 0x38,local_38,uStack_30);
                    /* try { // try from 002c0174 to 002c0177 has its CatchHandler @ 002c071c */
              QJsonValue::toObject();
              QJsonValue::~QJsonValue((QJsonValue *)&local_20);
              FUN_0019e71c((QDebug *)&local_38,&DAT_00426a0b);
                    /* try { // try from 002c01a0 to 002c01a3 has its CatchHandler @ 002c0780 */
              QJsonObject::value((QDir *)&local_20,(QJsonObject *)local_58,local_38,uStack_30);
                    /* try { // try from 002c01ac to 002c01af has its CatchHandler @ 002c0730 */
              QJsonValue::toArray();
              QJsonValue::~QJsonValue((QJsonValue *)&local_20);
                    /* try { // try from 002c01d4 to 002c01d7 has its CatchHandler @ 002c0778 */
              for (iVar5 = 0; iVar6 = QJsonArray::size((QJsonArray *)aQStack_48), iVar5 < iVar6;
                  iVar5 = iVar5 + 1) {
                iVar6 = (int)aQStack_48;
                if (*(int *)(lVar8 + 0x98) == 0) {
                    /* try { // try from 002c023c to 002c023f has its CatchHandler @ 002c07c4 */
                  QJsonArray::at(iVar6);
                    /* try { // try from 002c0248 to 002c024b has its CatchHandler @ 002c07c8 */
                  QJsonValue::toString();
                    /* try { // try from 002c0254 to 002c0257 has its CatchHandler @ 002c025c */
                  QString::toLower_helper(aQStack_68,extraout_x1_00);
                  cVar3 = '\0';
                  cVar4 = cVar2;
                }
                else {
                    /* try { // try from 002c01f8 to 002c01fb has its CatchHandler @ 002c0200 */
                  QJsonArray::at(iVar6);
                    /* try { // try from 002c0210 to 002c0213 has its CatchHandler @ 002c0218 */
                  QJsonValue::toString();
                  cVar3 = cVar2;
                  cVar4 = '\0';
                }
                    /* try { // try from 002c0290 to 002c0293 has its CatchHandler @ 002c074c */
                FUN_001a2948(&local_78,aQStack_60);
                FUN_00198570(aQStack_60);
                if (cVar4 != '\0') {
                  FUN_00198570(aQStack_68);
                  QJsonValue::~QJsonValue((QJsonValue *)&local_20);
                }
                if (cVar3 != '\0') {
                  QJsonValue::~QJsonValue((QJsonValue *)&local_38);
                }
              }
              QJsonArray::~QJsonArray((QJsonArray *)aQStack_48);
              QJsonObject::~QJsonObject((QJsonObject *)local_58);
            }
                    /* try { // try from 002c02e4 to 002c0317 has its CatchHandler @ 002c0798 */
            cVar3 = FUN_002c2a7c();
            if (cVar3 != '\0') {
              local_20 = (undefined4 *)0x2;
              uStack_18 = 0;
              local_8 = "default";
              local_10 = 0;
              QMessageLogger::debug();
                    /* try { // try from 002c0324 to 002c0327 has its CatchHandler @ 002c0788 */
              plVar9 = (long *)FUN_0019f0fc(aQStack_60,"Got keys from plugin meta data");
              local_58[0] = *plVar9;
              *(int *)(local_58[0] + 0x18) = *(int *)(local_58[0] + 0x18) + 2;
              local_38 = local_58[0];
                    /* try { // try from 002c0358 to 002c035b has its CatchHandler @ 002c038c */
              FUN_002c0f28(aQStack_48,(QDebug *)&local_38,&DAT_0042b347,&local_78);
              QDebug::~QDebug((QDebug *)&local_38);
              QDebug::~QDebug((QDebug *)aQStack_48);
              QDebug::~QDebug((QDebug *)local_58);
              QDebug::~QDebug(aQStack_60);
            }
            if (cVar2 == '\0') {
LAB_002c0380:
                    /* try { // try from 002c0384 to 002c041b has its CatchHandler @ 002c0798 */
              thunk_FUN_002c47d0(lVar11);
            }
            else {
              iVar5 = 0;
              for (iVar6 = 0; iVar7 = FUN_001943e0(&local_78), iVar6 < iVar7; iVar6 = iVar6 + 1) {
                pQVar14 = (QString *)FUN_0019a460(&local_78,iVar6);
                lVar13 = FUN_002c101c(*plVar1,pQVar14);
                if (lVar13 == 0) {
                  lVar13 = 0;
LAB_002c045c:
                  iVar7 = 0;
                }
                else {
                  lVar13 = *(long *)(lVar13 + 0x20);
                  if (lVar13 == 0) goto LAB_002c045c;
                  FUN_0019e71c((QDebug *)&local_38,"version");
                  QJsonObject::value((QDir *)&local_20,lVar13 + 0x38,local_38,uStack_30);
                    /* try { // try from 002c0424 to 002c0427 has its CatchHandler @ 002c0790 */
                  dVar18 = (double)QJsonValue::toDouble((QJsonValue *)&local_20,0.0);
                  iVar7 = (int)dVar18;
                  QJsonValue::~QJsonValue((QJsonValue *)&local_20);
                }
                FUN_0019e71c((QDebug *)&local_38,"version");
                    /* try { // try from 002c0450 to 002c0453 has its CatchHandler @ 002c0798 */
                QJsonObject::value((QDir *)&local_20,lVar11 + 0x38,local_38,uStack_30);
                    /* try { // try from 002c046c to 002c046f has its CatchHandler @ 002c0794 */
                dVar18 = (double)QJsonValue::toDouble((QJsonValue *)&local_20,0.0);
                QJsonValue::~QJsonValue((QJsonValue *)&local_20);
                if ((lVar13 == 0) || (0x50c05 < iVar7 && (int)dVar18 < 0x50c06)) {
                    /* try { // try from 002c04a0 to 002c05cf has its CatchHandler @ 002c0798 */
                  FUN_002c1834(plVar1);
                  lVar13 = FUN_002c101c(*plVar1,pQVar14);
                  if (lVar13 == 0) {
                    local_20 = (undefined4 *)0x0;
                    FUN_002c1834(plVar1);
                    lVar16 = *plVar1 + 8;
                    lVar17 = *(long *)(*plVar1 + 0x10);
                    cVar3 = cVar2;
                    while (lVar17 != 0) {
                      cVar3 = operator<((QString *)(lVar17 + 0x18),pQVar14);
                      if (cVar3 == '\0') {
                        lVar15 = *(long *)(lVar17 + 8);
                        lVar13 = lVar17;
                        cVar3 = cVar2;
                      }
                      else {
                        cVar3 = '\0';
                        lVar15 = *(long *)(lVar17 + 0x10);
                      }
                      lVar16 = lVar17;
                      lVar17 = lVar15;
                    }
                    if ((lVar13 == 0) ||
                       (cVar4 = operator<(pQVar14,(QString *)(lVar13 + 0x18)), cVar4 != '\0')) {
                      lVar13 = FUN_002c11a4(*plVar1,pQVar14,(QDir *)&local_20,lVar16,cVar3);
                    }
                    else {
                      *(undefined4 **)(lVar13 + 0x20) = local_20;
                    }
                  }
                  *(long *)(lVar13 + 0x20) = lVar11;
                  iVar5 = iVar5 + 1;
                }
              }
              if ((iVar5 == 0) && (local_78[3] != local_78[2])) goto LAB_002c0380;
              FUN_002c29cc(lVar11,8);
              cVar2 = FUN_0019a450(*(undefined8 *)(lVar8 + 0x80));
              if (cVar2 == '\0') {
                    /* try { // try from 002c05d8 to 002c05db has its CatchHandler @ 002c0608 */
                plVar9 = (long *)QListData::append((QListData *)(lVar8 + 0x80));
              }
              else {
                plVar9 = (long *)FUN_002c1204((QListData *)(lVar8 + 0x80),0x7fffffff,1);
              }
              *plVar9 = lVar11;
            }
            FUN_00198570(aQStack_70);
            FUN_0019e79c(&local_78);
          }
          FUN_00198570(aQStack_80);
        }
        FUN_0019e79c(auStack_88);
      }
      FUN_00198570((QString *)&local_90);
    }
    local_dc = local_dc + 1;
  } while( true );
}

