// 功能：Json：解析 FromStream。
// rea decompile_all
// name: Json::parseFromStream
// address: 0x112814
// body: available
// range: 0x112814-0x1128b3 inclusive
// range: 0x1128e8-0x11291f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::parseFromStream(Json::CharReader::Factory const&, std::istream&, Json::Value*,
   std::__cxx11::string*) */

undefined4 Json::parseFromStream(Factory *param_1,istream *param_2,Value *param_3,string *param_4)

{
  undefined4 uVar1;
  long *local_1a0;
  long local_198;
  long lStack_190;
  ostream aoStack_178 [376];
  
  std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_178,0x10);
                    /* try { // try from 00112860 to 00112873 has its CatchHandler @ 001128e0 */
  std::ostream::operator<<
            (aoStack_178,*(streambuf **)(param_2 + *(long *)(*(long *)param_2 + -0x18) + 0xe8));
  std::__cxx11::stringbuf::str();
                    /* try { // try from 00112888 to 0011288b has its CatchHandler @ 001128d8 */
  local_1a0 = (long *)(**(code **)(*(long *)param_1 + 0x10))(param_1);
                    /* try { // try from 001128ac to 001128af has its CatchHandler @ 001128b4 */
  uVar1 = (**(code **)(*local_1a0 + 0x10))
                    (local_1a0,local_198,local_198 + lStack_190,param_3,param_4);
  std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::~unique_ptr
            ((unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>> *)&local_1a0);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::ostringstream::~ostringstream((ostringstream *)aoStack_178);
  return uVar1;
}

