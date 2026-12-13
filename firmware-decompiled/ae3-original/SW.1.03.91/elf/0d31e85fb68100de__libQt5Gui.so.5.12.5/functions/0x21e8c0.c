// 功能：功能未能确认。
// rea decompile_all
// name: QKeySequence::count
// address: 0x21e8c0
// body: available
// range: 0x21e8c0-0x21e97f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QKeySequence::count() const */

ulong __thiscall QKeySequence::count(QKeySequence *this)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  long lVar4;
  
  piVar1 = (int *)(*(long *)this + 4);
  piVar2 = (int *)(*(long *)this + 0x14);
  piVar3 = piVar1;
  for (lVar4 = (long)piVar2 - (long)piVar1 >> 4; 0 < lVar4; lVar4 = lVar4 + -1) {
    if (*piVar3 == 0) goto LAB_0021e8f4;
    if (piVar3[1] == 0) {
      piVar3 = piVar3 + 1;
      goto LAB_0021e8f4;
    }
    if (piVar3[2] == 0) {
      piVar3 = piVar3 + 2;
      goto LAB_0021e8f4;
    }
    if (piVar3[3] == 0) {
      piVar3 = piVar3 + 3;
      goto LAB_0021e8f4;
    }
    piVar3 = piVar3 + 4;
  }
  lVar4 = (long)piVar2 - (long)piVar3 >> 2;
  if (lVar4 == 2) {
LAB_0021e968:
    if (*piVar3 == 0) goto LAB_0021e8f4;
    piVar3 = piVar3 + 1;
  }
  else {
    if (lVar4 == 3) {
      if (*piVar3 == 0) goto LAB_0021e8f4;
      piVar3 = piVar3 + 1;
      goto LAB_0021e968;
    }
    if (lVar4 != 1) {
      piVar3 = piVar2;
      goto LAB_0021e8f4;
    }
  }
  if (*piVar3 != 0) {
    piVar3 = piVar2;
  }
LAB_0021e8f4:
  return (ulong)((long)piVar3 - (long)piVar1) >> 2 & 0xffffffff;
}

