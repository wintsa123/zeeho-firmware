// 功能：功能未能确认；可见对 std::__cxx11::string::empty、std::__cxx11::string::length 的调用。
// rea decompile_all
// name: FUN_0041cdd0
// address: 0x41cdd0
// body: available
// range: 0x41cdd0-0x41cf7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 47c57bcdf36697ad05a572b9c87eb16a52f1653c90d7e13e12c3fc9dd885fc1b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


string * FUN_0041cdd0(string *param_1,undefined8 param_2,string *param_3)

{
  bool bVar1;
  char cVar2;
  long lVar3;
  char *pcVar4;
  ulong local_10;
  ulong local_8;
  
  cVar2 = std::__cxx11::string::empty(param_3);
  if (cVar2 == '\0') {
    local_8 = 0;
    lVar3 = std::__cxx11::string::length(param_3);
    local_10 = lVar3 - 1;
    while( true ) {
      if ((local_10 < local_8) ||
         ((((pcVar4 = (char *)std::__cxx11::string::operator[](param_3,local_8), *pcVar4 != ' ' &&
            (pcVar4 = (char *)std::__cxx11::string::operator[](param_3,local_8), *pcVar4 != '\t'))
           && (pcVar4 = (char *)std::__cxx11::string::operator[](param_3,local_8), *pcVar4 != '\n'))
          && (pcVar4 = (char *)std::__cxx11::string::operator[](param_3,local_8), *pcVar4 != '\r')))
         ) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (!bVar1) break;
      local_8 = local_8 + 1;
    }
    while( true ) {
      if ((local_10 < local_8) ||
         (((pcVar4 = (char *)std::__cxx11::string::operator[](param_3,local_10), *pcVar4 != ' ' &&
           (pcVar4 = (char *)std::__cxx11::string::operator[](param_3,local_10), *pcVar4 != '\t'))
          && ((pcVar4 = (char *)std::__cxx11::string::operator[](param_3,local_10), *pcVar4 != '\n'
              && (pcVar4 = (char *)std::__cxx11::string::operator[](param_3,local_10),
                 *pcVar4 != '\r')))))) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (!bVar1) break;
      local_10 = local_10 - 1;
    }
    std::__cxx11::string::substr((ulong)param_3,local_8);
  }
  else {
    std::__cxx11::string::string(param_1,param_3);
  }
  return param_1;
}

