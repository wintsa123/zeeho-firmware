// 功能：功能未能确认；可见对 QQmlMetaType::qmlType、QQmlType::baseMetaObject 的调用。
// rea decompile_all
// name: QQmlEnginePrivate::rawPropertyCacheForType
// address: 0x2c209c
// body: available
// range: 0x2c209c-0x2c21df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlEnginePrivate::rawPropertyCacheForType(int, int) */

QQmlEnginePrivate * __thiscall
QQmlEnginePrivate::rawPropertyCacheForType(QQmlEnginePrivate *this,int param_1,int param_2)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  QQmlEnginePrivate *pQVar4;
  int local_34 [3];
  long local_28;
  QQmlEnginePrivate *local_20;
  byte local_18;
  QQmlEnginePrivate *local_10;
  byte local_8;
  
  local_18 = local_18 & 0xfe;
  local_34[0] = param_1;
  local_20 = this;
  FUN_002c3c60(&local_20);
  lVar2 = FUN_002c8a28(this + 0x1f0,local_34);
  if (*(long *)(this + 0x1f0) != lVar2) {
    FUN_001d6298(&local_10,*(undefined8 *)(lVar2 + 0x10));
    pQVar4 = local_10;
    FUN_001d62d8(&local_10);
    goto LAB_002c210c;
  }
  QQmlMetaType::qmlType((QQmlMetaType *)&local_28,local_34[0],0);
  FUN_002c3c20(&local_20);
  if (param_2 < 0) {
    if (local_28 == 0) goto LAB_002c21d8;
    uVar3 = QQmlType::baseMetaObject((QQmlType *)&local_28);
    param_2 = -1;
LAB_002c2170:
    pQVar4 = (QQmlEnginePrivate *)FUN_002091e8(this,uVar3,param_2);
  }
  else if (local_28 == 0) {
LAB_002c21d8:
    pQVar4 = (QQmlEnginePrivate *)0x0;
  }
  else {
    cVar1 = QQmlType::containsRevisionedAttributes((QQmlType *)&local_28);
    if (cVar1 == '\0') {
      uVar3 = QQmlType::metaObject((QQmlType *)&local_28);
      goto LAB_002c2170;
    }
    local_8 = local_8 & 0xfe;
    local_10 = this;
    FUN_002c3c60(&local_10);
    pQVar4 = (QQmlEnginePrivate *)QQmlMetaType::propertyCache((QQmlType *)&local_28,param_2);
    FUN_002c3c20(&local_10);
  }
  QQmlType::~QQmlType((QQmlType *)&local_28);
LAB_002c210c:
  FUN_002c3c20(&local_20);
  return pQVar4;
}

