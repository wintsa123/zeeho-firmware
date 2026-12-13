// 功能：构造 ComponentInfo 对象。
// rea decompile_all
// name: mmi::upgrade::ComponentInfo::ComponentInfo
// address: 0x24de2c
// body: available
// range: 0x24de2c-0x24df2b inclusive
// range: 0x24df90-0x24df9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::ComponentInfo::ComponentInfo(mmi::upgrade::ComponentInfo const&) */

void __thiscall
mmi::upgrade::ComponentInfo::ComponentInfo(ComponentInfo *this,ComponentInfo *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
                    /* try { // try from 0024de64 to 0024de67 has its CatchHandler @ 0024df7c */
  std::__cxx11::string::string((string *)(this + 0x20),(string *)(param_1 + 0x20));
                    /* try { // try from 0024de80 to 0024de83 has its CatchHandler @ 0024df68 */
  std::__cxx11::string::string((string *)(this + 0x40),(string *)(param_1 + 0x40));
                    /* try { // try from 0024de9c to 0024de9f has its CatchHandler @ 0024df54 */
  std::__cxx11::string::string((string *)(this + 0x60),(string *)(param_1 + 0x60));
  *(undefined4 *)(this + 0x80) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(this + 0x84) = *(undefined4 *)(param_1 + 0x84);
                    /* try { // try from 0024ded8 to 0024dedb has its CatchHandler @ 0024df40 */
  std::__cxx11::string::string((string *)(this + 0x88),(string *)(param_1 + 0x88));
                    /* try { // try from 0024def4 to 0024def7 has its CatchHandler @ 0024df2c */
  std::vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>::vector
            ((vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>> *)
             (this + 0xa8),param_1 + 0xa8);
  *(undefined4 *)(this + 0xc0) = *(undefined4 *)(param_1 + 0xc0);
  *(undefined4 *)(this + 0xc4) = *(undefined4 *)(param_1 + 0xc4);
  *(undefined4 *)(this + 200) = *(undefined4 *)(param_1 + 200);
  return;
}

