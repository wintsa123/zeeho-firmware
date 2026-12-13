// 功能：功能未能确认；可见对 QQmlTypeLoader::Blob::isDebugging、QQmlTypeLoader::engine 的调用。
// rea decompile_all
// name: FUN_002eb300
// address: 0x2eb300
// body: available
// range: 0x2eb300-0x2eb807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_002eb300(Blob *param_1)

{
  Blob *pBVar1;
  Import *pIVar2;
  int iVar3;
  long lVar4;
  CompilationUnit *this;
  bool bVar5;
  char cVar6;
  char cVar7;
  long lVar8;
  undefined8 uVar9;
  QUrl *extraout_x1;
  int iVar10;
  CompilationUnit *local_48;
  QQmlImports aQStack_40 [8];
  undefined8 *local_38;
  undefined8 *local_30;
  QUrl aQStack_28 [8];
  CompilationUnit *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  cVar6 = FUN_002e5408();
  if (((cVar6 == '\0') || (cVar6 = FUN_002e54a8(), cVar6 != '\0')) &&
     (cVar6 = QQmlTypeLoader::Blob::isDebugging(param_1), cVar6 == '\0')) {
    lVar8 = QQmlTypeLoader::engine(*(QQmlTypeLoader **)(param_1 + 0x10));
    if (*(Codegen **)(lVar8 + 0x10) != (Codegen *)0x0) {
      QV4::Compiler::Codegen::createUnitForLoading(*(Codegen **)(lVar8 + 0x10));
      this = local_48;
      local_38 = &QArrayData::shared_null;
      QQmlDataBlob::url();
      QQmlDataBlob::SourceCodeData::sourceTimeStamp();
      cVar6 = QV4::CompiledData::CompilationUnit::loadFromDisk
                        (this,aQStack_28,(QDateTime *)&local_20,(QString *)&local_38);
      QDateTime::~QDateTime((QDateTime *)&local_20);
      QUrl::~QUrl(aQStack_28);
      if (cVar6 == '\0') {
        lVar8 = FUN_002e4014();
        cVar7 = FUN_002ee36c(lVar8 + 0x10);
        if (cVar7 != '\0') {
          lVar8 = FUN_002e4014();
          uStack_8 = *(undefined8 *)(lVar8 + 8);
          local_20 = (CompilationUnit *)0x2;
          uStack_18 = 0;
          local_10 = 0;
          QMessageLogger::debug();
          uVar9 = FUN_001b8980((QDebug *)&local_30,"Error loading");
          QQmlDataBlob::urlString();
          uVar9 = FUN_001d5f84(uVar9,aQStack_28);
          uVar9 = FUN_001b8980(uVar9,"from disk cache:");
          FUN_001d5f84(uVar9,(QString *)&local_38);
          FUN_001be5ec(aQStack_28);
          QDebug::~QDebug((QDebug *)&local_30);
        }
        FUN_001be5ec((QString *)&local_38);
      }
      else {
        FUN_001be5ec((QString *)&local_38);
        if ((*(uint *)(*(long *)(local_48 + 0x28) + 0x6c) >> 5 & 1) == 0) {
          pBVar1 = param_1 + 0xd8;
          FUN_002d178c(pBVar1,&local_48);
          iVar3 = *(int *)(*(long *)(*(long *)(param_1 + 0xd8) + 0x30) + 8);
          for (iVar10 = 0; iVar10 < iVar3; iVar10 = iVar10 + 1) {
            uVar9 = FUN_0020f8d8(*(undefined8 *)(*(long *)pBVar1 + 0x30),iVar10);
            FUN_002ee6fc(param_1 + 0xa8,uVar9);
          }
          QQmlDataBlob::finalUrl();
          QQmlDataBlob::finalUrlString();
          QQmlImports::setBaseUrl((QQmlImports *)(param_1 + 0x68),aQStack_28,(QString *)&local_20);
          FUN_001be5ec((QDateTime *)&local_20);
          QUrl::~QUrl(aQStack_28);
          QQmlDataBlob::finalUrl();
          QUrl::scheme();
          iVar10 = *(int *)(local_20 + 4);
          FUN_001be5ec((QDateTime *)&local_20);
          QUrl::~QUrl(aQStack_28);
          if (iVar10 != 0) {
            QQmlDataBlob::finalUrl();
            FUN_001d5efc((QDateTime *)&local_20,"qmldir");
            FUN_00259bfc(&local_30,local_20,uStack_18);
            QUrl::QUrl(aQStack_28,&local_30,0);
            QUrl::resolved((QUrl *)&local_38);
            QUrl::~QUrl(aQStack_28);
            FUN_001be5ec(&local_30);
            QUrl::~QUrl((QUrl *)&local_38);
            cVar7 = QQmlImports::isLocal(aQStack_40,extraout_x1);
            if (cVar7 == '\0') {
              cVar7 = FUN_002e7370(param_1);
              if (cVar7 == '\0') {
LAB_002eb6ec:
                QUrl::~QUrl((QUrl *)aQStack_40);
LAB_002eb6f4:
                cVar6 = '\0';
                goto LAB_002eb448;
              }
              iVar3 = **(int **)(*(long *)(param_1 + 0xd8) + 0x30);
              for (iVar10 = 0; iVar10 != iVar3; iVar10 = iVar10 + 1) {
                lVar8 = *(long *)(*(long *)pBVar1 + 0x30);
                pIVar2 = (Import *)(lVar8 + (ulong)*(uint *)(lVar8 + 4) + (long)iVar10 * 0x18);
                FUN_001d61bc(aQStack_28,*(long *)pBVar1,*(undefined4 *)(pIVar2 + 4));
                FUN_001d5efc((QDateTime *)&local_20,".");
                cVar7 = QString::operator==((QString *)aQStack_28,local_20,uStack_18);
                bVar5 = false;
                if (cVar7 != '\0') {
                  if ((*(int *)(pIVar2 + 8) == 0) && (*(int *)(pIVar2 + 0xc) == -1)) {
                    bVar5 = *(int *)(pIVar2 + 0x10) == -1;
                  }
                  else {
                    bVar5 = false;
                  }
                }
                FUN_001be5ec(aQStack_28);
                if (bVar5) {
                  local_20 = (CompilationUnit *)&QListData::shared_null;
                  cVar7 = QQmlTypeLoader::Blob::fetchQmldir
                                    (param_1,(QUrl *)aQStack_40,pIVar2,1,(QList *)&local_20);
                  if (cVar7 == '\0') {
                    QQmlDataBlob::setError((QQmlDataBlob *)param_1,(QList *)&local_20);
                    FUN_002094b4((QDateTime *)&local_20);
                    goto LAB_002eb6ec;
                  }
                  FUN_002094b4((QDateTime *)&local_20);
                  break;
                }
              }
            }
            QUrl::~QUrl((QUrl *)aQStack_40);
          }
          lVar8 = 0;
          iVar10 = **(int **)(*(long *)(param_1 + 0xd8) + 0x30);
          while ((int)lVar8 < iVar10) {
            local_30 = &QListData::shared_null;
            lVar4 = lVar8 * 0x18;
            lVar8 = lVar8 + 1;
            pIVar2 = (Import *)
                     (*(long *)(*(long *)pBVar1 + 0x30) +
                     (ulong)*(uint *)(*(long *)(*(long *)pBVar1 + 0x30) + 4) + lVar4);
            cVar7 = QQmlTypeLoader::Blob::addImport(param_1,pIVar2,(QList *)&local_30);
            if (cVar7 == '\0') {
              FUN_002f0210(aQStack_28,(QList *)&local_30);
              QQmlImports::baseUrl();
              QQmlError::setUrl((QQmlError *)aQStack_28,(QUrl *)&local_20);
              QUrl::~QUrl((QUrl *)&local_20);
              QQmlError::setLine((QQmlError *)aQStack_28,*(uint *)(pIVar2 + 0x14) & 0xfffff);
              QQmlError::setColumn((QQmlError *)aQStack_28,*(uint *)(pIVar2 + 0x14) >> 0x14);
              FUN_002eec54((QList *)&local_30,aQStack_28);
              QQmlDataBlob::setError((QQmlDataBlob *)param_1,(QList *)&local_30);
              QQmlError::~QQmlError((QQmlError *)aQStack_28);
              FUN_002094b4((QList *)&local_30);
              goto LAB_002eb6f4;
            }
            FUN_002094b4((QList *)&local_30);
          }
        }
        else {
          local_20 = local_48;
          FUN_001c0a20(local_48 + 0x108);
          FUN_002eb224(param_1,(QDateTime *)&local_20);
          FUN_001d757c((QDateTime *)&local_20);
        }
      }
LAB_002eb448:
      FUN_001d757c(&local_48);
      return cVar6;
    }
  }
  return '\0';
}

