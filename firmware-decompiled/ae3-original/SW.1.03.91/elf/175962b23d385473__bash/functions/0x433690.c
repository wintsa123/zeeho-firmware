// 功能：功能未能确认；可见对 get_string_value、legal_number 的调用。
// rea decompile_all
// name: adjust_shell_level
// address: 0x433690
// body: available
// range: 0x433690-0x4337d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void adjust_shell_level(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  char local_10;
  char local_f;
  char local_e;
  undefined1 local_d;
  ulong local_8;
  
  pcVar3 = (char *)get_string_value("SHLVL");
  if (((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) ||
     (iVar2 = legal_number(pcVar3,&local_8), iVar2 == 0)) {
    local_8 = 0;
  }
  shell_level = param_1 + (int)local_8;
  if (shell_level < 0) {
    shell_level = 0;
  }
  else if (999 < shell_level) {
    internal_warning("shell level (%d) too high, resetting to 1");
    shell_level = 1;
  }
  if (shell_level < 10) {
    local_10 = (char)shell_level + '0';
    local_f = '\0';
  }
  else if (shell_level < 100) {
    local_e = '\0';
    cVar1 = (char)(shell_level / 10);
    local_10 = cVar1 + '0';
    local_f = (char)shell_level + cVar1 * -10 + '0';
  }
  else if (shell_level < 1000) {
    local_d = 0;
    local_10 = (char)(shell_level / 100) + '0';
    local_8 = (ulong)(shell_level % 100);
    cVar1 = (char)(local_8 / 10);
    local_f = cVar1 + '0';
    local_e = (char)(shell_level % 100) + cVar1 * -10 + '0';
  }
  lVar4 = bind_variable("SHLVL",&local_10,0);
  *(uint *)(lVar4 + 0x28) = *(uint *)(lVar4 + 0x28) | 1;
  array_needs_making = 1;
  return;
}

