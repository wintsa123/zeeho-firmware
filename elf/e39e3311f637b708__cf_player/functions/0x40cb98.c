// 功能：功能未能确认；可见对 std::__throw_logic_error、std::__cxx11::string::_M_create 的调用。
// rea decompile_all
// name: FUN_0040cb98
// address: 0x40cb98
// body: available
// range: 0x40cb98-0x40cc77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b35a6ba3902a8da508f06d7c8862ac3d0759d5a2c92d7b3604cad4df32a370aa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040cb98(string *param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  string *local_18;
  ulong local_8;
  
  local_28 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  cVar1 = FUN_0040d34c(param_2);
  if ((cVar1 == '\0') ||
     (bVar2 = __gnu_cxx::operator!=((__normal_iterator *)&local_20,(__normal_iterator *)&local_28),
     !bVar2)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_8 = std::
            distance<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                      (local_20,local_28);
  if (0xf < local_8) {
    pcVar3 = (char *)std::__cxx11::string::_M_create(local_18,&local_8,0);
    std::__cxx11::string::_M_data(local_18,pcVar3);
    std::__cxx11::string::_M_capacity(local_18,local_8);
  }
  uVar4 = std::__cxx11::string::_M_data(local_18);
  FUN_0040d3e0(uVar4,local_20,local_28);
  std::__cxx11::string::_M_set_length(local_18,local_8);
  return;
}

