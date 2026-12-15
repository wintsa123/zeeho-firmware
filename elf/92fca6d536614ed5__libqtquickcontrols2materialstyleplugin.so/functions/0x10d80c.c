// 功能：功能未能确认；可见对 QVariant::type、QVariant::toInt 的调用。
// rea decompile_all
// name: FUN_0010d80c
// address: 0x10d80c
// body: available
// range: 0x10d80c-0x10da1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 246fa61b2cb2d4cf98c0bd1481f1913d25e40600c0987016a5275255e20485a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0010d80c(long param_1,bool *param_2,undefined8 param_3,int *param_4,undefined1 *param_5)

{
  int iVar1;
  QChar *pQVar2;
  undefined8 *local_30;
  long local_28;
  int local_20;
  undefined4 uStack_1c;
  undefined1 local_10 [16];
  
  *param_5 = 0;
  iVar1 = QVariant::type();
  if (iVar1 == 2) {
    iVar1 = QVariant::toInt(param_2);
    if (0x12 < iVar1) {
      QtQml::qmlWarning(*(QObject **)(*(long *)(param_1 + 8) + 0x10));
      FUN_0010dd68(local_10,"unknown Material.");
      FUN_0010dd68(local_10,param_3);
      FUN_0010dd68(local_10," value: ");
      QTextStream::operator<<((QTextStream *)local_10._0_8_,iVar1);
      FUN_0010dd14(local_10);
LAB_0010d8b8:
      QQmlInfo::~QQmlInfo((QQmlInfo *)local_10);
      return 0;
    }
    *param_4 = iVar1;
  }
  else {
    local_10 = QMetaEnum::fromType<QQuickMaterialStyle::Color>();
    QVariant::toByteArray();
    iVar1 = QMetaEnum::keyToValue
                      (local_10,(bool *)(CONCAT44(uStack_1c,local_20) +
                                        *(long *)(CONCAT44(uStack_1c,local_20) + 0x10)));
    FUN_0010dc4c((QString *)&local_20);
    if (iVar1 == -1) {
      QVariant::toString();
      QColor::setNamedColor((QString *)&local_20);
      FUN_0010dc90(local_10);
      if (local_20 == 0) {
        QtQml::qmlWarning(*(QObject **)(*(long *)(param_1 + 8) + 0x10));
        FUN_0010dd68(local_10,"unknown Material.");
        FUN_0010dd68(local_10,param_3);
        FUN_0010dd68(local_10," value: ");
        QVariant::toString();
        if (local_30 == &QArrayData::shared_null) {
          pQVar2 = (QChar *)0x0;
        }
        else {
          pQVar2 = (QChar *)((long)local_30 + local_30[2]);
        }
        QString::toLocal8Bit_helper(pQVar2,*(int *)((long)local_30 + 4));
        FUN_0010dd68(local_10,local_28 + *(long *)(local_28 + 0x10));
        FUN_0010dc4c(&local_28);
        FUN_0010dc90(&local_30);
        goto LAB_0010d8b8;
      }
      *param_5 = 1;
      iVar1 = QColor::rgba();
      *param_4 = iVar1;
    }
    else {
      *param_4 = iVar1;
    }
  }
  return 1;
}

