// 功能：构造 PackageFileInfo 对象。
// rea decompile_all
// name: mmi::upgrade::PackageFileInfo::PackageFileInfo
// address: 0x249800
// body: available
// range: 0x249800-0x249967 inclusive
// range: 0x2499f8-0x249a03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::PackageFileInfo::PackageFileInfo(mmi::upgrade::PackageFileInfo const&) */

void __thiscall
mmi::upgrade::PackageFileInfo::PackageFileInfo(PackageFileInfo *this,PackageFileInfo *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  std::__cxx11::string::string((string *)(this + 0x18),(string *)(param_1 + 0x18));
                    /* try { // try from 002498a8 to 002498ab has its CatchHandler @ 002499e0 */
  std::__cxx11::string::string((string *)(this + 0x38),(string *)(param_1 + 0x38));
                    /* try { // try from 002498c4 to 002498c7 has its CatchHandler @ 002499cc */
  std::__cxx11::string::string((string *)(this + 0x58),(string *)(param_1 + 0x58));
                    /* try { // try from 002498e0 to 002498e3 has its CatchHandler @ 002499b8 */
  std::__cxx11::string::string((string *)(this + 0x78),(string *)(param_1 + 0x78));
                    /* try { // try from 002498fc to 002498ff has its CatchHandler @ 002499a4 */
  std::__cxx11::string::string((string *)(this + 0x98),(string *)(param_1 + 0x98));
                    /* try { // try from 00249918 to 0024991b has its CatchHandler @ 00249990 */
  std::__cxx11::string::string((string *)(this + 0xb8),(string *)(param_1 + 0xb8));
                    /* try { // try from 00249934 to 00249937 has its CatchHandler @ 0024997c */
  std::__cxx11::string::string((string *)(this + 0xd8),(string *)(param_1 + 0xd8));
  *(undefined4 *)(this + 0xf8) = *(undefined4 *)(param_1 + 0xf8);
                    /* try { // try from 00249960 to 00249963 has its CatchHandler @ 00249968 */
  std::
  vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>::
  vector((vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
          *)(this + 0x100),param_1 + 0x100);
  return;
}

