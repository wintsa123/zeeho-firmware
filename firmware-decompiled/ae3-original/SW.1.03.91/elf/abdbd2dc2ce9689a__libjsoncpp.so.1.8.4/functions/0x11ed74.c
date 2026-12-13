// 功能：功能未能确认；可见对 std::__cxx11::ostringstream::ostringstream、std::__cxx11::stringbuf::str 的调用。
// rea decompile_all
// name: Json::writeString[abi:cxx11]
// address: 0x11ed74
// body: available
// range: 0x11ed74-0x11eddb inclusive
// range: 0x11ee00-0x11ee23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::writeString[abi:cxx11](Json::StreamWriter::Factory const&, Json::Value const&) */

void __thiscall Json::writeString_abi_cxx11_(Json *this,Factory *param_1,Value *param_2)

{
  long *local_180;
  ostringstream aoStack_178 [376];
  
  std::__cxx11::ostringstream::ostringstream(aoStack_178,0x10);
                    /* try { // try from 0011edac to 0011edaf has its CatchHandler @ 0011edf8 */
  local_180 = (long *)(**(code **)(*(long *)this + 0x10))(this);
                    /* try { // try from 0011edc8 to 0011edd7 has its CatchHandler @ 0011eddc */
  (**(code **)(*local_180 + 0x10))(local_180,param_1,aoStack_178);
  std::__cxx11::stringbuf::str();
  std::unique_ptr<Json::StreamWriter,std::default_delete<Json::StreamWriter>>::~unique_ptr
            ((unique_ptr<Json::StreamWriter,std::default_delete<Json::StreamWriter>> *)&local_180);
  std::__cxx11::ostringstream::~ostringstream(aoStack_178);
  return;
}

