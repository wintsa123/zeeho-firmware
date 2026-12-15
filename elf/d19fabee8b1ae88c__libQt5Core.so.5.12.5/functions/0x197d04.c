// 功能：构造 QPropertyAnimation 对象。
// rea decompile_all
// name: QPropertyAnimation::QPropertyAnimation
// address: 0x197d04
// body: available
// range: 0x197d04-0x197d9b inclusive
// range: 0x197dc4-0x197dd7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPropertyAnimation::QPropertyAnimation(QObject*, QByteArray const&, QObject*) */

void __thiscall
QPropertyAnimation::QPropertyAnimation
          (QPropertyAnimation *this,QObject *param_1,QByteArray *param_2,QObject *param_3)

{
  QVariantAnimationPrivate *pQVar1;
  
  pQVar1 = operator_new(0x130);
                    /* try { // try from 00197d34 to 00197d37 has its CatchHandler @ 00197d9c */
  FUN_00194f9c();
  *(undefined ***)pQVar1 = &PTR_FUN_004f2cc8;
  *(undefined8 *)(pQVar1 + 0x120) = 0xffffffff00000000;
  *(undefined8 *)(pQVar1 + 0x108) = 0;
  *(undefined8 *)(pQVar1 + 0x110) = 0;
  *(undefined8 *)(pQVar1 + 0x118) = 0;
  *(undefined4 **)(pQVar1 + 0x128) = &QArrayData::shared_null;
  QVariantAnimation::QVariantAnimation((QVariantAnimation *)this,pQVar1,param_3);
  *(undefined ***)this = &PTR_metaObject_004f7430;
                    /* try { // try from 00197d88 to 00197d97 has its CatchHandler @ 00197db0 */
  setTargetObject(this,param_1);
  setPropertyName(this,param_2);
  return;
}

