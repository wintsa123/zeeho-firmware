// 功能：QQmlTypeLoader：读取 类型。
// rea decompile_all
// name: QQmlTypeLoader::getType
// address: 0x2e9480
// body: available
// range: 0x2e9480-0x2e963b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlTypeLoader::getType(QUrl const&, QQmlTypeLoader::Mode) */

undefined8 *
QQmlTypeLoader::getType
          (undefined8 *param_1_00,QQmlTypeLoader *param_1,QQmlTypeLoader *param_3,uint param_4)

{
  char cVar1;
  QQmlDataBlob *pQVar2;
  long lVar3;
  long *plVar4;
  undefined4 local_24;
  QUrl aQStack_20 [8];
  QQmlTypeLoader *local_18;
  QQmlDataBlob *local_10;
  QUrl aQStack_8 [8];
  
  normalize(param_3,(QUrl *)param_3);
  local_18 = param_1;
  QMutex::lock();
  if (*(int *)(*(long *)(param_1 + 0x18) + 0x14) == 0) {
LAB_002e94cc:
    local_10 = (QQmlDataBlob *)0x0;
LAB_002e94d0:
    if (*(int *)(param_1 + 0x20) <= *(int *)(*(long *)(param_1 + 0x18) + 0x14)) {
      trimCache(param_1);
    }
    pQVar2 = operator_new(0xf0);
    FUN_002e464c(pQVar2,aQStack_20,param_1);
    local_10 = pQVar2;
    FUN_002eee7c(param_1 + 0x18,aQStack_20);
    local_24 = 0;
    QQmlDataBlob::url();
    lVar3 = QQmlMetaType::findCachedCompilationUnit(aQStack_8,(CachedUnitLookupError *)&local_24);
    QUrl::~QUrl(aQStack_8);
    if (lVar3 == 0) {
      *(undefined4 *)(local_10 + 0x80) = local_24;
      load(param_1,local_10,param_4);
    }
    else {
      loadWithCachedUnit(param_1,local_10,lVar3,param_4);
    }
LAB_002e955c:
    *param_1_00 = local_10;
    if (local_10 == (QQmlDataBlob *)0x0) goto LAB_002e9570;
  }
  else {
    plVar4 = (long *)FUN_002eee18(param_1 + 0x18,aQStack_20,0);
    if (*plVar4 == *(long *)(param_1 + 0x18)) goto LAB_002e94cc;
    local_10 = *(QQmlDataBlob **)(*plVar4 + 0x18);
    if (local_10 == (QQmlDataBlob *)0x0) goto LAB_002e94d0;
    if ((param_4 & 0xfffffffd) == 0) {
      cVar1 = QQmlFile::isSynchronous(aQStack_20);
      if ((cVar1 != '\0') && (cVar1 = FUN_003257d0(*(undefined8 *)(param_1 + 8)), cVar1 == '\0')) {
        while (cVar1 = QQmlDataBlob::isCompleteOrError(local_10), cVar1 == '\0') {
          QMutex::unlock();
          FUN_00325890(*(undefined8 *)(param_1 + 8));
          QMutex::lock();
        }
      }
      goto LAB_002e955c;
    }
    *param_1_00 = local_10;
  }
  FUN_001c0a20(local_10 + 8);
LAB_002e9570:
  FUN_002e3c50(&local_18);
  QUrl::~QUrl(aQStack_20);
  return param_1_00;
}

