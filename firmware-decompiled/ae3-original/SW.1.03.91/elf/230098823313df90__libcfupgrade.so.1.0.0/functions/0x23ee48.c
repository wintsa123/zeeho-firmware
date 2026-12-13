// 功能：UpgradeService：检查 LocalUpgradeAWhenStartup。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::checkLocalUpgradeAWhenStartup
// address: 0x23ee48
// body: available
// range: 0x23ee48-0x23efa3 inclusive
// range: 0x23efec-0x23eff7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::checkLocalUpgradeAWhenStartup() */

undefined8 __thiscall
mmi::upgrade::UpgradeService::checkLocalUpgradeAWhenStartup(UpgradeService *this)

{
  char cVar1;
  string asStack_50 [32];
  allocator aaStack_30 [8];
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  std::allocator<char>::allocator();
                    /* try { // try from 0023ee70 to 0023ee73 has its CatchHandler @ 0023efb4 */
  std::__cxx11::string::string(asStack_50,"/datacache/ota/local_upgrade_flag.txt",aaStack_30);
                    /* try { // try from 0023ee78 to 0023ee7b has its CatchHandler @ 0023efa4 */
  cVar1 = UpgradeUtils::fileExists(asStack_50);
  std::__cxx11::string::~string(asStack_50);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
  if (cVar1 != '\x01') {
    this[0x269] = (UpgradeService)0x0;
    return 0;
  }
  cVar1 = parseUpgradeJsonFile(this);
  if (cVar1 != '\0') {
    if (*(int *)(this + 0x88) == 2) {
      this[0x269] = (UpgradeService)0x1;
      _mmi_vlog(6,"mmi_upgrade",0xa32,
                "[Have local config file %d,start local config file upgrade task]",
                *(undefined4 *)(this + 0x88));
      return 1;
    }
    if (*(int *)(this + 0x88) == 6) {
      _mmi_vlog(6,"mmi_upgrade",0xa36,
                "[Have after sales config file %d,start after sales config file upgrade task]",
                *(undefined4 *)(this + 0x88));
      return 1;
    }
  }
  this[0x269] = (UpgradeService)0x0;
  std::allocator<char>::allocator();
                    /* try { // try from 0023ef80 to 0023ef83 has its CatchHandler @ 0023efd8 */
  std::__cxx11::string::string(asStack_28,"/datacache/ota/local_upgrade_flag.txt",aaStack_8);
                    /* try { // try from 0023ef88 to 0023ef8b has its CatchHandler @ 0023efc8 */
  UpgradeUtils::deleteFile(asStack_28);
  std::__cxx11::string::~string(asStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  return 0;
}

