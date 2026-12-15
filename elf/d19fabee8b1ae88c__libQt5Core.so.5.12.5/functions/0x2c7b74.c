// 功能：析构 QEventLoopLocker 对象。
// rea decompile_all
// name: QEventLoopLocker::~QEventLoopLocker
// address: 0x2c7b74
// body: available
// range: 0x2c7b74-0x2c7bdf inclusive
// range: 0x2c7bec-0x2c7c3f inclusive
// range: 0x2c7c44-0x2c7c53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2c7c3c to 0x18a0e0 <EXTERNAL>::operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QEventLoopLocker::~QEventLoopLocker() */

void __thiscall QEventLoopLocker::~QEventLoopLocker(QEventLoopLocker *this)

{
  char cVar1;
  QEvent *pQVar2;
  QCoreApplicationPrivate *this_00;
  undefined8 *puVar3;
  QObject *pQVar4;
  
  puVar3 = *(undefined8 **)this;
  if (puVar3 == (undefined8 *)0x0) {
    return;
  }
  this_00 = (QCoreApplicationPrivate *)*puVar3;
  if (*(int *)(puVar3 + 1) == 0) {
    cVar1 = FUN_001b4998(this_00 + 0x70);
    if ((cVar1 != '\0') || (this_00[0x7c] == (QCoreApplicationPrivate)0x0)) goto LAB_002c7c2c;
    pQVar4 = *(QObject **)(this_00 + 8);
    pQVar2 = operator_new(0x18);
                    /* try { // try from 002c7bd8 to 002c7bdb has its CatchHandler @ 002c7be0 */
    QEvent::QEvent(pQVar2,0x14);
  }
  else {
    if (*(int *)(puVar3 + 1) != 1) {
      QCoreApplicationPrivate::deref(this_00);
      goto LAB_002c7c2c;
    }
    cVar1 = FUN_001b4998(this_00 + 0x78);
    if ((cVar1 != '\0') || (this_00[0x7c] == (QCoreApplicationPrivate)0x0)) goto LAB_002c7c2c;
    pQVar4 = *(QObject **)(this_00 + 8);
    pQVar2 = operator_new(0x18);
                    /* try { // try from 002c7c18 to 002c7c1b has its CatchHandler @ 002c7c40 */
    QEvent::QEvent(pQVar2,0x14);
  }
  QCoreApplication::postEvent(pQVar4,pQVar2,0);
LAB_002c7c2c:
  operator_delete(puVar3);
  return;
}

