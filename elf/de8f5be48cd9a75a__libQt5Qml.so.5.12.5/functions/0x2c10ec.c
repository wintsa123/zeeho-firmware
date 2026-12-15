// 功能：QQmlEnginePrivate：注册 FinalizeCallback。
// rea decompile_all
// name: QQmlEnginePrivate::registerFinalizeCallback
// address: 0x2c10ec
// body: available
// range: 0x2c10ec-0x2c11b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlEnginePrivate::registerFinalizeCallback(QObject*, int) */

void __thiscall
QQmlEnginePrivate::registerFinalizeCallback(QQmlEnginePrivate *this,QObject *param_1,int param_2)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  long local_28;
  QObject *pQStack_20;
  long local_18;
  QObject *pQStack_10;
  int local_8;
  
  if (*(long *)(this + 0xc0) == 0) {
    local_18 = 0;
    QMetaObject::metacall(param_1,0,param_2,&local_18);
  }
  else {
    lVar3 = *(long *)(*(long *)(this + 0xc0) + 0x58);
    if (param_1 == (QObject *)0x0) {
      local_28 = 0;
    }
    else {
      local_28 = QtSharedPointer::ExternalRefCountData::getAndRef(param_1);
    }
    pQStack_20 = param_1;
    local_18 = local_28;
    pQStack_10 = param_1;
    if (local_28 != 0) {
      FUN_001c0a20();
    }
    local_8 = param_2;
    cVar1 = FUN_001bd1f8(*(undefined8 *)(lVar3 + 0x58));
    if (cVar1 == '\0') {
      uVar2 = QListData::append();
    }
    else {
      uVar2 = FUN_002c804c(lVar3 + 0x58,0x7fffffff,1);
    }
    FUN_002c0068(uVar2,&local_18);
    FUN_001c0c3c(&local_18);
    FUN_001c0c3c(&local_28);
  }
  return;
}

