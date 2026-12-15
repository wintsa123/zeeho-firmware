// 功能：QQmlOpenMetaObjectType：创建 Properties。
// rea decompile_all
// name: QQmlOpenMetaObjectType::createProperties
// address: 0x2ba2f0
// body: available
// range: 0x2ba2f0-0x2ba4db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QQmlOpenMetaObjectType::createProperties(QVector<QByteArray> const&) */

void __thiscall
QQmlOpenMetaObjectType::createProperties(QQmlOpenMetaObjectType *this,QVector *param_1)

{
  long lVar1;
  QByteArray *pQVar2;
  code *pcVar3;
  undefined8 uVar4;
  QQmlPropertyCache *this_00;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  int local_34;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  char *local_20;
  undefined1 *puStack_18;
  undefined1 local_10 [16];
  
  lVar7 = 0;
  while( true ) {
    lVar6 = *(long *)param_1;
    if (*(int *)(lVar6 + 4) <= (int)lVar7) break;
    lVar1 = lVar7 * 8;
    lVar7 = lVar7 + 1;
    pQVar2 = (QByteArray *)(lVar6 + *(long *)(lVar6 + 0x10) + lVar1);
    local_34 = QMetaObjectBuilder::propertyCount();
    lVar6 = *(long *)(this + 0x30);
    QByteArray::number(local_34,10);
    local_10._8_8_ = "()";
    local_20 = "__";
    puStack_18 = auStack_30;
    local_10._0_8_ = (QByteArray *)&local_20;
    FUN_001c15f4(auStack_28,local_10);
    QMetaObjectBuilder::addSignal((QByteArray *)(lVar6 + 0x10));
    FUN_001b9960(auStack_28);
    FUN_001b9960(auStack_30);
    lVar6 = *(long *)(this + 0x30);
    QByteArray::QByteArray((QByteArray *)&local_20,"QVariant",-1);
    local_10 = QMetaObjectBuilder::addProperty
                         ((QByteArray *)(lVar6 + 0x10),pQVar2,(int)(QByteArray *)&local_20);
    FUN_001b9960((QByteArray *)&local_20);
    (**(code **)(*(long *)this + 0x18))(this,local_34,local_10);
    FUN_001c2df0(*(long *)(this + 0x30) + 8,pQVar2,&local_34);
  }
  free(*(void **)(*(long *)(this + 0x30) + 0x20));
  lVar7 = *(long *)(this + 0x30);
  uVar4 = QMetaObjectBuilder::toMetaObject();
  *(undefined8 *)(lVar7 + 0x20) = uVar4;
  FUN_002bb2f0(local_10,*(long *)(this + 0x30) + 0x38);
  while( true ) {
    lVar7 = *(long *)(this + 0x30);
    FUN_002bb26c(lVar7 + 0x38);
    if (local_10._0_8_ == *(long *)(lVar7 + 0x38)) {
      return;
    }
    lVar6 = *(long *)(this + 0x30);
    lVar7 = *(long *)(local_10._0_8_ + 0x10);
    puVar5 = *(undefined8 **)(lVar6 + 0x20);
    uVar4 = puVar5[1];
    if (lVar7 == 0) break;
    *(undefined8 *)(lVar7 + 8) = *puVar5;
    *(undefined8 *)(lVar7 + 0x10) = uVar4;
    this_00 = *(QQmlPropertyCache **)(lVar6 + 0x28);
    uVar4 = puVar5[3];
    *(undefined8 *)(lVar7 + 0x18) = puVar5[2];
    *(undefined8 *)(lVar7 + 0x20) = uVar4;
    uVar4 = puVar5[5];
    *(undefined8 *)(lVar7 + 0x28) = puVar5[4];
    *(undefined8 *)(lVar7 + 0x30) = uVar4;
    if (this_00 != (QQmlPropertyCache *)0x0) {
      QQmlPropertyCache::update(this_00,(QMetaObject *)(lVar7 + 8));
    }
    uVar4 = QHashData::nextNode((Node *)local_10._0_8_);
    local_10._0_8_ = uVar4;
  }
  _DAT_00000010 = puVar5[2];
  _DAT_00000018 = puVar5[3];
  _DAT_00000020 = puVar5[4];
  _DAT_00000028 = puVar5[5];
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1000,0x2ba4c0);
  _Qt_5_1 = *puVar5;
  _DAT_00000008 = uVar4;
  (*pcVar3)();
}

