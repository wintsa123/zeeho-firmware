// 功能：功能未能确认；可见对 getpid、strncpy 的调用。
// rea decompile_all
// name: logwtmp
// address: 0x1013d8
// body: available
// range: 0x1013d8-0x101487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7c4b15448809118591473d962cf90d8e879ac728d37365f3729ef795beb47da9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void logwtmp(char *param_1,char *param_2,char *param_3)

{
  undefined8 local_1a0;
  undefined8 uStack_198;
  short local_190 [2];
  __pid_t local_18c;
  char acStack_188 [36];
  char acStack_164 [32];
  char acStack_144 [268];
  undefined8 local_38;
  undefined8 uStack_30;
  
  memset(local_190,0,400);
  local_18c = getpid();
  local_190[0] = (*param_2 == '\0') + 7;
  strncpy(acStack_188,param_1,0x20);
  strncpy(acStack_164,param_2,0x20);
  strncpy(acStack_144,param_3,0x100);
  __gettimeofday(&local_1a0,0);
  local_38 = local_1a0;
  uStack_30 = uStack_198;
  updwtmp("/var/log/wtmp",local_190);
  return;
}

