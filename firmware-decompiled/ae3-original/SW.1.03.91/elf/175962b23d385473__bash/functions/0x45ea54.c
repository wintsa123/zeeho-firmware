// 功能：功能未能确认；可见对 copy_word、make_word_list 的调用。
// rea decompile_all
// name: redirection_expand
// address: 0x45ea54
// body: available
// range: 0x45ea54-0x45eb23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 redirection_expand(void)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  
  lVar2 = copy_word();
  if (posixly_correct != 0) {
    *(uint *)(lVar2 + 8) = *(uint *)(lVar2 + 8) | 0x10;
  }
  uVar3 = make_word_list(lVar2,0);
  expanding_redir = 1;
  sv_ifs(&DAT_0048167f);
  plVar4 = (long *)expand_words_no_vars(uVar3);
  uVar1 = executing_builtin;
  expanding_redir = 0;
  executing_builtin = 1;
  sv_ifs(&DAT_0048167f);
  executing_builtin = uVar1;
  dispose_words(uVar3);
  if (plVar4 != (long *)0x0) {
    if (*plVar4 == 0) {
      uVar3 = string_list(plVar4);
      dispose_words(plVar4);
      return uVar3;
    }
    dispose_words(plVar4);
  }
  return 0;
}

