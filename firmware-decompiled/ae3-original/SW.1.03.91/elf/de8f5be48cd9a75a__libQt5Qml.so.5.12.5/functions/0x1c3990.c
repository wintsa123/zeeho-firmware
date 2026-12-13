// 功能：功能未能确认；可见对 QMetaObjectBuilder::QMetaObjectBuilder、QMetaObjectBuilder::setFlags 的调用。
// rea decompile_all
// name: FUN_001c3990
// address: 0x1c3990
// body: available
// range: 0x1c3990-0x1c3bef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c3990(long param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  Node *pNVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  Node *pNVar8;
  long lVar9;
  void *pvVar10;
  void *__ptr;
  QQmlPropertyCache *this;
  QMetaObject *pQVar11;
  undefined4 local_2c;
  undefined *local_28;
  Node *local_20;
  undefined *local_18;
  QMetaObjectBuilder aQStack_10 [16];
  
  QMetaObjectBuilder::QMetaObjectBuilder(aQStack_10);
  QMetaObjectBuilder::setFlags(aQStack_10,1);
  pcVar7 = (char *)QMetaObject::className();
  QByteArray::QByteArray((QByteArray *)&local_18,pcVar7,-1);
  QMetaObjectBuilder::setClassName((QByteArray *)aQStack_10);
  lVar1 = param_1 + 0x68;
  FUN_001b9960((QByteArray *)&local_18);
  QMetaObjectBuilder::setSuperClass((QMetaObject *)aQStack_10);
  uVar5 = QMetaObject::propertyCount();
  *(undefined4 *)(param_1 + 0x90) = uVar5;
  uVar5 = QMetaObject::methodCount();
  *(undefined4 *)(param_1 + 0x94) = uVar5;
  local_28 = &DAT_00382020;
  (**(code **)(**(long **)(param_2 + 8) + 0x158))(&local_20);
  pNVar8 = (Node *)FUN_001c10c4(&local_20);
  pNVar3 = local_20;
  while( true ) {
    iVar6 = FUN_001c02bc(lVar1);
    if (pNVar8 == pNVar3) break;
    FUN_001c1590(lVar1,pNVar8 + 0xc);
    FUN_001c2df0(param_1 + 0x80,pNVar8 + 0x10,pNVar8 + 0xc);
    FUN_001c16dc(aQStack_10,iVar6,pNVar8 + 0x10,&local_28);
    pNVar8 = (Node *)QHashData::nextNode(pNVar8);
  }
  if (iVar6 == 1) {
    *(undefined1 *)(param_1 + 0x98) = 1;
    lVar9 = FUN_001c10c4(&local_20);
    local_2c = *(undefined4 *)(lVar9 + 0xc);
    local_18 = &DAT_00381ff8;
    FUN_001c1590(lVar1,&local_2c);
    FUN_001c2df0(param_1 + 0x80,(QByteArray *)&local_18,&local_2c);
    FUN_001c16dc(aQStack_10,1,(QByteArray *)&local_18,&local_28);
    FUN_001b9960((QByteArray *)&local_18);
  }
  pvVar10 = (void *)QMetaObjectBuilder::toMetaObject();
  __ptr = *(void **)(param_1 + 0x18);
  if ((pvVar10 != __ptr) && (*(void **)(param_1 + 0x18) = pvVar10, __ptr != (void *)0x0)) {
    free(__ptr);
  }
  pQVar11 = *(QMetaObject **)(param_1 + 0x18);
  uVar2 = *(undefined8 *)(pQVar11 + 8);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)pQVar11;
  *(undefined8 *)(param_1 + 0x38) = uVar2;
  uVar2 = *(undefined8 *)(pQVar11 + 0x18);
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(pQVar11 + 0x10);
  *(undefined8 *)(param_1 + 0x48) = uVar2;
  uVar2 = *(undefined8 *)(pQVar11 + 0x28);
  *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(pQVar11 + 0x20);
  *(undefined8 *)(param_1 + 0x58) = uVar2;
  this = operator_new(0xc0);
  QQmlPropertyCache::QQmlPropertyCache(this,pQVar11,*(int *)(param_2 + 0x50));
  if (*(long *)(param_1 + 0x20) != 0) {
    FUN_001c03c0();
  }
  *(QQmlPropertyCache **)(param_1 + 0x20) = this;
  cVar4 = FUN_001b88e8(local_20 + 0x10);
  if (cVar4 == '\0') {
    QHashData::free_helper((_func_void_Node_ptr *)local_20);
  }
  FUN_001b9960(&local_28);
  QMetaObjectBuilder::~QMetaObjectBuilder(aQStack_10);
  return;
}

