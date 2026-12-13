// 功能：功能未能确认；可见对 QQmlPropertyPrivate::isValueType、type 的调用。
// rea decompile_all
// name: QQmlProperty::name
// address: 0x2cba0c
// body: available
// range: 0x2cba0c-0x2cbc87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlProperty::name() const */

void QQmlProperty::name(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  QQmlProperty *in_x0;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  QString *pQVar7;
  ulong uVar8;
  QString *pQVar9;
  undefined8 *in_x8;
  long lVar10;
  long local_38;
  long local_30;
  long local_28;
  QString *local_20;
  undefined4 local_18;
  
  lVar4 = *(long *)in_x0;
  if (lVar4 == 0) {
    *in_x8 = &QArrayData::shared_null;
  }
  else {
    if ((*(byte *)(lVar4 + 0x78) & 1) == 0) {
      lVar4 = FUN_001c2f98(lVar4 + 0x28);
      if (lVar4 != 0) {
        pQVar7 = (QString *)&local_20;
        cVar1 = QQmlPropertyPrivate::isValueType(*(QQmlPropertyPrivate **)in_x0);
        if (cVar1 == '\0') {
          uVar8 = type(in_x0);
          lVar4 = *(long *)in_x0;
          if ((uVar8 & 2) == 0) {
            uVar5 = FUN_001c2f98(lVar4 + 0x28);
            FUN_002f79b8(pQVar7,lVar4 + 0x38,uVar5);
            pQVar9 = *(QString **)(lVar4 + 0x80);
            *(QString **)(lVar4 + 0x80) = local_20;
            local_20 = pQVar9;
          }
          else {
            uVar5 = FUN_001c2f98(lVar4 + 0x28);
            FUN_002f79b8(&local_28,lVar4 + 0x38,uVar5);
            QString::QString((QString *)&local_30,*(int *)(local_28 + 4) + 2,0);
            local_20 = (QString *)(local_30 + *(long *)(local_30 + 0x10));
            QAbstractConcatenable::appendLatin1To("on",2,(QChar *)local_20);
            local_20 = local_20 + 4;
            FUN_001d5f3c(&local_28,pQVar7);
            FUN_001be5ec(&local_28);
            local_18 = 2;
            local_20 = (QString *)&local_30;
            uVar3 = QChar::toUpper((uint)*(ushort *)(local_30 + *(long *)(local_30 + 0x10) + 4));
            FUN_002cdbd8(pQVar7,uVar3);
            QString::operator=((QString *)(*(long *)in_x0 + 0x80),(QString *)&local_30);
            pQVar7 = (QString *)&local_30;
          }
        }
        else {
          iVar2 = QQmlValueTypeFactory::metaObjectForMetaType
                            ((uint)*(ushort *)(*(long *)in_x0 + 0x3e));
          QMetaObject::property(iVar2);
          uVar5 = QMetaProperty::name();
          lVar10 = *(long *)in_x0;
          uVar6 = FUN_001c2f98(lVar10 + 0x28);
          FUN_002f79b8((QString *)&local_38,lVar10 + 0x38,uVar6);
          FUN_001be5a8(&local_30,uVar5,0xffffffff);
          QString::QString((QString *)&local_28,*(int *)(local_38 + 4) + 1 + *(int *)(local_30 + 4),
                           0);
          local_20 = (QString *)(local_28 + *(long *)(local_28 + 0x10));
          FUN_001d5f3c((QString *)&local_38,pQVar7);
          *(undefined2 *)local_20 = 0x2e;
          local_20 = (QString *)((long)local_20 + 2);
          FUN_001d5f3c(&local_30,pQVar7);
          lVar4 = *(long *)(lVar10 + 0x80);
          *(long *)(lVar10 + 0x80) = local_28;
          local_28 = lVar4;
          FUN_001be5ec((QString *)&local_28);
          FUN_001be5ec(&local_30);
          pQVar7 = (QString *)&local_38;
        }
        FUN_001be5ec(pQVar7);
      }
      *(byte *)(*(long *)in_x0 + 0x78) = *(byte *)(*(long *)in_x0 + 0x78) | 1;
    }
    *in_x8 = *(undefined8 *)(*(long *)in_x0 + 0x80);
    FUN_001b9930();
  }
  return;
}

