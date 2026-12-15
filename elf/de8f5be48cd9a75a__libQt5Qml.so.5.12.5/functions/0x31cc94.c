// 功能：功能未能确认；可见对 QQmlProperty::object、QMetaObject::metacall 的调用。
// rea decompile_all
// name: QQmlObjectCreator::populateDeferredBinding
// address: 0x31cc94
// body: available
// range: 0x31cc94-0x31ceff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlObjectCreator::populateDeferredBinding(QQmlProperty const&, QQmlData::DeferredData*,
   QV4::CompiledData::Binding const*) */

bool __thiscall
QQmlObjectCreator::populateDeferredBinding
          (QQmlObjectCreator *this,QQmlProperty *param_1,DeferredData *param_2,Binding *param_3)

{
  QQmlObjectCreator *pQVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [64];
  QQmlObjectCreator *local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar6 = QQmlProperty::object(param_1);
  lVar7 = FUN_001c05e8(uVar6,0);
  uVar8 = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(this + 0x48) = uVar8;
  *(undefined8 *)(*(long *)(this + 0x58) + 8) = uVar8;
  FUN_002093d8(auStack_88,*(undefined8 *)(lVar7 + 0x78),0);
  uVar8 = FUN_00259ff8(uVar6);
  lVar14 = *(long *)(this + 0x58);
  uVar9 = *(undefined8 *)(this + 0x78);
  lVar10 = *(long *)(lVar14 + 0x48);
  lVar17 = *(long *)(this + 0x18);
  *(undefined8 *)(this + 0x78) = uVar6;
  lVar18 = *(long *)(lVar17 + 8);
  if (lVar10 == 0) {
    iVar2 = *(int *)(*(long *)(this + 0x20) + 0xc0);
    *(long *)(lVar17 + 8) = lVar18 + (long)iVar2 * 8;
    for (lVar10 = 0; (int)lVar10 < iVar2; lVar10 = lVar10 + 1) {
      *(undefined8 *)(lVar18 + lVar10 * 8) = 0;
    }
    *(long *)(lVar14 + 0x48) = lVar18;
  }
  puVar11 = *(undefined8 **)(lVar17 + 8);
  *(undefined8 **)(lVar17 + 8) = puVar11 + 1;
  uVar15 = *(undefined8 *)(this + 0xf8);
  *puVar11 = 0;
  *(undefined8 **)(this + 0xf8) = puVar11;
  FUN_0031e5dc(this + 0xa8,auStack_88);
  uVar12 = *(undefined8 *)(this + 0x70);
  uVar3 = *(undefined4 *)(this + 0x90);
  uVar4 = *(undefined4 *)param_2;
  *(undefined8 *)(this + 0x70) = uVar6;
  uVar13 = *(undefined8 *)(*(long *)(this + 0x20) + 0x30);
  *(undefined4 *)(this + 0x90) = uVar4;
  uVar13 = FUN_0020f8d8(uVar13);
  uVar19 = *(undefined8 *)(this + 0x80);
  uVar16 = *(undefined8 *)(this + 0x98);
  *(undefined8 *)(this + 0x98) = uVar13;
  uVar13 = *(undefined8 *)(this + 0xa0);
  *(undefined8 *)(this + 0x80) = uVar6;
  pQVar1 = this + 0xb8;
  uVar6 = *(undefined8 *)(this + 0xb0);
  *(long *)(this + 0xa0) = lVar7;
  *(undefined8 *)(this + 0xb0) = uVar8;
  FUN_0031e318(auStack_80);
  FUN_0031e68c(pQVar1,auStack_80);
  lVar7 = *(long *)param_1;
  if ((*(byte *)(lVar7 + 0x3a) & 0x1e) == 8) {
    local_40 = pQVar1;
    QMetaObject::metacall(*(undefined8 *)(this + 0x70),1,(long)*(short *)(lVar7 + 0x3c));
  }
  else if (*(long *)(this + 0xb8) != 0) {
    FUN_0031e318(&local_40);
    *(QQmlObjectCreator **)(this + 0xb8) = local_40;
    *(undefined8 *)(this + 0xc0) = uStack_38;
    *(undefined8 *)(this + 200) = local_30;
    *(undefined8 *)(this + 0xd0) = uStack_28;
    *(undefined8 *)(this + 0xd8) = local_20;
    *(undefined8 *)(this + 0xe0) = uStack_18;
    *(undefined8 *)(this + 0xe8) = local_10;
    *(undefined8 *)(this + 0xf0) = uStack_8;
  }
  setPropertyBinding(this,(QQmlPropertyData *)(lVar7 + 0x38),param_3);
  FUN_0031e68c(pQVar1,auStack_80);
  *(undefined8 *)(this + 0x80) = uVar19;
  *(undefined8 *)(this + 0xb0) = uVar6;
  *(undefined8 *)(this + 0xa0) = uVar13;
  *(undefined8 *)(this + 0x98) = uVar16;
  *(undefined4 *)(this + 0x90) = uVar3;
  *(undefined8 *)(this + 0x70) = uVar12;
  FUN_0031e5dc(this + 0xa8,auStack_88);
  *(undefined8 *)(this + 0xf8) = uVar15;
  *(undefined8 *)(this + 0x78) = uVar9;
  *(undefined4 *)(this + 8) = 3;
  iVar2 = *(int *)(*(long *)this + 0xc);
  iVar5 = *(int *)(*(long *)this + 8);
  *(long *)(lVar17 + 8) = lVar18;
  FUN_001d62d8(auStack_88);
  return iVar2 == iVar5;
}

