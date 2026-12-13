// 功能：构造 QTextBoundaryFinder 对象。
// rea decompile_all
// name: QTextBoundaryFinder::QTextBoundaryFinder
// address: 0x20904c
// body: available
// range: 0x20904c-0x2090d3 inclusive
// range: 0x2090e8-0x2090f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextBoundaryFinder::QTextBoundaryFinder(QTextBoundaryFinder::BoundaryType, QString const&) */

void __thiscall
QTextBoundaryFinder::QTextBoundaryFinder(QTextBoundaryFinder *this,undefined4 param_2,long *param_3)

{
  int iVar1;
  long lVar2;
  void *pvVar3;
  
  *(undefined4 *)this = param_2;
  *(long *)(this + 8) = *param_3;
  FUN_001945ac();
  lVar2 = *param_3;
  iVar1 = *(int *)(lVar2 + 4);
  *(long *)(this + 0x10) = lVar2 + *(long *)(lVar2 + 0x10);
  *(int *)(this + 0x18) = iVar1;
  *(undefined4 *)(this + 0x1c) = 0;
  this[0x20] = (QTextBoundaryFinder)((byte)this[0x20] | 1);
  *(undefined8 *)(this + 0x28) = 0;
  if (0 < iVar1) {
    pvVar3 = malloc((long)(iVar1 + 1));
    *(void **)(this + 0x28) = pvVar3;
    if (pvVar3 == (void *)0x0) {
      qBadAlloc();
    }
                    /* try { // try from 002090c4 to 002090cf has its CatchHandler @ 002090d4 */
    FUN_00208e10(*(undefined4 *)this,*(undefined8 *)(this + 0x10),*(undefined4 *)(this + 0x18),
                 *(undefined8 *)(this + 0x28));
  }
  return;
}

