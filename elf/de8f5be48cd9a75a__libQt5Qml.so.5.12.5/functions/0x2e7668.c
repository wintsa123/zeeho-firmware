// 功能：功能未能确认；可见对 QQmlDataBlob::isError、QQmlDataBlob::errors 的调用。
// rea decompile_all
// name: FUN_002e7668
// address: 0x2e7668
// body: available
// range: 0x2e7668-0x2e7973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e7668(QQmlDataBlob *param_1)

{
  QQmlDataBlob *pQVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  QQmlTypeNameCache *pQVar5;
  long *plVar6;
  int iVar7;
  uint *puVar8;
  QQmlDataBlob *pQVar9;
  long lVar10;
  long lVar11;
  QList aQStack_38 [8];
  QQmlError aQStack_30 [8];
  undefined8 *local_28;
  undefined8 *local_20 [2];
  undefined8 *local_10;
  undefined4 local_8;
  
  cVar2 = QQmlDataBlob::isError(param_1);
  if (cVar2 == '\0') {
    pQVar1 = param_1 + 0x88;
    for (iVar7 = 0; iVar3 = FUN_001c02bc(pQVar1), iVar7 < iVar3; iVar7 = iVar7 + 1) {
      puVar4 = (undefined8 *)FUN_001c02cc(pQVar1,iVar7);
      puVar8 = (uint *)*puVar4;
      cVar2 = QQmlDataBlob::isError(*(QQmlDataBlob **)(puVar8 + 6));
      if (cVar2 != '\0') {
        QQmlDataBlob::errors();
        QQmlError::QQmlError(aQStack_30);
        QQmlDataBlob::url();
        QQmlError::setUrl(aQStack_30,(QUrl *)&local_10);
        QUrl::~QUrl((QUrl *)&local_10);
        QQmlError::setLine(aQStack_30,*puVar8 & 0xfffff);
        QQmlError::setColumn(aQStack_30,*puVar8 >> 0x14);
        FUN_002ed6cc(&local_28,"Script %1 unavailable",0,0xffffffff);
        QQmlDataBlob::urlString();
        QString::arg((QUrl *)&local_10,&local_28,local_20,0,0x20);
        QQmlError::setDescription(aQStack_30,(QString *)&local_10);
        FUN_001be5ec((QUrl *)&local_10);
        FUN_001be5ec(local_20);
        FUN_001be5ec(&local_28);
        FUN_002eec54(aQStack_38,aQStack_30);
        QQmlDataBlob::setError(param_1,aQStack_38);
        QQmlError::~QQmlError(aQStack_30);
        FUN_002094b4(aQStack_38);
        return;
      }
    }
    if (param_1[0x98] == (QQmlDataBlob)0x0) {
      pQVar5 = operator_new(0x88);
      QQmlTypeNameCache::QQmlTypeNameCache(pQVar5,(QQmlImports *)(param_1 + 0x68));
      pQVar9 = param_1 + 0x90;
      *(QQmlTypeNameCache **)(*(long *)pQVar9 + 0x40) = pQVar5;
      local_28 = &QHashData::shared_null;
      iVar7 = 0;
      while( true ) {
        iVar3 = FUN_001c02bc(pQVar1);
        lVar10 = *(long *)pQVar9;
        if (iVar3 <= iVar7) break;
        plVar6 = (long *)FUN_001c02cc(pQVar1,iVar7);
        lVar11 = *plVar6;
        FUN_002efd58(lVar10 + 0x48,lVar11 + 0x18);
        lVar10 = lVar11 + 0x10;
        if ((*(undefined8 **)(lVar11 + 0x10) != &QArrayData::shared_null) &&
           (cVar2 = FUN_001f6458(&local_28,lVar10), cVar2 == '\0')) {
          FUN_00209e68((QHashedString *)&local_10,&local_28,lVar10);
          pQVar5 = *(QQmlTypeNameCache **)(*(long *)pQVar9 + 0x40);
          FUN_002df808((QHashedString *)local_20,lVar10);
          local_10 = &QArrayData::shared_null;
          local_8 = 0;
          QQmlTypeNameCache::add(pQVar5,(QHashedString *)local_20,-1,(QHashedString *)&local_10);
          FUN_001be5ec((QHashedString *)&local_10);
          FUN_001be5ec((QHashedString *)local_20);
        }
        pQVar5 = *(QQmlTypeNameCache **)(*(long *)pQVar9 + 0x40);
        FUN_002df808((QHashedString *)local_20,lVar11 + 8);
        FUN_002df808((QHashedString *)&local_10,lVar10);
        QQmlTypeNameCache::add(pQVar5,(QHashedString *)local_20,iVar7,(QHashedString *)&local_10);
        FUN_001be5ec((QHashedString *)&local_10);
        FUN_001be5ec((QHashedString *)local_20);
        iVar7 = iVar7 + 1;
      }
      QQmlImports::populateCache
                ((QQmlImports *)(param_1 + 0x68),*(QQmlTypeNameCache **)(lVar10 + 0x40));
      FUN_001f5da8(&local_28);
    }
    local_10 = *(undefined8 **)(param_1 + 0x88);
    *(undefined8 **)(param_1 + 0x88) = &QListData::shared_null;
    local_20[0] = &QListData::shared_null;
    FUN_002ede70((QHashedString *)&local_10);
    FUN_002ede70((QHashedString *)local_20);
  }
  return;
}

