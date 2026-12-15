// 功能：功能未能确认；可见对 QFile::QFile、QIcon::themeSearchPaths 的调用。
// rea decompile_all
// name: FUN_0025d6f8
// address: 0x25d6f8
// body: available
// range: 0x25d6f8-0x25debf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025d6f8(undefined8 *param_1,QString *param_2)

{
  long *plVar1;
  long lVar2;
  uint uVar3;
  char cVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  QString *pQVar8;
  undefined4 *puVar9;
  long lVar10;
  QVariant *pQVar11;
  QVariant *pQVar12;
  uint uVar13;
  long lVar14;
  undefined2 local_b0;
  QIcon aQStack_a0 [8];
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [8];
  QString aQStack_88 [8];
  QVariant aQStack_80 [8];
  QFile aQStack_78 [16];
  QDir aQStack_68 [16];
  QString aQStack_58 [16];
  undefined1 *local_48;
  QVariant *pQStack_40;
  QVariant aQStack_38 [16];
  QString *local_28;
  QString *local_20;
  QVariant *local_18;
  undefined8 local_10;
  undefined2 local_8;
  undefined4 local_4;
  
  plVar1 = param_1 + 4;
  *param_1 = &QListData::shared_null;
  param_1[1] = &QArrayData::shared_null;
  iVar7 = 0;
  param_1[2] = &QListData::shared_null;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = &QArrayData::shared_null;
  QFile::QFile(aQStack_78);
  QIcon::themeSearchPaths(aQStack_a0);
  do {
    iVar6 = FUN_001fa21c(aQStack_a0);
    if (iVar6 <= iVar7) {
      cVar4 = QFile::exists();
      if (cVar4 != '\0') {
        QFile::fileName();
        QSettings::QSettings((QSettings *)aQStack_68,(QVariant *)&local_18,1,0);
        FUN_001f37ac((QVariant *)&local_18);
        QSettings::allKeys();
        pQVar11 = (QVariant *)FUN_001f3330(auStack_98);
        pQVar12 = (QVariant *)FUN_001f3344(auStack_98);
        for (; pQVar11 != pQVar12; pQVar11 = pQVar11 + 8) {
          FUN_0021e650((QVariant *)&local_18,"/Size");
          cVar4 = QString::endsWith(pQVar11,local_18,local_10,1);
          if (cVar4 != '\0') {
            local_18 = (QVariant *)0x0;
            local_10 = (QFileInfo *)CONCAT44(local_10._4_4_,0x80000000);
            QSettings::value((QString *)aQStack_68,pQVar11);
            iVar7 = QVariant::toInt((bool *)&local_28);
            QVariant::~QVariant((QVariant *)&local_28);
            QVariant::~QVariant((QVariant *)&local_18);
            if (iVar7 != 0) {
              QString::left((int)pQVar11);
              FUN_0025f208((QVariant *)&local_18,auStack_90);
              local_b0 = (undefined2)iVar7;
              local_10 = (QFileInfo *)CONCAT62(local_10._2_6_,local_b0);
              FUN_0021e650(aQStack_38,"/Type");
              local_48 = auStack_90;
              pQStack_40 = aQStack_38;
              FUN_0025f9f0(aQStack_80);
              local_20 = (QString *)CONCAT44(local_20._4_4_,0x80000000);
              local_28 = (QString *)0x0;
              QSettings::value((QString *)aQStack_68,aQStack_80);
              QVariant::toString();
              QVariant::~QVariant((QVariant *)aQStack_58);
              QVariant::~QVariant((QVariant *)&local_28);
              FUN_001f37ac(aQStack_80);
              FUN_0021e650((QVariant *)&local_28,"Fixed");
              cVar4 = QString::operator==(aQStack_88,local_28,local_20);
              if (cVar4 == '\0') {
                FUN_0021e650((QVariant *)&local_28,"Scalable");
                cVar4 = QString::operator==(aQStack_88,local_28,local_20);
                local_4 = 2;
                if (cVar4 != '\0') {
                  local_4 = 1;
                }
              }
              else {
                local_4 = 0;
              }
              FUN_0021e650(aQStack_38,"/Threshold");
              local_48 = auStack_90;
              pQStack_40 = aQStack_38;
              FUN_0025f9f0(aQStack_80,&local_48);
              QVariant::QVariant((QVariant *)&local_28,2);
              QSettings::value((QString *)aQStack_68,aQStack_80);
              uVar5 = QVariant::toInt((bool *)aQStack_58);
              local_10 = (QFileInfo *)CONCAT26(uVar5,(undefined6)local_10);
              QVariant::~QVariant((QVariant *)aQStack_58);
              QVariant::~QVariant((QVariant *)&local_28);
              FUN_001f37ac(aQStack_80);
              FUN_0021e650(aQStack_38,"/MinSize");
              local_48 = auStack_90;
              pQStack_40 = aQStack_38;
              FUN_0025f9f0(aQStack_80,&local_48);
              QVariant::QVariant((QVariant *)&local_28,iVar7);
              QSettings::value((QString *)aQStack_68,aQStack_80);
              uVar5 = QVariant::toInt((bool *)aQStack_58);
              local_10._0_6_ = CONCAT24(uVar5,(undefined4)local_10);
              QVariant::~QVariant((QVariant *)aQStack_58);
              QVariant::~QVariant((QVariant *)&local_28);
              FUN_001f37ac(aQStack_80);
              FUN_0021e650(aQStack_38,"/MaxSize");
              local_48 = auStack_90;
              pQStack_40 = aQStack_38;
              FUN_0025f9f0(aQStack_80,&local_48);
              QVariant::QVariant((QVariant *)&local_28,iVar7);
              QSettings::value((QString *)aQStack_68,aQStack_80);
              uVar5 = QVariant::toInt((bool *)aQStack_58);
              local_10._0_4_ = CONCAT22(uVar5,(undefined2)local_10);
              QVariant::~QVariant((QVariant *)aQStack_58);
              QVariant::~QVariant((QVariant *)&local_28);
              FUN_001f37ac(aQStack_80);
              FUN_0021e650(aQStack_38,"/Scale");
              local_48 = auStack_90;
              pQStack_40 = aQStack_38;
              FUN_0025f9f0(aQStack_80,&local_48);
              QVariant::QVariant((QVariant *)&local_28,1);
              QSettings::value((QString *)aQStack_68,aQStack_80);
              local_8 = QVariant::toInt((bool *)aQStack_58);
              QVariant::~QVariant((QVariant *)aQStack_58);
              QVariant::~QVariant((QVariant *)&local_28);
              FUN_001f37ac(aQStack_80);
              FUN_0025ff24(param_1 + 1,(QVariant *)&local_18);
              FUN_001f37ac(aQStack_88);
              FUN_001f37ac((QVariant *)&local_18);
              FUN_001f37ac(auStack_90);
            }
          }
        }
        FUN_0021e650(&local_28,"Icon Theme/Inherits");
        param_1 = param_1 + 2;
        FUN_001f3308((QVariant *)&local_48,local_28,local_20);
        local_18 = (QVariant *)0x0;
        local_10 = (QFileInfo *)CONCAT44(local_10._4_4_,0x80000000);
        QSettings::value((QString *)aQStack_68,(QVariant *)&local_48);
        QVariant::toStringList();
        FUN_0025f300(param_1,aQStack_58);
        FUN_001fdc70(aQStack_58);
        QVariant::~QVariant(aQStack_38);
        QVariant::~QVariant((QVariant *)&local_18);
        FUN_001f37ac((QVariant *)&local_48);
        local_18 = (QVariant *)&QArrayData::shared_null;
        FUN_00260650(param_1,(QVariant *)&local_18);
        FUN_001f37ac((QVariant *)&local_18);
        cVar4 = FUN_0020da00(param_1);
        if (cVar4 != '\0') {
          QIconLoader::instance();
          QIconLoader::fallbackThemeName();
          if (*(int *)(local_18 + 4) != 0) {
            FUN_001f39f0(param_1,(QVariant *)&local_18);
          }
          FUN_001f37ac((QVariant *)&local_18);
        }
        FUN_0021e650((QVariant *)&local_18,"hicolor");
        cVar4 = QtPrivate::QStringList_contains(param_1,local_18,local_10,1);
        if (cVar4 == '\0') {
          FUN_0021e650((QVariant *)&local_18,"hicolor");
          FUN_001f3308(&local_28,local_18,local_10);
          FUN_001f39f0(param_1,&local_28);
          FUN_001f37ac(&local_28);
        }
        FUN_001fdc70(auStack_98);
        QSettings::~QSettings((QSettings *)aQStack_68);
      }
      FUN_001fdc70(aQStack_a0);
      QFile::~QFile(aQStack_78);
      return;
    }
    pQVar8 = (QString *)FUN_0020da18(aQStack_a0,iVar7);
    QDir::QDir(aQStack_68,pQVar8);
    QDir::path();
    local_48 = (undefined1 *)CONCAT71(local_48._1_7_,0x2f);
    local_28 = (QString *)&local_18;
    local_20 = param_2;
    local_18 = aQStack_38;
    local_10 = (QFileInfo *)&local_48;
    FUN_0025fa68(aQStack_58,&local_28);
    FUN_001f37ac(aQStack_38);
    QFileInfo::QFileInfo((QFileInfo *)&local_48,aQStack_58);
    cVar4 = QFileInfo::isDir();
    if (cVar4 != '\0') {
      FUN_001f39f0(param_1,aQStack_58);
      puVar9 = operator_new(0x38);
      *(undefined **)(puVar9 + 2) = &DAT_0025f080;
      puVar9[1] = 1;
      *puVar9 = 1;
      FUN_0025d45c(puVar9 + 4,aQStack_58);
      *(undefined1 **)(puVar9 + 2) = &LAB_00260adc;
      uVar13 = *(int *)(*plVar1 + 4) + 1;
      uVar3 = *(uint *)(*plVar1 + 8) & 0x7fffffff;
      cVar4 = FUN_001f4c20();
      if (cVar4 == '\0') {
        if (uVar3 < uVar13) {
          lVar14 = 8;
          goto LAB_0025d93c;
        }
      }
      else {
        lVar14 = (ulong)(uVar3 < uVar13) << 3;
LAB_0025d93c:
        iVar6 = *(int *)(*plVar1 + 4);
        if (uVar3 < uVar13) {
          uVar13 = iVar6 + 1;
        }
        else {
          uVar13 = *(uint *)(*plVar1 + 8) & 0x7fffffff;
        }
        FUN_00260418(plVar1,iVar6,uVar13,lVar14);
      }
      lVar10 = *plVar1;
      iVar6 = *(int *)(lVar10 + 4);
      lVar14 = *(long *)(lVar10 + 0x10) + (long)iVar6 * 0x10;
      lVar2 = lVar10 + lVar14;
      if (lVar2 != 0) {
        *(undefined4 **)(lVar10 + lVar14) = puVar9 + 4;
        *(undefined4 **)(lVar2 + 8) = puVar9;
        puVar9 = (undefined4 *)0x0;
      }
      *(int *)(lVar10 + 4) = iVar6 + 1;
      if (puVar9 != (undefined4 *)0x0) {
        FUN_0025c2f4(puVar9);
      }
    }
    if (*(char *)(param_1 + 3) == '\0') {
      FUN_0021e650((QString *)&local_18,"/index.theme");
      local_28 = aQStack_58;
      local_20 = (QString *)&local_18;
      FUN_0025f9f0(aQStack_38,&local_28);
      QFile::setFileName((QString *)aQStack_78);
      FUN_001f37ac(aQStack_38);
      cVar4 = QFile::exists();
      if (cVar4 != '\0') {
        *(undefined1 *)(param_1 + 3) = 1;
      }
    }
    QFileInfo::~QFileInfo((QFileInfo *)&local_48);
    FUN_001f37ac(aQStack_58);
    iVar7 = iVar7 + 1;
    QDir::~QDir(aQStack_68);
  } while( true );
}

