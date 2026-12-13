// 功能：功能未能确认；可见对 QQmlDataBlob::isError、QQmlDataBlob::errors 的调用。
// rea decompile_all
// name: FUN_002ec08c
// address: 0x2ec08c
// body: available
// range: 0x2ec08c-0x2ecae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ec08c(QQmlDataBlob *param_1)

{
  QQmlDataBlob *pQVar1;
  QQmlDataBlob *pQVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  QQmlError *this;
  undefined1 uVar11;
  QQmlDataBlob *pQVar12;
  QQmlTypeNameCache *this_00;
  long lVar13;
  CompilationUnit *this_01;
  uint *puVar14;
  QQmlEnginePrivate *pQVar15;
  long lVar16;
  undefined8 local_80;
  undefined8 *local_78;
  undefined8 *local_70;
  QQmlError aQStack_68 [8];
  QQmlDataBlob *local_60;
  char local_58;
  long *local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined8 *local_40 [2];
  long *local_30;
  undefined8 local_28;
  undefined1 *local_20;
  code *local_18;
  
  local_58 = '\x01';
  local_60 = param_1;
  cVar3 = QQmlDataBlob::isError(param_1);
  if (cVar3 != '\0') goto LAB_002ec1f0;
  pQVar1 = param_1 + 0xb0;
  for (iVar5 = 0; iVar4 = FUN_001c02bc(pQVar1), iVar5 < iVar4; iVar5 = iVar5 + 1) {
    puVar7 = (undefined8 *)FUN_001c02cc(pQVar1,iVar5);
    puVar14 = (uint *)*puVar7;
    cVar3 = QQmlDataBlob::isError(*(QQmlDataBlob **)(puVar14 + 4));
    if (cVar3 != '\0') {
      QQmlDataBlob::errors();
      QQmlError::QQmlError(aQStack_68);
      QQmlDataBlob::url();
      QQmlError::setUrl(aQStack_68,(QUrl *)&local_30);
      QUrl::~QUrl((QUrl *)&local_30);
      QQmlError::setLine(aQStack_68,*puVar14 & 0xfffff);
      QQmlError::setColumn(aQStack_68,*puVar14 >> 0x14);
      FUN_002ed6cc(&local_50,"Script %1 unavailable",0,0xffffffff);
      QQmlDataBlob::urlString();
      QString::arg((QUrl *)&local_30,&local_50,local_40,0,0x20);
      QQmlError::setDescription(aQStack_68,(QString *)&local_30);
      FUN_001be5ec((QUrl *)&local_30);
      FUN_001be5ec(local_40);
      FUN_001be5ec(&local_50);
      FUN_002eec54((QList *)&local_70,aQStack_68);
      QQmlDataBlob::setError(param_1,(QList *)&local_70);
      QQmlError::~QQmlError(aQStack_68);
      FUN_002094b4((QList *)&local_70);
      goto LAB_002ec1f0;
    }
  }
  lVar8 = *(long *)(param_1 + 200);
  if (*(long *)(lVar8 + 0x10) != 0) {
    lVar13 = *(long *)(lVar8 + 0x20);
    while (lVar13 != lVar8 + 8) {
      if ((*(QQmlDataBlob **)(lVar13 + 0x38) != (QQmlDataBlob *)0x0) &&
         (cVar3 = QQmlDataBlob::isError(*(QQmlDataBlob **)(lVar13 + 0x38)), cVar3 != '\0')) {
        (**(code **)(*(long *)param_1 + 0x68))(&local_70,param_1,*(undefined4 *)(lVar13 + 0x18));
        QQmlDataBlob::errors();
        QQmlError::QQmlError((QQmlError *)&local_50);
        QQmlDataBlob::url();
        QQmlError::setUrl((QQmlError *)&local_50,(QUrl *)&local_30);
        QUrl::~QUrl((QUrl *)&local_30);
        QQmlError::setLine((QQmlError *)&local_50,*(uint *)(lVar13 + 0x20) & 0xfffff);
        QQmlError::setColumn((QQmlError *)&local_50,*(uint *)(lVar13 + 0x20) >> 0x14);
        FUN_002ed6cc(local_40,"Type %1 unavailable",0,0xffffffff);
        QString::arg((QUrl *)&local_30,local_40,&local_70,0,0x20);
        QQmlError::setDescription((QQmlError *)&local_50,(QString *)&local_30);
        FUN_001be5ec((QUrl *)&local_30);
        FUN_001be5ec(local_40);
        FUN_002eec54((QList *)aQStack_68,(QQmlError *)&local_50);
        QQmlDataBlob::setError(param_1,(QList *)aQStack_68);
        goto LAB_002ec33c;
      }
      lVar13 = QMapNodeBase::nextNode();
    }
  }
  for (iVar5 = 0; iVar4 = FUN_001c02bc(param_1 + 0xc0), iVar5 < iVar4; iVar5 = iVar5 + 1) {
    puVar7 = (undefined8 *)FUN_001c02cc(param_1 + 0xc0,iVar5);
    puVar14 = (uint *)*puVar7;
    if ((*(QQmlDataBlob **)(puVar14 + 6) != (QQmlDataBlob *)0x0) &&
       (cVar3 = QQmlDataBlob::isError(*(QQmlDataBlob **)(puVar14 + 6)), cVar3 != '\0')) {
      QQmlType::qmlTypeName();
      QQmlDataBlob::errors();
      QQmlError::QQmlError((QQmlError *)&local_50);
      QQmlDataBlob::url();
      QQmlError::setUrl((QQmlError *)&local_50,(QUrl *)&local_30);
      QUrl::~QUrl((QUrl *)&local_30);
      QQmlError::setLine((QQmlError *)&local_50,*puVar14 & 0xfffff);
      QQmlError::setColumn((QQmlError *)&local_50,*puVar14 >> 0x14);
      FUN_002ed6cc(local_40,"Type %1 unavailable",0,0xffffffff);
      QString::arg((QUrl *)&local_30,local_40,&local_70,0,0x20);
      QQmlError::setDescription((QQmlError *)&local_50,(QString *)&local_30);
      FUN_001be5ec((QUrl *)&local_30);
      FUN_001be5ec(local_40);
      FUN_002eec54((QList *)aQStack_68,(QQmlError *)&local_50);
      QQmlDataBlob::setError(param_1,(QList *)aQStack_68);
LAB_002ec33c:
      QQmlError::~QQmlError((QQmlError *)&local_50);
      FUN_002094b4(aQStack_68);
      FUN_001be5ec(&local_70);
      goto LAB_002ec1f0;
    }
  }
  local_78 = &QMapDataBase::shared_null;
  local_80 = 0;
  FUN_002e61a8((QQmlCompileError *)&local_30,param_1,&local_80,&local_78);
  if (*(int *)(local_28 + 4) == 0) {
    FUN_001be5ec(&local_28);
    lVar8 = QQmlTypeLoader::engine(*(QQmlTypeLoader **)(param_1 + 0x10));
    if (*(long *)(param_1 + 0xa0) == 0) {
      this_01 = *(CompilationUnit **)(param_1 + 0xd8);
      local_20 = (undefined1 *)0x0;
      local_30 = operator_new(0x18);
      *local_30 = lVar8;
      local_30[1] = (long)&local_78;
      local_30[2] = (long)param_1;
      local_18 = FUN_002e5554;
      local_20 = &LAB_002e3c94;
      cVar3 = QV4::CompiledData::CompilationUnit::verifyChecksum(this_01,(function *)&local_30);
      FUN_001ebc74((QQmlCompileError *)&local_30);
      if (cVar3 == '\0') {
        lVar13 = FUN_002e4014();
        cVar3 = FUN_002ee36c(lVar13 + 0x10);
        if (cVar3 != '\0') {
          lVar13 = FUN_002e4014();
          local_18 = *(code **)(lVar13 + 8);
          local_30 = (long *)0x2;
          local_28 = 0;
          local_20 = (undefined1 *)0x0;
          QMessageLogger::debug();
          uVar9 = FUN_001b8980((QDebug *)&local_50,"Checksum mismatch for cached version of");
          local_40[0] = *(undefined8 **)(*(long *)(param_1 + 0xd8) + 0xf8);
          FUN_001b9930();
          FUN_001d5f84(uVar9,local_40);
          FUN_001be5ec(local_40);
          QDebug::~QDebug((QDebug *)&local_50);
        }
        cVar3 = FUN_002ebe74(param_1);
        if (cVar3 == '\0') goto LAB_002ec4e0;
        local_20 = (undefined1 *)((ulong)local_20 & 0xffffffffffffff00);
        local_30 = &QArrayData::shared_null;
        local_28 = 0;
        QFileInfo::QFileInfo((QFileInfo *)&local_28);
        param_1[0x98] = (QQmlDataBlob)0x0;
        uVar9 = *(undefined8 *)(param_1 + 0x88);
        *(long **)(param_1 + 0x88) = local_30;
        lVar13 = *(long *)(param_1 + 0x90);
        *(long *)(param_1 + 0x90) = local_28;
        local_20 = (undefined1 *)((ulong)local_20 & 0xffffffffffffff00);
        local_30 = (long *)uVar9;
        local_28 = lVar13;
        FUN_002ed82c((QQmlCompileError *)&local_30);
        local_30 = (long *)0x0;
        FUN_002ed77c(param_1 + 0xd8,(QQmlCompileError *)&local_30);
        FUN_001d757c((QQmlCompileError *)&local_30);
      }
    }
    if (*(long *)(param_1 + 0xa0) == 0) {
      FUN_002e9ed0(param_1,&local_80,&local_78);
    }
    else {
      local_20 = (undefined1 *)0x0;
      local_30 = operator_new(0x18);
      *local_30 = lVar8;
      local_30[1] = (long)&local_78;
      local_30[2] = (long)param_1;
      local_18 = FUN_002e5554;
      local_20 = &LAB_002e3c94;
      FUN_002e742c(param_1,&local_80,&local_78,(QQmlCompileError *)&local_30);
      FUN_001ebc74((QQmlCompileError *)&local_30);
    }
    cVar3 = QQmlDataBlob::isError(param_1);
    if (cVar3 == '\0') {
      pQVar15 = *(QQmlEnginePrivate **)(lVar8 + 8);
      pQVar2 = param_1 + 0xd8;
      pQVar12 = param_1 + 0x68;
      FUN_0020d510((QQmlCompileError *)&local_30,pQVar15,pQVar12,pQVar2);
      uVar11 = SUB81(pQVar12,0);
      FUN_0020f050((QVector *)local_40,(QQmlCompileError *)&local_30);
      if (*(int *)((long)local_40[0] + 4) == 0) {
        FUN_0020fc88((QVector *)local_40);
        FUN_001d757c(&local_28);
        QV4::CompiledData::CompilationUnit::finalizeCompositeType
                  (*(CompilationUnit **)(param_1 + 0xd8),pQVar15);
        QQmlDataBlob::finalUrl();
        QQmlMetaType::qmlType((QQmlMetaType *)&local_30,(QUrl *)0x1,(bool)uVar11);
        QUrl::~QUrl((QUrl *)&local_30);
        if ((*(long *)(param_1 + 0xd8) == 0) ||
           ((*(uint *)(*(long *)(*(long *)(param_1 + 0xd8) + 0x28) + 0x6c) >> 2 & 1) == 0)) {
          if ((local_70 == (undefined8 *)0x0) ||
             (cVar3 = QQmlType::isCompositeSingleton((QQmlType *)&local_70), cVar3 == '\0')) {
LAB_002ec780:
            QQmlType::~QQmlType((QQmlType *)&local_70);
            iVar5 = FUN_001c02bc(pQVar1);
            lVar8 = *(long *)(param_1 + 0xd8);
            if ((int)(*(uint *)(*(long *)(lVar8 + 200) + 8) & 0x7fffffff) < iVar5) {
              FUN_001d729c(lVar8 + 200,*(undefined4 *)(*(long *)(lVar8 + 200) + 4),iVar5,0);
            }
            cVar3 = FUN_001bd1f8(*(undefined8 *)(lVar8 + 200));
            if ((cVar3 == '\0') &&
               (lVar16 = *(long *)(lVar8 + 200), lVar13 = QArrayData::allocate(8,8,0,2),
               lVar16 != lVar13)) {
              *(byte *)(*(long *)(lVar8 + 200) + 0xb) =
                   *(byte *)(*(long *)(lVar8 + 200) + 0xb) | 0x80;
            }
            for (iVar5 = 0; iVar4 = FUN_001c02bc(pQVar1), iVar5 < iVar4; iVar5 = iVar5 + 1) {
              plVar10 = (long *)FUN_001c02cc(pQVar1,iVar5);
              lVar8 = *plVar10;
              local_48 = 0;
              local_50 = (long *)(lVar8 + 8);
              if (local_50 == (long *)0x0) {
                local_44 = 0;
              }
              else {
                local_44 = *(undefined4 *)(*(long *)(lVar8 + 8) + 4);
              }
              local_70 = &QArrayData::shared_null;
              iVar4 = QStringRef::lastIndexOf(&local_50,0x2e,0xffffffff,1);
              if (iVar4 != -1) {
                iVar6 = (int)&local_50;
                QStringRef::left(iVar6);
                QStringRef::toString();
                puVar7 = local_70;
                local_70 = local_40[0];
                local_40[0] = puVar7;
                FUN_001be5ec((QVector *)local_40);
                QStringRef::mid(iVar6,iVar4 + 1);
                local_50 = local_30;
                local_48 = (undefined4)local_28;
                local_44 = local_28._4_4_;
              }
              this_00 = *(QQmlTypeNameCache **)(*(long *)pQVar2 + 0xa0);
              QStringRef::toString();
              FUN_002df808((QVector *)local_40,aQStack_68);
              FUN_002df808((QQmlCompileError *)&local_30,(QQmlType *)&local_70);
              QQmlTypeNameCache::add
                        (this_00,(QHashedString *)local_40,iVar5,(QHashedString *)&local_30);
              FUN_001be5ec((QQmlCompileError *)&local_30);
              FUN_001be5ec((QVector *)local_40);
              FUN_001be5ec(aQStack_68);
              FUN_002ed814((QQmlCompileError *)&local_30,*(long *)(lVar8 + 0x10) + 0x90);
              FUN_002ef6f8(*(long *)pQVar2 + 200,(QQmlCompileError *)&local_30);
              FUN_002ed7b8((QQmlCompileError *)&local_30);
              FUN_001be5ec((QQmlType *)&local_70);
            }
            goto LAB_002ec4e0;
          }
          QQmlType::qmlTypeName();
          FUN_002ed6cc((QVector *)local_40,
                       "qmldir defines type as singleton, but no pragma Singleton found in type %1."
                       ,0,0xffffffff);
          QString::arg((QQmlCompileError *)&local_30,(QVector *)local_40,&local_50,0,0x20);
          QQmlDataBlob::setError(param_1,(QString *)&local_30);
          FUN_001be5ec((QQmlCompileError *)&local_30);
          FUN_001be5ec((QVector *)local_40);
          FUN_001be5ec(&local_50);
        }
        else {
          if (local_70 == (undefined8 *)0x0) {
            QQmlError::QQmlError((QQmlError *)local_40);
            FUN_002ed6cc((QQmlCompileError *)&local_30,
                         "No matching type found, pragma Singleton files cannot be used by QQmlComponent."
                         ,0,0xffffffff);
            QQmlError::setDescription((QQmlError *)local_40,(QString *)&local_30);
            FUN_001be5ec((QQmlCompileError *)&local_30);
            QQmlDataBlob::setError((QQmlError *)param_1);
            this = (QQmlError *)local_40;
          }
          else {
            cVar3 = QQmlType::isCompositeSingleton((QQmlType *)&local_70);
            if (cVar3 != '\0') goto LAB_002ec780;
            this = aQStack_68;
            QQmlError::QQmlError(this);
            FUN_002ed6cc(&local_50,"pragma Singleton used with a non composite singleton type %1",0,
                         0xffffffff);
            QQmlType::qmlTypeName();
            QString::arg((QQmlCompileError *)&local_30,&local_50,(QVector *)local_40,0,0x20);
            QQmlError::setDescription(this,(QString *)&local_30);
            FUN_001be5ec((QQmlCompileError *)&local_30);
            FUN_001be5ec((QVector *)local_40);
            FUN_001be5ec(&local_50);
            QQmlDataBlob::setError((QQmlError *)param_1);
          }
          QQmlError::~QQmlError(this);
        }
        QQmlType::~QQmlType((QQmlType *)&local_70);
      }
      else {
        QQmlDataBlob::setError(param_1,(QVector *)local_40);
        FUN_0020fc88((QVector *)local_40);
        FUN_001d757c(&local_28);
      }
    }
  }
  else {
    QQmlDataBlob::setError(param_1,(QQmlCompileError *)&local_30);
    FUN_001be5ec(&local_28);
  }
LAB_002ec4e0:
  FUN_001d63d8(&local_78);
  FUN_001d62e8(&local_80);
LAB_002ec1f0:
  if (local_58 != '\0') {
    FUN_002e68bc(&local_60);
  }
  return;
}

