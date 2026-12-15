// 功能：构造 FileInfo 对象。
// rea decompile_all
// name: mmi::theme::FileInfo::FileInfo
// address: 0x16081c
// body: available
// range: 0x16081c-0x16093b inclusive
// range: 0x160990-0x16099b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e251276304d14541d31fc480e5689ca18ca2e9585f215b60045d6037b9bd9bee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::theme::FileInfo::FileInfo(mmi::theme::FileInfo const&) */

void __thiscall mmi::theme::FileInfo::FileInfo(FileInfo *this,FileInfo *param_1)

{
  *this = *param_1;
  std::__cxx11::string::string((string *)(this + 8),(string *)(param_1 + 8));
                    /* try { // try from 00160874 to 00160877 has its CatchHandler @ 00160978 */
  std::__cxx11::string::string((string *)(this + 0x28),(string *)(param_1 + 0x28));
                    /* try { // try from 00160890 to 00160893 has its CatchHandler @ 00160964 */
  std::__cxx11::string::string((string *)(this + 0x48),(string *)(param_1 + 0x48));
                    /* try { // try from 001608ac to 001608af has its CatchHandler @ 00160950 */
  std::__cxx11::string::string((string *)(this + 0x68),(string *)(param_1 + 0x68));
                    /* try { // try from 001608c8 to 001608cb has its CatchHandler @ 0016093c */
  std::__cxx11::string::string((string *)(this + 0x88),(string *)(param_1 + 0x88));
  std::shared_ptr<DownloadTask>::shared_ptr
            ((shared_ptr<DownloadTask> *)(this + 0xa8),param_1 + 0xa8);
  *(undefined4 *)(this + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
  this[0xbc] = param_1[0xbc];
  *(undefined8 *)(this + 0xc0) = *(undefined8 *)(param_1 + 0xc0);
  *(undefined4 *)(this + 200) = *(undefined4 *)(param_1 + 200);
  *(undefined4 *)(this + 0xcc) = *(undefined4 *)(param_1 + 0xcc);
  return;
}

