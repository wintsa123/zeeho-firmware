// 功能：功能未能确认；可见对 StreamWriterBuilder::StreamWriterBuilder、StreamWriterBuilder::newStreamWriter 的调用。
// rea decompile_all
// name: Json::operator<<
// address: 0x11f550
// body: available
// range: 0x11f550-0x11f59b inclusive
// range: 0x11f5c0-0x11f5e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, Json::Value const&) */

ostream * Json::operator<<(ostream *param_1,Value *param_2)

{
  long *local_38;
  StreamWriterBuilder aSStack_30 [48];
  
  StreamWriterBuilder::StreamWriterBuilder(aSStack_30);
                    /* try { // try from 0011f578 to 0011f57b has its CatchHandler @ 0011f5b8 */
  local_38 = (long *)StreamWriterBuilder::newStreamWriter(aSStack_30);
                    /* try { // try from 0011f594 to 0011f597 has its CatchHandler @ 0011f59c */
  (**(code **)(*local_38 + 0x10))(local_38,param_2,param_1);
  std::unique_ptr<Json::StreamWriter,std::default_delete<Json::StreamWriter>>::~unique_ptr
            ((unique_ptr<Json::StreamWriter,std::default_delete<Json::StreamWriter>> *)&local_38);
  StreamWriterBuilder::~StreamWriterBuilder(aSStack_30);
  return param_1;
}

