// 功能：UpgradeService：通知 UpgradeCanceld。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::notifyUpgradeCanceld
// address: 0x28c7b4
// body: available
// range: 0x28c7b4-0x28c8e3 inclusive
// range: 0x28c940-0x28c94f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::notifyUpgradeCanceld() */

void __thiscall mmi::upgrade::UpgradeService::notifyUpgradeCanceld(UpgradeService *this)

{
  code *pcVar1;
  string asStack_a8 [32];
  string asStack_88 [32];
  string asStack_68 [32];
  string asStack_48 [32];
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  if ((this[0x269] == (UpgradeService)0x0) || (this[0x26a] == (UpgradeService)0x1)) {
    getReportModuleName_abi_cxx11_();
    pcVar1 = *(code **)(*(long *)this + 0x118);
                    /* try { // try from 0028c818 to 0028c81b has its CatchHandler @ 0028c92c */
    std::__cxx11::string::string(asStack_88,(string *)(this + 0xc0));
                    /* try { // try from 0028c824 to 0028c827 has its CatchHandler @ 0028c91c */
    std::__cxx11::string::string(asStack_48,asStack_a8);
                    /* try { // try from 0028c83c to 0028c83f has its CatchHandler @ 0028c90c */
    getSingleTaskId(asStack_68,this,asStack_48);
    std::allocator<char>::allocator();
                    /* try { // try from 0028c858 to 0028c85b has its CatchHandler @ 0028c8f4 */
    std::__cxx11::string::string(asStack_28,"",aaStack_8);
                    /* try { // try from 0028c88c to 0028c88f has its CatchHandler @ 0028c8e4 */
    (*pcVar1)(this,3,0xffffffff,asStack_a8,asStack_88,asStack_68,0xffffff17,asStack_28);
    std::__cxx11::string::~string(asStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
    std::__cxx11::string::~string(asStack_68);
    std::__cxx11::string::~string(asStack_48);
    std::__cxx11::string::~string(asStack_88);
                    /* try { // try from 0028c8d4 to 0028c8d7 has its CatchHandler @ 0028c92c */
    (**(code **)(*(long *)this + 0x128))(this,1,0xffffff17);
    std::__cxx11::string::~string(asStack_a8);
  }
  return;
}

