// 功能：功能未能确认；可见对 QVariant::type、QVariant::toInt 的调用。
// rea decompile_all
// name: FUN_0010aebc
// address: 0x10aebc
// body: available
// range: 0x10aebc-0x10b0cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4ec96d98ed3e37dce9ce1404a69a63699972adbad11aa0be689911597ce88dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010aebc(long param_1,bool *param_2,undefined8 param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  QChar *pQVar4;
  undefined8 *local_30;
  long local_28;
  int local_20;
  undefined4 uStack_1c;
  undefined1 local_10 [16];
  
  iVar1 = QVariant::type();
  if (iVar1 == 2) {
    uVar2 = QVariant::toInt(param_2);
    if (0x13 < uVar2) {
      QtQml::qmlWarning(*(QObject **)(*(long *)(param_1 + 8) + 0x10));
      FUN_0010bd50(local_10,"unknown Universal.");
      FUN_0010bd50(local_10,param_3);
      FUN_0010bd50(local_10," value: ");
      QTextStream::operator<<((QTextStream *)local_10._0_8_,uVar2);
      FUN_0010bc60(local_10);
LAB_0010af60:
      QQmlInfo::~QQmlInfo((QQmlInfo *)local_10);
      return 0;
    }
    uVar3 = *(undefined4 *)(&DAT_0010e368 + (long)(int)uVar2 * 4);
  }
  else {
    local_10 = QMetaEnum::fromType<QQuickUniversalStyle::Color>();
    QVariant::toByteArray();
    iVar1 = QMetaEnum::keyToValue
                      (local_10,(bool *)(CONCAT44(uStack_1c,local_20) +
                                        *(long *)(CONCAT44(uStack_1c,local_20) + 0x10)));
    FUN_0010bdc0((QString *)&local_20);
    if (iVar1 == -1) {
      QVariant::toString();
      QColor::setNamedColor((QString *)&local_20);
      FUN_00109df0(local_10);
      if (local_20 == 0) {
        QtQml::qmlWarning(*(QObject **)(*(long *)(param_1 + 8) + 0x10));
        FUN_0010bd50(local_10,"unknown Universal.");
        FUN_0010bd50(local_10,param_3);
        FUN_0010bd50(local_10," value: ");
        QVariant::toString();
        if (local_30 == &QArrayData::shared_null) {
          pQVar4 = (QChar *)0x0;
        }
        else {
          pQVar4 = (QChar *)((long)local_30 + local_30[2]);
        }
        QString::toLocal8Bit_helper(pQVar4,*(int *)((long)local_30 + 4));
        FUN_0010bd50(local_10,local_28 + *(long *)(local_28 + 0x10));
        FUN_0010bdc0(&local_28);
        FUN_00109df0(&local_30);
        goto LAB_0010af60;
      }
      uVar3 = QColor::rgba();
    }
    else {
      uVar3 = *(undefined4 *)(&DAT_0010e368 + (long)iVar1 * 4);
    }
  }
  *param_4 = uVar3;
  return 1;
}

