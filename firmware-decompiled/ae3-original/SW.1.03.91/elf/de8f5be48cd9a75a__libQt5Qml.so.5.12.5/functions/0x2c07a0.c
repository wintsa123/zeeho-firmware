// 功能：析构 QQmlEnginePrivate 对象。
// rea decompile_all
// name: QQmlEnginePrivate::~QQmlEnginePrivate
// address: 0x2c07a0
// body: available
// range: 0x2c07a0-0x2c09eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlEnginePrivate::~QQmlEnginePrivate() */

void __thiscall QQmlEnginePrivate::~QQmlEnginePrivate(QQmlEnginePrivate *this)

{
  char cVar1;
  long *plVar2;
  undefined8 *__ptr;
  long lVar3;
  code *pcVar4;
  Node *pNVar5;
  undefined1 *puVar6;
  Node *pNVar7;
  void *pvVar8;
  QTextStream *local_38;
  long local_30;
  undefined1 auStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  *(undefined ***)this = &PTR__QQmlEnginePrivate_003f6c68;
  if (*(int *)(this + 0xa8) != 0) {
    local_20 = 2;
    uStack_18 = 0;
    local_8 = "default";
    local_10 = 0;
    QMessageLogger::warning();
    QMetaObject::tr((char *)&QQmlEngine::staticMetaObject,
                    "There are still \"%1\" items in the process of being created at engine destruction."
                    ,0);
    QString::arg(&local_30,auStack_28,(long)*(int *)(this + 0xa8),0,10,0x20);
    QDebug::putString((QChar *)&local_38,local_30 + *(long *)(local_30 + 0x10));
    if (local_38[0x20] != (QTextStream)0x0) {
      QTextStream::operator<<(local_38,' ');
    }
    FUN_001be5ec(&local_30);
    FUN_001be5ec(auStack_28);
    QDebug::~QDebug((QDebug *)&local_38);
  }
  while (plVar2 = *(long **)(this + 0x98), plVar2 != (long *)0x0) {
    lVar3 = plVar2[2];
    *(long *)(this + 0x98) = lVar3;
    if (lVar3 != 0) {
      *(QQmlEnginePrivate **)(lVar3 + 8) = this + 0x98;
    }
    pcVar4 = *(code **)(*plVar2 + 0x10);
    plVar2[1] = 0;
    plVar2[2] = 0;
    (*pcVar4)();
  }
  doDeleteInEngineThread(this);
  if (*(long *)(this + 0x1e0) != 0) {
    *(undefined8 *)(*(long *)(this + 0x1e0) + 8) = 0;
  }
  *(undefined8 *)(this + 0x1e0) = 0;
  QQmlMetaType::freeUnusedTypesAndCaches();
  pNVar7 = *(Node **)(this + 0x1f0);
  lVar3 = *(long *)(pNVar7 + 8) + 8;
  do {
    if (lVar3 == *(long *)(pNVar7 + 8) + 8 + (ulong)*(uint *)(pNVar7 + 0x20) * 8) goto LAB_002c0924;
    pNVar5 = *(Node **)(lVar3 + -8);
    lVar3 = lVar3 + 8;
  } while (pNVar7 == pNVar5);
  do {
    lVar3 = *(long *)(pNVar5 + 0x10);
    *(undefined1 *)(lVar3 + 0xe0) = 0;
    QMetaType::unregisterType(*(int *)(lVar3 + 0xd8));
    QMetaType::unregisterType(*(int *)(*(long *)(pNVar5 + 0x10) + 0xdc));
    pNVar5 = (Node *)QHashData::nextNode(pNVar5);
  } while (pNVar7 != pNVar5);
LAB_002c0924:
  cVar1 = FUN_001b88e8(*(long *)(this + 0x1f0) + 0x10);
  if (cVar1 == '\0') {
    QHashData::free_helper(*(_func_void_Node_ptr **)(this + 0x1f0));
  }
  QMutex::~QMutex((QMutex *)(this + 0x1e8));
  while (*(long *)(this + 0x1d0) != 0) {
    FUN_001d6040();
  }
  FUN_001be5ec(this + 0x1c0);
  QQmlTypeLoader::~QQmlTypeLoader((QQmlTypeLoader *)(this + 0x138));
  FUN_003042b8(this + 0xe0);
  cVar1 = FUN_001b88e8(*(long *)(this + 200) + 0x10);
  if (cVar1 == '\0') {
    QHashData::free_helper(*(_func_void_Node_ptr **)(this + 200));
  }
  QUrl::~QUrl((QUrl *)(this + 0xb8));
  puVar6 = *(undefined1 **)(this + 0x80);
  *puVar6 = 0;
  if (*(int *)(puVar6 + 4) == 0) {
    __ptr = *(void **)(puVar6 + 0x10);
    while (__ptr != (void *)0x0) {
      pvVar8 = (void *)*__ptr;
      free(__ptr);
      __ptr = pvVar8;
    }
    operator_delete(puVar6);
  }
  QJSEnginePrivate::~QJSEnginePrivate((QJSEnginePrivate *)this);
  return;
}

