// 功能：功能未能确认；可见对 std::__cxx11::string::_M_append、std::__cxx11::string::push_back 的调用。
// rea decompile_all
// name: FUN_00412560
// address: 0x412560
// body: available
// range: 0x412560-0x41267b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


string * FUN_00412560(string *param_1,long *param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  char *local_20;
  ulong uStack_18;
  char acStack_10 [16];
  
  lVar1 = *param_2;
  lVar2 = param_2[1];
  FUN_0040cdd8(param_1,"bytes ");
                    /* try { // try from 004125b4 to 004125b7 has its CatchHandler @ 0041267c */
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>(vsnprintf,0x20,"%lu",&local_20,lVar1);
                    /* try { // try from 004125c0 to 004125c3 has its CatchHandler @ 004126d8 */
  std::__cxx11::string::_M_append(param_1,local_20,uStack_18);
  if (local_20 != acStack_10) {
    operator_delete(local_20);
  }
                    /* try { // try from 004125e4 to 004125ff has its CatchHandler @ 0041267c */
  std::__cxx11::string::push_back(param_1,'-');
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            (vsnprintf,0x20,"%lu",&local_20,lVar1 + lVar2 + -1);
                    /* try { // try from 00412608 to 0041260b has its CatchHandler @ 004126b8 */
  std::__cxx11::string::_M_append(param_1,local_20,uStack_18);
  if (local_20 != acStack_10) {
    operator_delete(local_20);
  }
                    /* try { // try from 00412628 to 00412643 has its CatchHandler @ 0041267c */
  std::__cxx11::string::push_back(param_1,'/');
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>(vsnprintf,0x20,"%lu",&local_20,param_3);
                    /* try { // try from 0041264c to 0041264f has its CatchHandler @ 00412698 */
  std::__cxx11::string::_M_append(param_1,local_20,uStack_18);
  if (local_20 != acStack_10) {
    operator_delete(local_20);
  }
  return param_1;
}

