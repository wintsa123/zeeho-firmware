// 功能：功能未能确认；可见对 aw_llocateBuffers、latm_init 的调用。
// rea decompile_all
// name: AACInitDecoder
// address: 0x1058d8
// body: available
// range: 0x1058d8-0x10592b inclusive
// range: 0x105930-0x10594b inclusive
// range: 0x105950-0x105957 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long AACInitDecoder(int param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = aw_llocateBuffers();
  if (lVar2 != 0) {
    lVar3 = latm_init();
    *(long *)(lVar2 + 0xa8) = lVar3;
    if (lVar3 != 0) {
      *(int *)(lVar2 + 0xb0) = param_1;
      *(undefined4 *)(lVar2 + 0xbc) = 8;
      if (param_1 == 0) {
        return lVar2;
      }
      iVar1 = aw_nitSBR(lVar2);
      if (iVar1 == 0) {
        return lVar2;
      }
      AACFreeDecoder(lVar2);
      return 0;
    }
  }
  return 0;
}

