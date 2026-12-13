// 功能：功能未能确认；可见对 strlen、std::__cxx11::string::_M_replace 的调用。
// rea decompile_all
// name: CarbitECSDK::ECContext::getWorkspace
// address: 0x23c478
// body: available
// range: 0x23c478-0x23c55f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECContext::getWorkspace(std::__cxx11::string const&) */

void CarbitECSDK::ECContext::getWorkspace(string *param_1)

{
  string *__s;
  int iVar1;
  size_t sVar2;
  string *in_x1;
  undefined1 *local_40;
  long local_38;
  undefined1 auStack_30 [16];
  char *local_20;
  ulong uStack_18;
  char local_10 [16];
  
  local_40 = auStack_30;
  __s = param_1 + 0x1784;
  sVar2 = strlen((char *)__s);
  FUN_002389e0((string *)&local_40,__s,__s + sVar2);
  local_20 = local_10;
  uStack_18 = 0;
  local_10[0] = '\0';
                    /* try { // try from 0023c4e4 to 0023c523 has its CatchHandler @ 0023c560 */
  std::__cxx11::string::_M_replace((string *)&local_20,0,0,"/",1);
  iVar1 = std::__cxx11::string::find_last_of
                    ((string *)&local_40,local_20,0xffffffffffffffff,uStack_18);
  if (local_38 + -1 != (long)iVar1) {
    std::__cxx11::string::_M_append((string *)&local_40,local_20,uStack_18);
  }
  std::operator+((string *)&local_40,in_x1);
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  if (local_40 != auStack_30) {
    operator_delete(local_40);
  }
  return;
}

