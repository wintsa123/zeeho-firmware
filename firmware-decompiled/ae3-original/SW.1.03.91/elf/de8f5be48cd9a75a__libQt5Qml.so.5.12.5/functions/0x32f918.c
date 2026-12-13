// 功能：析构 QAbstractAnimationJob 对象。
// rea decompile_all
// name: QAbstractAnimationJob::~QAbstractAnimationJob
// address: 0x32f918
// body: available
// range: 0x32f918-0x32f99b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAbstractAnimationJob::~QAbstractAnimationJob() */

void __thiscall QAbstractAnimationJob::~QAbstractAnimationJob(QAbstractAnimationJob *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x24);
  *(undefined ***)this = &PTR__QAbstractAnimationJob_003f9f80;
  if (iVar1 != 0) {
    *(undefined4 *)(this + 0x24) = 0;
    stateChanged(this,iVar1,0);
    if (iVar1 == 2) {
      QQmlAnimationTimer::unregisterAnimation(*(QQmlAnimationTimer **)(this + 0x68),this);
    }
  }
  if (*(QAnimationGroupJob **)(this + 0x18) != (QAnimationGroupJob *)0x0) {
    QAnimationGroupJob::removeAnimation(*(QAnimationGroupJob **)(this + 0x18),this);
  }
  if (*(void **)(this + 0x40) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x40));
  }
  if (*(undefined1 **)(this + 8) != (undefined1 *)0x0) {
    **(undefined1 **)(this + 8) = 1;
  }
  return;
}

