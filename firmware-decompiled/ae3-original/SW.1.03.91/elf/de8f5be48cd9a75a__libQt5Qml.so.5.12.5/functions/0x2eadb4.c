// 功能：功能未能确认；可见对 QQmlDataBlob::finalUrl、QQmlDataBlob::finalUrlString 的调用。
// rea decompile_all
// name: FUN_002eadb4
// address: 0x2eadb4
// body: available
// range: 0x2eadb4-0x2eb103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002eadb4(Blob *param_1)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  QUrl *extraout_x1;
  Import *pIVar9;
  QQmlImports aQStack_30 [8];
  QUrl aQStack_28 [8];
  undefined8 *local_20;
  QUrl aQStack_18 [8];
  undefined8 *local_10;
  undefined8 uStack_8;
  
  lVar5 = *(long *)(*(long *)(param_1 + 0xa0) + 0xf0);
  lVar8 = *(long *)(lVar5 + 0x10);
  iVar1 = *(int *)(lVar5 + 4);
  for (puVar6 = (undefined8 *)(lVar5 + lVar8);
      puVar6 != (undefined8 *)(lVar5 + lVar8 + (long)iVar1 * 8); puVar6 = puVar6 + 1) {
    FUN_002ef7f0(param_1 + 0xa8,*puVar6);
  }
  QQmlDataBlob::finalUrl();
  QQmlDataBlob::finalUrlString();
  QQmlImports::setBaseUrl((QQmlImports *)(param_1 + 0x68),aQStack_18,(QString *)&local_10);
  FUN_001be5ec((QString *)&local_10);
  QUrl::~QUrl(aQStack_18);
  QQmlDataBlob::finalUrl();
  QUrl::scheme();
  iVar1 = *(int *)((long)local_10 + 4);
  FUN_001be5ec((QString *)&local_10);
  QUrl::~QUrl(aQStack_18);
  if (iVar1 != 0) {
    QQmlDataBlob::finalUrl();
    FUN_001d5efc((QString *)&local_10,"qmldir");
    FUN_00259bfc((QList *)&local_20,local_10,uStack_8);
    QUrl::QUrl(aQStack_18,(QList *)&local_20,0);
    QUrl::resolved(aQStack_28);
    QUrl::~QUrl(aQStack_18);
    FUN_001be5ec((QList *)&local_20);
    QUrl::~QUrl(aQStack_28);
    cVar3 = QQmlImports::isLocal(aQStack_30,extraout_x1);
    if (cVar3 == '\0') {
      cVar3 = FUN_002e7370(param_1);
      if (cVar3 == '\0') {
LAB_002eafc8:
        QUrl::~QUrl((QUrl *)aQStack_30);
        return;
      }
      lVar5 = QQmlJS::Engine::pool((Engine *)(*(long *)(param_1 + 0xa0) + 8));
      pIVar9 = *(Import **)(lVar5 + 0x18);
      if ((pIVar9 == (Import *)0x0) || (*(Import **)(lVar5 + 0x20) <= pIVar9 + 0x18)) {
        pIVar9 = (Import *)FUN_001cbf78(lVar5,0x18);
        if (pIVar9 == (Import *)0x0) {
          lVar5 = *(long *)(param_1 + 0xa0);
          FUN_001d5efc((QString *)&local_10,".");
          FUN_00259bfc(aQStack_18,local_10,uStack_8);
          QV4::Compiler::StringTableGenerator::registerString
                    ((StringTableGenerator *)(lVar5 + 0xf8),(QString *)aQStack_18);
          uRam0000000000000004 = 0;
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0x2eb02c);
          (*pcVar2)();
        }
      }
      else {
        *(Import **)(lVar5 + 0x18) = pIVar9 + 0x18;
      }
      *(undefined8 *)pIVar9 = 0;
      *(undefined8 *)(pIVar9 + 8) = 0;
      *(undefined8 *)(pIVar9 + 0x10) = 0;
      lVar5 = *(long *)(param_1 + 0xa0);
      FUN_001d5efc((QString *)&local_10,".");
      FUN_00259bfc(aQStack_18,local_10,uStack_8);
      uVar4 = QV4::Compiler::StringTableGenerator::registerString
                        ((StringTableGenerator *)(lVar5 + 0xf8),(QString *)aQStack_18);
      *(undefined4 *)(pIVar9 + 4) = uVar4;
      FUN_001be5ec(aQStack_18);
      *(undefined8 *)(pIVar9 + 8) = 0xffffffff00000000;
      *(undefined4 *)(pIVar9 + 0x10) = 0xffffffff;
      local_10 = &QListData::shared_null;
      cVar3 = QQmlTypeLoader::Blob::fetchQmldir
                        (param_1,(QUrl *)aQStack_30,pIVar9,1,(QList *)&local_10);
      if (cVar3 == '\0') {
        QQmlDataBlob::setError((QQmlDataBlob *)param_1,(QList *)&local_10);
        FUN_002094b4((QString *)&local_10);
        goto LAB_002eafc8;
      }
      FUN_002094b4((QString *)&local_10);
    }
    QUrl::~QUrl((QUrl *)aQStack_30);
  }
  lVar5 = *(long *)(param_1 + 0xa0);
  local_20 = &QListData::shared_null;
  puVar6 = (undefined8 *)FUN_001b99a4(lVar5 + 0xd8);
  puVar7 = (undefined8 *)FUN_001b9ac0(lVar5 + 0xd8);
  do {
    if (puVar6 == puVar7) goto LAB_002eb0f8;
    pIVar9 = (Import *)*puVar6;
    cVar3 = QQmlTypeLoader::Blob::addImport(param_1,pIVar9,(QList *)&local_20);
    puVar6 = puVar6 + 1;
  } while (cVar3 != '\0');
  FUN_002f0210(aQStack_18,(QList *)&local_20);
  QQmlImports::baseUrl();
  QQmlError::setUrl((QQmlError *)aQStack_18,(QUrl *)&local_10);
  QUrl::~QUrl((QUrl *)&local_10);
  QQmlError::setLine((QQmlError *)aQStack_18,*(uint *)(pIVar9 + 0x14) & 0xfffff);
  QQmlError::setColumn((QQmlError *)aQStack_18,*(uint *)(pIVar9 + 0x14) >> 0x14);
  FUN_002eec54((QList *)&local_20,aQStack_18);
  QQmlDataBlob::setError((QQmlDataBlob *)param_1,(QList *)&local_20);
  QQmlError::~QQmlError((QQmlError *)aQStack_18);
LAB_002eb0f8:
  FUN_002094b4((QList *)&local_20);
  return;
}

