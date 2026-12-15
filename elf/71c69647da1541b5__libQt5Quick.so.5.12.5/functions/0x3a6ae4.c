// 功能：功能未能确认；可见对 QObject::QObject、QTransform::QTransform 的调用。
// rea decompile_all
// name: FUN_003a6ae4
// address: 0x3a6ae4
// body: available
// range: 0x3a6ae4-0x3a6c5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a6ae4(QObject *param_1)

{
  undefined8 local_10 [2];
  
  QObject::QObject(param_1,(QObject *)0x0);
  *(undefined ***)param_1 = &PTR_LAB_00441158;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 **)(param_1 + 0x10) = &QListData::shared_null;
  *(undefined8 *)(param_1 + 0x28) = 0;
  QTransform::QTransform((QTransform *)(param_1 + 0x30));
  QPainterPath::QPainterPath((QPainterPath *)(param_1 + 0x88));
  QColor::QColor((QColor *)local_10,2);
  QBrush::QBrush((QBrush *)(param_1 + 0x90),(QString *)local_10,1);
  QColor::QColor((QColor *)local_10,2);
  QBrush::QBrush((QBrush *)(param_1 + 0x98),(QString *)local_10,1);
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0xb0) = 0x3ff0000000000000;
  param_1[0xa0] = (QObject)((byte)param_1[0xa0] & 0xc0 | 0x10);
  *(undefined4 *)(param_1 + 0xa4) = 1;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 **)(param_1 + 0xc0) = &QArrayData::shared_null;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0x4024000000000000;
  QColor::QColor((QColor *)(param_1 + 0xf0),0);
  *(undefined4 *)(param_1 + 0x100) = 0;
  local_10[0] = QString::fromLatin1_helper("sans-serif",10);
  QFont::QFont((QFont *)(param_1 + 0x108),(QString *)local_10,-1,-1,false);
  FUN_0021a56c((QString *)local_10);
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  QFont::setPixelSize((int)(QFont *)(param_1 + 0x108));
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x128) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x130) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x138) = 0;
  *(undefined8 *)(param_1 + 0x140) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x148) = 0x3ff0000000000000;
  QMutex::QMutex((QMutex *)(param_1 + 0x150),0);
  QWaitCondition::QWaitCondition((QWaitCondition *)(param_1 + 0x158));
  param_1[0x160] = (QObject)((byte)param_1[0x160] & 0xc0 | 4);
  return;
}

