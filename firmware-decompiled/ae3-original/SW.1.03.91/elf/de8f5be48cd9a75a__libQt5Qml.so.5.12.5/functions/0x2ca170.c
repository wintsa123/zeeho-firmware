// 功能：功能未能确认；可见对 QMetaType::QMetaType、QMetaType::flagsExtended 的调用。
// rea decompile_all
// name: QQmlPropertyPrivate::rawMetaObjectForType
// address: 0x2ca170
// body: available
// range: 0x2ca170-0x2ca263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlPropertyPrivate::rawMetaObjectForType(QQmlEnginePrivate*, int) */

void __thiscall
QQmlPropertyPrivate::rawMetaObjectForType
          (QQmlPropertyPrivate *this,QQmlEnginePrivate *param_1,int param_2)

{
  long lVar1;
  ulong uVar2;
  ulong *in_x8;
  long local_58;
  QMetaType aQStack_50 [60];
  uint local_14;
  uint local_10;
  ulong local_8;
  
  QMetaType::QMetaType(aQStack_50,(int)param_1);
  if ((local_10 >> 8 & 1) != 0) {
    local_14 = QMetaType::flagsExtended();
  }
  if ((local_14 >> 3 & 1) == 0) {
LAB_002ca20c:
    if (this == (QQmlPropertyPrivate *)0x0) {
      QQmlMetaType::qmlType((QQmlMetaType *)&local_58,(ulong)param_1 & 0xffffffff,0);
      if (local_58 == 0) {
        *in_x8 = 0;
      }
      else {
        uVar2 = QQmlType::baseMetaObject((QQmlType *)&local_58);
        *in_x8 = uVar2 | 2;
      }
      QQmlType::~QQmlType((QQmlType *)&local_58);
    }
    else {
      QQmlEnginePrivate::rawMetaObjectForType((int)this);
    }
  }
  else {
    if ((local_10 >> 9 & 1) == 0) {
      if (local_8 == 0) goto LAB_002ca20c;
    }
    else {
      lVar1 = QMetaType::metaObjectExtended();
      if (lVar1 == 0) goto LAB_002ca20c;
      if ((local_10 >> 9 & 1) != 0) {
        local_8 = QMetaType::metaObjectExtended();
      }
    }
    *in_x8 = local_8 | 2;
  }
  if ((local_10 >> 7 & 1) != 0) {
    QMetaType::dtor();
  }
  return;
}

