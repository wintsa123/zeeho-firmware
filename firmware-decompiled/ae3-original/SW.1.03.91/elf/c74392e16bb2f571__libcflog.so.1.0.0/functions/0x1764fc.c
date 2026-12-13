// 功能：功能未能确认；可见对 std::__cxx11::string::string、mmi::log::LogUpload::uploadInThread 的调用。
// rea decompile_all
// name: FUN_001764fc
// address: 0x1764fc
// body: available
// range: 0x1764fc-0x1765e7 inclusive
// range: 0x176760-0x17676b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_001764fc(long *param_1)

{
  bool bVar1;
  char *pcVar2;
  string asStack_80 [32];
  undefined1 auStack_60 [95];
  bool local_1;
  
  FUN_00176488(auStack_60,*param_1 + 0x20);
  local_1 = false;
  std::__cxx11::string::string(asStack_80);
                    /* try { // try from 00176534 to 001765b3 has its CatchHandler @ 001765e8 */
  local_1 = (bool)mmi::log::LogUpload::uploadInThread((LogUpload *)*param_1);
  if (local_1 == false) {
    pcVar2 = "Upload failed";
  }
  else {
    pcVar2 = "Upload successful";
  }
  std::__cxx11::string::operator=(asStack_80,pcVar2);
  if (local_1 == false) {
    pcVar2 = "failed";
  }
  else {
    pcVar2 = "success";
  }
  _mmi_vlog(6,"log_upload",700,"Upload %s",pcVar2);
                    /* try { // try from 001765c8 to 001765cb has its CatchHandler @ 00176744 */
  mmi::log::LogUpload::safeCallback((function *)(param_1 + 1),local_1,asStack_80);
  bVar1 = local_1;
  std::__cxx11::string::~string(asStack_80);
  FUN_001764ac(auStack_60);
  return bVar1;
}

