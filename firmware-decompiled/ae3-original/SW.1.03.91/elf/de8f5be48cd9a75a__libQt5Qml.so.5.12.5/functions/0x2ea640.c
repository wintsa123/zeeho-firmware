// 功能：Blob：添加 Import。
// rea decompile_all
// name: QQmlTypeLoader::Blob::addImport
// address: 0x2ea640
// body: available
// range: 0x2ea640-0x2eadb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlTypeLoader::Blob::addImport(QV4::CompiledData::Import const*, QList<QQmlError>*) */

char __thiscall QQmlTypeLoader::Blob::addImport(Blob *this,Import *param_1,QList *param_2)

{
  Blob *pBVar1;
  char *pcVar2;
  undefined4 uVar3;
  char cVar4;
  byte bVar5;
  char cVar6;
  QQmlImportDatabase *pQVar7;
  long *plVar8;
  long *plVar9;
  QHashData *this_00;
  QQmlEngine *this_01;
  QQmlImports *pQVar10;
  QUrl *extraout_x1;
  long lVar11;
  code *pcVar12;
  int iVar13;
  int iVar14;
  QQmlImports *local_a0;
  Import *local_98;
  QString aQStack_90 [8];
  long local_88;
  undefined8 *local_80;
  undefined8 *puStack_78;
  QUrl aQStack_70 [8];
  QString aQStack_68 [8];
  QUrl aQStack_60 [8];
  QQmlDataBlob *local_58;
  QQmlDataBlob *local_50;
  undefined8 uStack_48;
  undefined1 auStack_10 [16];
  
  local_98 = param_1;
  pQVar7 = (QQmlImportDatabase *)importDatabase(*(QQmlTypeLoader **)(this + 0x10));
  (**(code **)(*(long *)this + 0x68))(aQStack_90,this,*(int *)(local_98 + 4));
  (**(code **)(*(long *)this + 0x68))((QString *)&local_88,this,*(int *)(local_98 + 8));
  if (*(int *)local_98 == 3) {
    QQmlDataBlob::finalUrl();
    QUrl::QUrl((QUrl *)&local_50,aQStack_90,0);
    QUrl::resolved((QUrl *)&local_58);
    QUrl::~QUrl((QUrl *)&local_50);
    QUrl::~QUrl((QUrl *)&local_58);
    getScript(*(QUrl **)(this + 0x10));
    QQmlDataBlob::addDependency((QQmlDataBlob *)this,local_58);
    local_50 = (QQmlDataBlob *)&QArrayData::shared_null;
    (**(code **)(*(long *)this + 0x60))
              (this,(QUrl *)&local_58,local_98 + 0x14,(QString *)&local_88,(QUrl *)&local_50);
    FUN_001be5ec((QUrl *)&local_50);
    FUN_002ed724((QUrl *)&local_58);
    QUrl::~QUrl(aQStack_60);
  }
  else {
    pQVar10 = (QQmlImports *)(this + 0x68);
    if (*(int *)local_98 != 1) {
      QUrl::QUrl((QUrl *)aQStack_68,aQStack_90,0);
      QUrl::path(aQStack_60,(QUrl *)aQStack_68,0x7f00000);
      cVar4 = QString::endsWith(aQStack_60,0x2f,1);
      pcVar2 = "/qmldir";
      if (cVar4 != '\0') {
        pcVar2 = "qmldir";
      }
      FUN_001d5efc((QUrl *)&local_50,pcVar2);
      QString::append(aQStack_60,local_50,uStack_48);
      QUrl::setPath((QUrl *)aQStack_68,aQStack_60,2);
      QQmlDataBlob::finalUrl();
      QUrl::resolved((QUrl *)&local_50);
      QUrl::~QUrl((QUrl *)&local_50);
      bVar5 = QQmlImports::isLocal((QQmlImports *)&local_58,extraout_x1);
      cVar4 = QQmlImports::addFileImport
                        (pQVar10,pQVar7,aQStack_90,(QString *)&local_88,*(int *)(local_98 + 0xc),
                         *(int *)(local_98 + 0x10),(bool)(bVar5 ^ 1),param_2);
      if ((cVar4 != '\0') &&
         (((bool)(bVar5 ^ 1) == false ||
          (cVar6 = fetchQmldir(this,(QUrl *)&local_58,local_98,1,param_2), cVar6 != '\0')))) {
        QUrl::~QUrl((QUrl *)&local_58);
        FUN_001be5ec(aQStack_60);
        QUrl::~QUrl((QUrl *)aQStack_68);
        goto LAB_002ea778;
      }
      QUrl::~QUrl((QUrl *)&local_58);
      FUN_001be5ec(aQStack_60);
      QUrl::~QUrl((QUrl *)aQStack_68);
LAB_002ea84c:
      cVar4 = '\0';
      goto LAB_002ea778;
    }
    local_80 = &QArrayData::shared_null;
    puStack_78 = &QArrayData::shared_null;
    cVar4 = QQmlMetaType::isLockedModule(aQStack_90,*(int *)(local_98 + 0xc));
    if (cVar4 == '\0') {
      cVar4 = QQmlImports::locateQmldir
                        (pQVar10,pQVar7,aQStack_90,*(int *)(local_98 + 0xc),
                         *(int *)(local_98 + 0x10),(QString *)&local_80,(QString *)&puStack_78);
      if (cVar4 == '\0') {
        cVar4 = QQmlMetaType::isAnyModule(aQStack_90);
        if (cVar4 != '\0') {
          iVar13 = *(int *)(local_98 + 0xc);
          iVar14 = *(int *)(local_98 + 0x10);
          goto LAB_002ea7fc;
        }
        pBVar1 = this + 0x70;
        FUN_002eeb44(pBVar1);
        plVar8 = (long *)FUN_002eec18(pBVar1,&local_98,(QString *)&local_50);
        this_00 = (QHashData *)*plVar8;
        if (this_00 == *(QHashData **)(this + 0x70)) {
          cVar4 = QHashData::willGrow(this_00);
          if (cVar4 != '\0') {
            plVar8 = (long *)FUN_002eebc8(pBVar1,&local_98,(ulong)local_50 & 0xffffffff);
          }
          uVar3 = local_50._0_4_;
          plVar9 = (long *)QHashData::allocateNode((int)*(undefined8 *)(this + 0x70));
          if (plVar9 != (long *)0x0) {
            *plVar9 = *plVar8;
            *(undefined4 *)(plVar9 + 1) = uVar3;
            plVar9[2] = (long)local_98;
            *(undefined4 *)(plVar9 + 3) = 0;
          }
          *plVar8 = (long)plVar9;
          *(int *)(*(long *)(this + 0x70) + 0x14) = *(int *)(*(long *)(this + 0x70) + 0x14) + 1;
        }
        else {
          *(undefined4 *)(this_00 + 0x18) = 0;
        }
        this_01 = (QQmlEngine *)engine(*(QQmlTypeLoader **)(this + 0x10));
        plVar8 = (long *)QQmlEngine::urlInterceptor(this_01);
        FUN_00301c2c(aQStack_68,pQVar7,(plVar8 != (long *)0x0) + '\x01');
        cVar4 = FUN_002ed638(aQStack_68);
        if (cVar4 == '\0') {
          iVar13 = *(int *)(local_98 + 0xc);
          local_58 = (QQmlDataBlob *)&QArrayData::shared_null;
          local_50 = local_58;
          cVar4 = QQmlImports::addLibraryImport
                            (pQVar10,pQVar7,aQStack_90,(QString *)&local_88,iVar13,
                             *(int *)(local_98 + 0x10),(QString *)&local_58,(QString *)&local_50,
                             true,param_2);
          FUN_001be5ec((QString *)&local_50);
          FUN_001be5ec((QString *)&local_58);
          if (cVar4 == '\0') {
LAB_002eabf4:
            FUN_001b9f7c(aQStack_68);
            goto LAB_002ea83c;
          }
          QQmlImports::completeQmldirPaths
                    ((QQmlImports *)aQStack_90,aQStack_68,
                     (QStringList *)(ulong)*(uint *)(local_98 + 0xc),*(int *)(local_98 + 0x10),
                     iVar13);
          local_a0 = (QQmlImports *)FUN_001b99a4(aQStack_60);
          pQVar10 = (QQmlImports *)FUN_001b9ac0(aQStack_60);
          iVar13 = 0;
          for (; pQVar10 != local_a0; local_a0 = local_a0 + 8) {
            if (plVar8 == (long *)0x0) {
              iVar13 = iVar13 + 1;
              QUrl::QUrl((QUrl *)&local_50,local_a0,0);
              cVar4 = fetchQmldir(this,(QUrl *)&local_50,local_98,iVar13,param_2);
              QUrl::~QUrl((QUrl *)&local_50);
              if (cVar4 == '\0') {
LAB_002eabec:
                FUN_001b9f7c(aQStack_60);
                goto LAB_002eabf4;
              }
            }
            else {
              pcVar12 = *(code **)(*plVar8 + 0x10);
              QQmlImports::urlFromLocalFileOrQrcOrUrl(local_a0,(QString *)local_a0);
              (*pcVar12)((QString *)&local_58,plVar8,(QString *)&local_50,2);
              QUrl::~QUrl((QUrl *)&local_50);
              cVar4 = QQmlFile::isLocalFile((QUrl *)&local_58);
              if (cVar4 == '\0') {
                iVar13 = iVar13 + 1;
                cVar4 = fetchQmldir(this,(QUrl *)&local_58,local_98,iVar13,param_2);
                if (cVar4 == '\0') {
                  QUrl::~QUrl((QUrl *)&local_58);
                  goto LAB_002eabec;
                }
              }
              QUrl::~QUrl((QUrl *)&local_58);
            }
          }
          FUN_001b9f7c(aQStack_60);
        }
        FUN_001b9f7c(aQStack_68);
      }
      else {
        cVar4 = QQmlImports::addLibraryImport
                          (pQVar10,pQVar7,aQStack_90,(QString *)&local_88,*(int *)(local_98 + 0xc),
                           *(int *)(local_98 + 0x10),(QString *)&local_80,(QString *)&puStack_78,
                           false,param_2);
        if (cVar4 == '\0') goto LAB_002ea83c;
        if (*(int *)(local_88 + 4) != 0) {
          QUrl::QUrl(aQStack_70,(QString *)&puStack_78,0);
          qmldirContent(*(QString **)(this + 0x10));
          QQmlDirParser::scripts();
          plVar8 = (long *)FUN_001b99a4(aQStack_68);
          plVar9 = (long *)FUN_001b9ac0(aQStack_68);
          for (; plVar9 != plVar8; plVar8 = plVar8 + 1) {
            lVar11 = *plVar8;
            QUrl::QUrl((QUrl *)&local_58,lVar11 + 8,0);
            QUrl::resolved(aQStack_70);
            QUrl::~QUrl((QUrl *)&local_58);
            getScript(*(QUrl **)(this + 0x10));
            QQmlDataBlob::addDependency((QQmlDataBlob *)this,local_58);
            (**(code **)(*(long *)this + 0x60))
                      (this,(QUrl *)&local_58,local_98 + 0x14,lVar11,(QString *)&local_88);
            FUN_002ed724((QUrl *)&local_58);
            QUrl::~QUrl(aQStack_60);
          }
          FUN_002edb78(aQStack_68);
          FUN_001be5ec(auStack_10);
          QQmlDirParser::~QQmlDirParser((QQmlDirParser *)&local_50);
          QUrl::~QUrl(aQStack_70);
        }
      }
    }
    else {
      iVar13 = *(int *)(local_98 + 0xc);
      iVar14 = *(int *)(local_98 + 0x10);
LAB_002ea7fc:
      local_50 = (QQmlDataBlob *)&QArrayData::shared_null;
      local_58 = (QQmlDataBlob *)&QArrayData::shared_null;
      cVar4 = QQmlImports::addLibraryImport
                        (pQVar10,pQVar7,aQStack_90,(QString *)&local_88,iVar13,iVar14,
                         (QString *)&local_58,(QString *)&local_50,false,param_2);
      FUN_001be5ec((QString *)&local_50);
      FUN_001be5ec((QString *)&local_58);
      if (cVar4 == '\0') {
LAB_002ea83c:
        FUN_001be5ec((QString *)&puStack_78);
        FUN_001be5ec((QString *)&local_80);
        goto LAB_002ea84c;
      }
    }
    FUN_001be5ec((QString *)&puStack_78);
    FUN_001be5ec((QString *)&local_80);
  }
  cVar4 = '\x01';
LAB_002ea778:
  FUN_001be5ec((QString *)&local_88);
  FUN_001be5ec(aQStack_90);
  return cVar4;
}

