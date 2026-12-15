// 功能：功能未能确认；可见对 QQmlPropertyCache::property、QQmlValueTypeFactory::metaObjectForMetaType 的调用。
// rea decompile_all
// name: QQmlBinding::getPropertyData
// address: 0x311d10
// body: available
// range: 0x311d10-0x311e33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlBinding::getPropertyData(QQmlPropertyData**, QQmlPropertyData*) const */

void __thiscall
QQmlBinding::getPropertyData(QQmlBinding *this,QQmlPropertyData **param_1,QQmlPropertyData *param_2)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  QQmlPropertyData *pQVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined1 auStack_20 [32];
  
  lVar5 = FUN_001c05e8(*(ulong *)(this + 0x60) & 0xfffffffffffffffc,0);
  if (*(long *)(lVar5 + 0x78) == 0) {
    uVar10 = *(undefined8 *)(*(long *)(*(long *)(this + 0x20) + 8) + 8);
    uVar6 = (*(code *)**(undefined8 **)(*(ulong *)(this + 0x60) & 0xfffffffffffffffc))();
    lVar7 = FUN_002091e8(uVar10,uVar6,0xffffffff);
    *(long *)(lVar5 + 0x78) = lVar7;
    FUN_001c0a20(lVar7 + 8);
  }
  uVar9 = *(uint *)(this + 0x5c);
  if (uVar9 != 0xffffffff) {
    uVar9 = uVar9 & 0xffff;
  }
  pQVar8 = (QQmlPropertyData *)
           QQmlPropertyCache::property(*(QQmlPropertyCache **)(lVar5 + 0x78),uVar9);
  uVar9 = *(uint *)(this + 0x5c);
  *param_1 = pQVar8;
  if (((uVar9 != 0xffffffff) && (uVar9 >> 0x10 != 0)) && (param_2 != (QQmlPropertyData *)0x0)) {
    iVar3 = QQmlValueTypeFactory::metaObjectForMetaType((uint)*(ushort *)(pQVar8 + 6));
    QMetaObject::property(iVar3);
    uVar4 = FUN_002f75a8(auStack_20);
    uVar1 = *(ushort *)param_2;
    *(undefined4 *)param_2 = uVar4;
    *(ushort *)param_2 = (ushort)uVar4 & 0xfc00 | uVar1 & 0x3ff;
    uVar2 = QMetaProperty::userType();
    *(undefined2 *)(param_2 + 6) = uVar2;
    iVar3 = *(int *)(this + 0x5c);
    if (iVar3 != -1) {
      iVar3 = (iVar3 >> 0x10) + -1;
    }
    *(short *)(param_2 + 4) = (short)iVar3;
  }
  return;
}

