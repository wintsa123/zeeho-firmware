// 功能：构造 QTextBoundaryFinder 对象。
// rea decompile_all
// name: QTextBoundaryFinder::QTextBoundaryFinder
// address: 0x20887c
// body: available
// range: 0x20887c-0x20890b inclusive
// range: 0x208920-0x20892b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x208900 to 0x185580 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextBoundaryFinder::QTextBoundaryFinder(QTextBoundaryFinder const&) */

void __thiscall
QTextBoundaryFinder::QTextBoundaryFinder(QTextBoundaryFinder *this,QTextBoundaryFinder *param_1)

{
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
  FUN_001945ac();
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 0x18);
  *(int *)(this + 0x18) = iVar2;
  *(undefined4 *)(this + 0x1c) = uVar1;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x20] = (QTextBoundaryFinder)((byte)this[0x20] | 1);
  if (*(long *)(param_1 + 0x28) == 0) {
    return;
  }
  pvVar3 = malloc((long)(iVar2 + 1));
  *(void **)(this + 0x28) = pvVar3;
  if (pvVar3 == (void *)0x0) {
                    /* try { // try from 00208904 to 00208907 has its CatchHandler @ 0020890c */
    qBadAlloc();
  }
  memcpy(*(void **)(this + 0x28),*(void **)(param_1 + 0x28),(long)(*(int *)(this + 0x18) + 1));
  return;
}

