// 功能：构造 QQmlTimer 对象。
// rea decompile_all
// name: QQmlTimer::QQmlTimer
// address: 0x356f8c
// body: available
// range: 0x356f8c-0x35706b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x357068 to 0x1b09b0 QPauseAnimationJob::setDuration (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlTimer::QQmlTimer(QObject*) */

void __thiscall QQmlTimer::QQmlTimer(QQmlTimer *this,QObject *param_1)

{
  long lVar1;
  QAbstractAnimationJob *this_00;
  QObjectPrivate *this_01;
  long lVar2;
  
  this_01 = operator_new(0x100);
  QObjectPrivate::QObjectPrivate(this_01,0x50c05);
  *(undefined ***)this_01 = &PTR_FUN_003e8360;
  *(undefined ***)(this_01 + 0x70) = &PTR_LAB_003e8390;
  *(undefined4 *)(this_01 + 0x78) = 1000;
  QPauseAnimationJob::QPauseAnimationJob((QPauseAnimationJob *)(this_01 + 0x80),0xfa);
  this_01[0xf8] = (QObjectPrivate)((byte)this_01[0xf8] & 0x80 | 0x20);
  QObject::QObject((QObject *)this,this_01,param_1);
  QQmlParserStatus::QQmlParserStatus((QQmlParserStatus *)(this + 0x10));
  lVar2 = *(long *)(this + 8);
  *(undefined ***)this = &PTR_metaObject_003fc040;
  lVar1 = lVar2 + 0x70;
  *(undefined ***)(this + 0x10) = &PTR_LAB_003fc0c0;
  this_00 = (QAbstractAnimationJob *)(lVar2 + 0x80);
  if (lVar2 == 0) {
    lVar1 = 0;
  }
  QAbstractAnimationJob::addAnimationChangeListener(this_00,lVar1,5);
  QAbstractAnimationJob::setLoopCount(this_00,1);
  QPauseAnimationJob::setDuration((QPauseAnimationJob *)this_00,*(int *)(lVar2 + 0x78));
  return;
}

