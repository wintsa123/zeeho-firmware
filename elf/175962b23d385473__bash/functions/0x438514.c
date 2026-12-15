// 功能：功能未能确认；可见对 xmalloc 的调用。
// rea decompile_all
// name: which_set_flags
// address: 0x438514
// body: available
// range: 0x438514-0x4385af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void which_set_flags(void)

{
  long lVar1;
  int iVar2;
  undefined **ppuVar3;
  long lVar4;
  
  lVar1 = xmalloc((long)read_from_stdin + (long)want_pending_command + 0x18);
  ppuVar3 = &PTR_mark_modified_vars_00481f48;
  iVar2 = 0;
  while( true ) {
    lVar4 = (long)iVar2;
    if (*(char *)(ppuVar3 + -1) == '\0') break;
    if (*(int *)*ppuVar3 != 0) {
      iVar2 = iVar2 + 1;
      *(char *)(lVar1 + lVar4) = *(char *)(ppuVar3 + -1);
    }
    ppuVar3 = ppuVar3 + 2;
  }
  if (want_pending_command != 0) {
    iVar2 = iVar2 + 1;
    *(undefined1 *)(lVar1 + lVar4) = 99;
  }
  if (read_from_stdin != 0) {
    *(undefined1 *)(lVar1 + iVar2) = 0x73;
    iVar2 = iVar2 + 1;
  }
  *(undefined1 *)(lVar1 + iVar2) = 0;
  return;
}

