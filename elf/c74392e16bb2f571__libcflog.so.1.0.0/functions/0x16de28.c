// 功能：构造 JsonFileInfo 对象。
// rea decompile_all
// name: mmi::log::JsonFileInfo::JsonFileInfo
// address: 0x16de28
// body: available
// range: 0x16de28-0x16df37 inclusive
// range: 0x16df9c-0x16dfa7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::JsonFileInfo::JsonFileInfo(mmi::log::JsonFileInfo const&) */

void __thiscall mmi::log::JsonFileInfo::JsonFileInfo(JsonFileInfo *this,JsonFileInfo *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
                    /* try { // try from 0016de60 to 0016de63 has its CatchHandler @ 0016df88 */
  std::__cxx11::string::string((string *)(this + 0x20),(string *)(param_1 + 0x20));
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(this + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(this + 0x48) = *(undefined4 *)(param_1 + 0x48);
                    /* try { // try from 0016deac to 0016deaf has its CatchHandler @ 0016df74 */
  std::__cxx11::string::string((string *)(this + 0x50),(string *)(param_1 + 0x50));
  *(undefined4 *)(this + 0x70) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)(this + 0x74) = *(undefined4 *)(param_1 + 0x74);
                    /* try { // try from 0016dee8 to 0016deeb has its CatchHandler @ 0016df60 */
  std::__cxx11::string::string((string *)(this + 0x78),(string *)(param_1 + 0x78));
  *(undefined4 *)(this + 0x98) = *(undefined4 *)(param_1 + 0x98);
                    /* try { // try from 0016df14 to 0016df17 has its CatchHandler @ 0016df4c */
  std::__cxx11::string::string((string *)(this + 0xa0),(string *)(param_1 + 0xa0));
                    /* try { // try from 0016df30 to 0016df33 has its CatchHandler @ 0016df38 */
  std::__cxx11::string::string((string *)(this + 0xc0),(string *)(param_1 + 0xc0));
  return;
}

