// 功能：功能未能确认；可见对 get_string_value、file_exists 的调用。
// rea decompile_all
// name: maybe_save_shell_history
// address: 0x456cb8
// body: available
// range: 0x456cb8-0x456d9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 maybe_save_shell_history(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  char *__file;
  ulong uVar4;
  
  if (((history_lines_this_session < 1) ||
      (__file = (char *)get_string_value("HISTFILE"), __file == (char *)0x0)) || (*__file == '\0'))
  {
    uVar3 = 0;
  }
  else {
    uVar4 = file_exists();
    if ((int)uVar4 == 0) {
      uVar1 = open64(__file,0x241,0x180);
      uVar4 = (ulong)uVar1;
      if (uVar1 != 0xffffffff) {
        uVar1 = close(uVar1);
        uVar4 = (ulong)uVar1;
      }
    }
    using_history(uVar4);
    iVar2 = where_history();
    if ((iVar2 < history_lines_this_session) && (force_append_history == 0)) {
      uVar3 = write_history(__file);
      history_lines_in_file = history_lines_written_to_file;
    }
    else {
      uVar3 = append_history(history_lines_this_session,__file);
      history_lines_in_file = history_lines_in_file + history_lines_this_session;
    }
    history_lines_this_session = 0;
    sv_histsize("HISTFILESIZE");
  }
  return uVar3;
}

