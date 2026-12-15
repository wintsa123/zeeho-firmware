// 功能：功能未能确认；可见对 get_string_value、legal_number 的调用。
// rea decompile_all
// name: sv_histsize
// address: 0x431860
// body: available
// range: 0x431860-0x43190f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sv_histsize(long param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  ulong local_8;
  
  pcVar3 = (char *)get_string_value();
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
    cVar1 = *(char *)(param_1 + 4);
  }
  else {
    iVar2 = legal_number(pcVar3,&local_8);
    if (iVar2 == 0) {
      return;
    }
    cVar1 = *(char *)(param_1 + 4);
    iVar2 = (int)local_8;
    if (-1 < iVar2) {
      if (cVar1 != 'S') {
        uVar4 = get_string_value("HISTFILE");
        history_truncate_file(uVar4,local_8 & 0xffffffff);
        if (iVar2 < history_lines_in_file) {
          history_lines_in_file = iVar2;
          return;
        }
        return;
      }
      stifle_history(local_8 & 0xffffffff);
      iVar2 = where_history();
      if (iVar2 < history_lines_this_session) {
        history_lines_this_session = iVar2;
        return;
      }
      return;
    }
  }
  if (cVar1 == 'S') {
    unstifle_history();
  }
  return;
}

