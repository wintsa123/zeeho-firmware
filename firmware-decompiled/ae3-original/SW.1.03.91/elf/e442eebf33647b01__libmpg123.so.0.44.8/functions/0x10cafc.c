// 功能：功能未能确认；可见对 cos 的调用。
// rea decompile_all
// name: FUN_0010cafc
// address: 0x10cafc
// body: available
// range: 0x10cafc-0x10cbab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010cafc(void)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  double dVar4;
  
  lVar1 = 0;
  do {
    puVar3 = (&PTR_DAT_00136710)[lVar1];
    lVar2 = 0;
    do {
      dVar4 = cos(((double)(int)lVar2 * 2.0 + 1.0) *
                  (3.141592653589793 / (double)(0x40 >> ((uint)lVar1 & 0x1f))));
      *(float *)(puVar3 + lVar2 * 4) = (float)(0.5 / dVar4);
      lVar2 = lVar2 + 1;
    } while ((int)lVar2 < 0x10 >> ((uint)lVar1 & 0x1f));
    lVar1 = lVar1 + 1;
  } while (lVar1 != 5);
  return;
}

