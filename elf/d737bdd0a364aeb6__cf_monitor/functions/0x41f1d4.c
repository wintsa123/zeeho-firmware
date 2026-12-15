// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、strncpy 的调用。
// rea decompile_all
// name: FUN_0041f1d4
// address: 0x41f1d4
// body: available
// range: 0x41f1d4-0x41f28b inclusive
// range: 0x41f2a0-0x41f2ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 47c57bcdf36697ad05a572b9c87eb16a52f1653c90d7e13e12c3fc9dd885fc1b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041f1d4(long param_1,string *param_2,string *param_3,string *param_4)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined1 auStack_f0 [32];
  undefined1 local_d0;
  char acStack_cf [32];
  char acStack_af [32];
  char acStack_8f [143];
  
  FUN_00420ac4(auStack_f0);
  memset(auStack_f0,0,0xf0);
  local_d0 = 0;
  pcVar1 = (char *)std::__cxx11::string::c_str(param_2);
  strncpy(acStack_cf,pcVar1,0x20);
  pcVar1 = (char *)std::__cxx11::string::c_str(param_3);
  strncpy(acStack_af,pcVar1,0x20);
  pcVar1 = (char *)std::__cxx11::string::c_str(param_4);
  strncpy(acStack_8f,pcVar1,0x80);
  uVar2 = FUN_00421308(param_1 + 0x138);
                    /* try { // try from 0041f27c to 0041f27f has its CatchHandler @ 0041f28c */
  FUN_00427d24(uVar2,auStack_f0);
  FUN_00420ae4(auStack_f0);
  return;
}

