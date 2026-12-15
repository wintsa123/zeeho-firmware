// 功能：QQmlPropertyPrivate：读取 ValueProperty。
// rea decompile_all
// name: QQmlPropertyPrivate::readValueProperty
// address: 0x2cb3e8
// body: available
// range: 0x2cb3e8-0x2cb687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlPropertyPrivate::readValueProperty() */

void QQmlPropertyPrivate::readValueProperty(void)

{
  QQmlPropertyPrivate *pQVar1;
  uint uVar2;
  undefined2 uVar3;
  ushort uVar4;
  byte bVar5;
  QVariant *pQVar6;
  char cVar7;
  int iVar8;
  QQmlPropertyPrivate *in_x0;
  QObject *pQVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  QVariant *pQVar12;
  QVariant *in_x8;
  undefined4 local_64;
  undefined8 local_60;
  undefined4 local_58;
  QQmlListReference aQStack_50 [16];
  QVariant *local_40;
  QVariant *pQStack_38;
  undefined4 *local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  cVar7 = isValueType(in_x0);
  pQVar1 = in_x0 + 0x28;
  if (cVar7 == '\0') {
    if ((*(uint *)(in_x0 + 0x38) >> 0x10 & 0x1e) == 8) {
      local_40 = (QVariant *)0x0;
      pQStack_38 = (QVariant *)0x0;
      local_30 = (undefined4 *)0x0;
      uStack_28 = 0;
      local_20 = 0;
      uStack_18 = 0;
      local_10 = 0;
      uStack_8 = 0;
      uVar10 = FUN_001c2f98(pQVar1);
      FUN_00259e98(in_x0 + 0x38,uVar10,(QObject *)&local_40);
      uVar3 = *(undefined2 *)(in_x0 + 0x3e);
      uVar10 = FUN_001c2f98(in_x0 + 0x18);
      FUN_0030cd10(aQStack_50,(QObject *)&local_40,uVar3,uVar10);
      iVar8 = FUN_002cdf88();
      ::QVariant::QVariant(in_x8,iVar8,aQStack_50,0);
      QQmlListReference::~QQmlListReference(aQStack_50);
      return;
    }
    if ((*(uint *)(in_x0 + 0x38) >> 0x10 & 0x1e) == 4) {
      local_40 = (QVariant *)0x0;
      uVar10 = FUN_001c2f98(pQVar1);
      FUN_00259e98(in_x0 + 0x38,uVar10,(QObject *)&local_40);
      ::QVariant::QVariant(in_x8,0x27,(QObject *)&local_40,1);
      return;
    }
    uVar4 = *(ushort *)(in_x0 + 0x3e);
    if (uVar4 != 0) {
      local_58 = 0x80000000;
      local_64 = 0xffffffff;
      local_30 = &local_64;
      local_60 = 0;
      local_40 = (QVariant *)0x0;
      pQStack_38 = (QVariant *)&local_60;
      if (uVar4 == 0x29) {
        local_40 = (QVariant *)&local_60;
      }
      else {
        ::QVariant::QVariant((QVariant *)aQStack_50,(uint)uVar4,(void *)0x0);
        std::swap<QVariant::Private>((Private *)&local_60,(Private *)aQStack_50);
        ::QVariant::~QVariant((QVariant *)aQStack_50);
        local_40 = (QVariant *)::QVariant::data();
      }
      uVar10 = FUN_001c2f98(pQVar1);
      FUN_002cdd28(in_x0 + 0x38,uVar10,(QObject *)&local_40);
      pQVar6 = local_40;
      if ((*(short *)(in_x0 + 0x3e) == 0x29) ||
         (pQVar12 = (QVariant *)::QVariant::data(), pQVar6 == pQVar12)) {
        *(undefined8 *)in_x8 = local_60;
        uVar2 = *(uint *)(in_x8 + 8) & 0xc0000000 | local_58 & 0x3fffffff;
        *(uint *)(in_x8 + 8) = uVar2;
        bVar5 = local_58._3_1_ & 0x3f | (local_58._3_1_ >> 6 & 1) << 6;
        in_x8[0xb] = (QVariant)((byte)(uVar2 >> 0x18) & 0x80 | bVar5);
        in_x8[0xb] = (QVariant)(bVar5 | local_58._3_1_ & 0x80);
        local_60 = 0;
        local_58 = 0x80000000;
      }
      else {
        ::QVariant::QVariant(in_x8,(uint)*(ushort *)(in_x0 + 0x3e),local_40);
      }
      ::QVariant::~QVariant((QVariant *)&local_60);
      return;
    }
    puVar11 = (undefined8 *)FUN_001c2f98(pQVar1);
    iVar8 = (**(code **)*puVar11)();
    QMetaObject::property(iVar8);
    FUN_001c2f98(pQVar1);
  }
  else {
    pQVar9 = (QObject *)QQmlValueTypeFactory::valueType((uint)*(ushort *)(in_x0 + 0x3e));
    iVar8 = FUN_001c2f98(pQVar1);
    QQmlValueType::read(pQVar9,iVar8);
    iVar8 = (*(code *)**(undefined8 **)pQVar9)(pQVar9);
    QMetaObject::property(iVar8);
  }
  QMetaProperty::read((QObject *)&local_40);
  return;
}

