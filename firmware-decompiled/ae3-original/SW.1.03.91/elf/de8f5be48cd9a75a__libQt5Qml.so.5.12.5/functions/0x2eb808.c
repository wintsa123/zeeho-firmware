// 功能：功能未能确认；可见对 QQmlDataBlob::finalUrl、QUrl 的调用。
// rea decompile_all
// name: FUN_002eb808
// address: 0x2eb808
// body: available
// range: 0x2eb808-0x2ebbc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002eb808(Blob *param_1,QQmlRefPointer *param_2)

{
  Import *pIVar1;
  int iVar2;
  char cVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ExecutionEngine *this;
  long lVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  undefined4 local_38 [2];
  long local_30;
  undefined1 auStack_28 [8];
  QUrl aQStack_20 [8];
  QQmlDataBlob *local_18;
  undefined8 *local_10;
  undefined8 *local_8;
  
  pvVar4 = operator_new(0x68);
  FUN_002e46e8();
  if (*(long *)(param_1 + 0x90) != 0) {
    FUN_001c03c0(*(long *)(param_1 + 0x90) + 0x20);
  }
  *(void **)(param_1 + 0x90) = pvVar4;
  QQmlDataBlob::finalUrl();
  uVar5 = *(undefined8 *)((long)pvVar4 + 0x30);
  *(undefined8 **)((long)pvVar4 + 0x30) = local_8;
  local_8 = (undefined8 *)uVar5;
  QUrl::~QUrl((QUrl *)&local_8);
  lVar9 = *(long *)(param_1 + 0x90);
  QQmlDataBlob::finalUrlString();
  puVar6 = *(undefined8 **)(lVar9 + 0x38);
  *(undefined8 **)(lVar9 + 0x38) = local_8;
  local_8 = puVar6;
  FUN_001be5ec((QUrl *)&local_8);
  FUN_002d178c(*(long *)(param_1 + 0x90) + 0x58,param_2);
  QQmlDataBlob::finalUrl();
  QQmlDataBlob::finalUrlString();
  QQmlImports::setBaseUrl((QQmlImports *)(param_1 + 0x68),(QUrl *)&local_10,(QString *)&local_8);
  FUN_001be5ec((QUrl *)&local_8);
  QUrl::~QUrl((QUrl *)&local_10);
  local_30 = *(long *)(*(long *)(param_1 + 0x90) + 0x58);
  if (local_30 != 0) {
    FUN_001c0a20(local_30 + 0x108);
  }
  if (param_1[0x98] == (Blob)0x0) {
    local_18 = (QQmlDataBlob *)&QListData::shared_null;
    iVar2 = **(int **)(local_30 + 0x30);
    for (iVar10 = 0; iVar10 != iVar2; iVar10 = iVar10 + 1) {
      pIVar1 = (Import *)
               (*(long *)(local_30 + 0x30) +
               (ulong)*(uint *)(*(long *)(local_30 + 0x30) + 4) + (long)iVar10 * 0x18);
      cVar3 = QQmlTypeLoader::Blob::addImport(param_1,pIVar1,(QList *)&local_18);
      if (cVar3 == '\0') {
        FUN_002f0210((QUrl *)&local_10,(QList *)&local_18);
        QQmlImports::baseUrl();
        QQmlError::setUrl((QQmlError *)&local_10,(QUrl *)&local_8);
        QUrl::~QUrl((QUrl *)&local_8);
        QQmlError::setLine((QQmlError *)&local_10,*(uint *)(pIVar1 + 0x14) & 0xfffff);
        QQmlError::setColumn((QQmlError *)&local_10,*(uint *)(pIVar1 + 0x14) >> 0x14);
        FUN_002eec54((QList *)&local_18,(QUrl *)&local_10);
        QQmlDataBlob::setError((QQmlDataBlob *)param_1,(QList *)&local_18);
        QQmlError::~QQmlError((QQmlError *)&local_10);
        FUN_002094b4((QList *)&local_18);
        goto LAB_002eb9dc;
      }
    }
    FUN_002094b4((QList *)&local_18);
  }
  lVar9 = QQmlTypeLoader::engine(*(QQmlTypeLoader **)(param_1 + 0x10));
  this = *(ExecutionEngine **)(lVar9 + 0x10);
  QV4::ExecutionEngine::injectModule(this,param_2);
  QV4::CompiledData::CompilationUnit::moduleRequests();
  FUN_001d7070(auStack_28);
  lVar9 = FUN_001b99a4(auStack_28);
  FUN_001d7070(auStack_28);
  lVar7 = FUN_001b9ac0(auStack_28);
  for (; lVar9 != lVar7; lVar9 = lVar9 + 8) {
    QUrl::QUrl((QUrl *)&local_10,lVar9,0);
    QV4::ExecutionEngine::moduleForUrl((QUrl *)this,(CompilationUnit *)&local_10);
    puVar6 = local_8;
    FUN_001d757c((QUrl *)&local_8);
    QUrl::~QUrl((QUrl *)&local_10);
    if (puVar6 == (undefined8 *)0x0) {
      lVar8 = *(long *)param_2;
      if (*(char *)(lVar8 + 0x88) != '\0') {
        local_10 = *(undefined8 **)(lVar8 + 0x100);
        FUN_001b9930();
        QUrl::QUrl((QUrl *)&local_8,(QUrl *)&local_10,0);
        *(undefined1 *)(lVar8 + 0x88) = 0;
        QUrl::operator=((QUrl *)(lVar8 + 0x90),(QUrl *)&local_8);
        QUrl::~QUrl((QUrl *)&local_8);
        FUN_001be5ec((QUrl *)&local_10);
      }
      QUrl::QUrl((QUrl *)&local_10,(QUrl *)(lVar8 + 0x90));
      QUrl::QUrl((QUrl *)&local_8,lVar9,0);
      QUrl::resolved((QUrl *)&local_10);
      QUrl::~QUrl((QUrl *)&local_8);
      QUrl::~QUrl((QUrl *)&local_10);
      QQmlTypeLoader::getScript(*(QUrl **)(param_1 + 0x10));
      QQmlDataBlob::addDependency((QQmlDataBlob *)param_1,local_18);
      local_38[0] = 0;
      local_10 = &QArrayData::shared_null;
      local_8 = &QArrayData::shared_null;
      (**(code **)(*(long *)param_1 + 0x60))
                (param_1,&local_18,local_38,(QUrl *)&local_10,(QUrl *)&local_8);
      FUN_001be5ec((QUrl *)&local_8);
      FUN_001be5ec((QUrl *)&local_10);
      FUN_002ed724(&local_18);
      QUrl::~QUrl(aQStack_20);
    }
  }
  FUN_001b9f7c(auStack_28);
LAB_002eb9dc:
  FUN_001d757c(&local_30);
  return;
}

