// 功能：QQmlOpenMetaObjectType：创建 Property。
// rea decompile_all
// name: QQmlOpenMetaObjectType::createProperty
// address: 0x2ba4dc
// body: available
// range: 0x2ba4dc-0x2ba6ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QQmlOpenMetaObjectType::createProperty(QByteArray const&) */

int __thiscall
QQmlOpenMetaObjectType::createProperty(QQmlOpenMetaObjectType *this,QByteArray *param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  QQmlPropertyCache *this_00;
  undefined8 *puVar3;
  int *piVar4;
  long lVar5;
  int local_34;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  Node *local_20;
  undefined1 *puStack_18;
  undefined1 local_10 [16];
  
  local_34 = QMetaObjectBuilder::propertyCount();
  lVar5 = *(long *)(this + 0x30);
  QByteArray::number(local_34,10);
  local_20 = (Node *)0x396bb3;
  local_10._8_8_ = "()";
  puStack_18 = auStack_30;
  local_10._0_8_ = (QByteArray *)&local_20;
  FUN_001c15f4(auStack_28,local_10);
  QMetaObjectBuilder::addSignal((QByteArray *)(lVar5 + 0x10));
  FUN_001b9960(auStack_28);
  FUN_001b9960(auStack_30);
  lVar5 = *(long *)(this + 0x30);
  QByteArray::QByteArray((QByteArray *)&local_20,"QVariant",-1);
  local_10 = QMetaObjectBuilder::addProperty
                       ((QByteArray *)(lVar5 + 0x10),param_1,(int)(QByteArray *)&local_20);
  FUN_001b9960((QByteArray *)&local_20);
  (**(code **)(*(long *)this + 0x18))(this,local_34,local_10);
  free(*(void **)(*(long *)(this + 0x30) + 0x20));
  lVar5 = *(long *)(this + 0x30);
  uVar2 = QMetaObjectBuilder::toMetaObject();
  *(undefined8 *)(lVar5 + 0x20) = uVar2;
  FUN_001c2df0(*(long *)(this + 0x30) + 8,param_1,&local_34);
  FUN_002bb2f0((QByteArray *)&local_20,*(long *)(this + 0x30) + 0x38);
  while( true ) {
    lVar5 = *(long *)(this + 0x30);
    FUN_002bb26c(lVar5 + 0x38);
    piVar4 = *(int **)(this + 0x30);
    if (local_20 == *(Node **)(lVar5 + 0x38)) {
      return *piVar4 + local_34;
    }
    lVar5 = *(long *)(local_20 + 0x10);
    puVar3 = *(undefined8 **)(piVar4 + 8);
    uVar2 = puVar3[1];
    if (lVar5 == 0) break;
    *(undefined8 *)(lVar5 + 8) = *puVar3;
    *(undefined8 *)(lVar5 + 0x10) = uVar2;
    this_00 = *(QQmlPropertyCache **)(piVar4 + 10);
    uVar2 = puVar3[3];
    *(undefined8 *)(lVar5 + 0x18) = puVar3[2];
    *(undefined8 *)(lVar5 + 0x20) = uVar2;
    uVar2 = puVar3[5];
    *(undefined8 *)(lVar5 + 0x28) = puVar3[4];
    *(undefined8 *)(lVar5 + 0x30) = uVar2;
    if (this_00 != (QQmlPropertyCache *)0x0) {
      QQmlPropertyCache::update(this_00,(QMetaObject *)(lVar5 + 8));
    }
    local_20 = (Node *)QHashData::nextNode(local_20);
  }
  _DAT_00000010 = puVar3[2];
  _DAT_00000018 = puVar3[3];
  _DAT_00000020 = puVar3[4];
  _DAT_00000028 = puVar3[5];
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1000,0x2ba688);
  _Qt_5_1 = *puVar3;
  _DAT_00000008 = uVar2;
  (*pcVar1)();
}

