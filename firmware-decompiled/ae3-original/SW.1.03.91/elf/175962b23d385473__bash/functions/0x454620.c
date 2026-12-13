// 功能：功能未能确认；可见对 array_variable_part、make_word 的调用。
// rea decompile_all
// name: array_keys
// address: 0x454620
// body: available
// range: 0x454620-0x454727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 array_keys(undefined8 param_1,uint param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  void *__ptr;
  undefined1 auStack_c [4];
  char *local_8;
  
  lVar2 = array_variable_part(param_1,&local_8,auStack_c);
  if ((((lVar2 != 0) && (*local_8 == '@' || *local_8 == '*')) && (local_8[1] == ']')) &&
     ((*(long *)(lVar2 + 8) != 0 && (uVar1 = *(uint *)(lVar2 + 0x28), (uVar1 >> 0xc & 1) == 0)))) {
    if ((uVar1 & 0x44) == 0) {
      uVar3 = make_word(&DAT_004947c1);
      lVar2 = make_word_list(uVar3,0);
    }
    else if ((uVar1 >> 6 & 1) == 0) {
      lVar2 = array_keys_to_word_list();
    }
    else {
      lVar2 = assoc_keys_to_word_list();
    }
    if (lVar2 != 0) {
      if ((*local_8 == '*') && ((param_2 & 3) != 0)) {
        __ptr = (void *)string_list_dollar_star(lVar2);
        uVar3 = quote_string();
        free(__ptr);
      }
      else {
        uVar3 = string_list_dollar_at(lVar2,param_2,0);
      }
      dispose_words(lVar2);
      return uVar3;
    }
  }
  return 0;
}

