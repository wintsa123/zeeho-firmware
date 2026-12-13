// 功能：UpgradeService：解析 UpgradeJsonFile。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::parseUpgradeJsonFile
// address: 0x23ecc0
// body: available
// range: 0x23ecc0-0x23ee03 inclusive
// range: 0x23ee38-0x23ee47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::parseUpgradeJsonFile() */

undefined4 __thiscall mmi::upgrade::UpgradeService::parseUpgradeJsonFile(UpgradeService *this)

{
  char cVar1;
  undefined4 unaff_w20;
  string asStack_258 [32];
  ifstream aiStack_238 [528];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  allocator<char> aaStack_8 [8];
  
  std::ifstream::ifstream(aiStack_238,"/userdata/upgrade_json_file.txt",8);
                    /* try { // try from 0023ecec to 0023ecef has its CatchHandler @ 0023ee24 */
  cVar1 = std::ifstream::is_open();
  if (cVar1 == '\0') {
                    /* try { // try from 0023ede4 to 0023ede7 has its CatchHandler @ 0023ee24 */
    _mmi_vlog(3,"mmi_upgrade",0xa22,"Failed to open %s file","/userdata/upgrade_json_file.txt");
  }
  else {
    std::istreambuf_iterator<char,std::char_traits<char>>::istreambuf_iterator((istream *)&local_28)
    ;
    std::istreambuf_iterator<char,std::char_traits<char>>::istreambuf_iterator
              ((istreambuf_iterator<char,std::char_traits<char>> *)&local_18);
    std::allocator<char>::allocator();
                    /* try { // try from 0023ed34 to 0023ed37 has its CatchHandler @ 0023ee04 */
    std::__cxx11::string::string<std::istreambuf_iterator<char,std::char_traits<char>>,void>
              (asStack_258,local_28,uStack_20,local_18,uStack_10,aaStack_8);
    std::allocator<char>::~allocator(aaStack_8);
                    /* try { // try from 0023ed44 to 0023ed93 has its CatchHandler @ 0023ee14 */
    std::ifstream::close();
    waitDownloadStopped(this);
    cVar1 = UpgradeUtils::parseJsonData(asStack_258,(PackageInfo *)(this + 0x88),false);
    if (cVar1 != '\0') {
      _mmi_vlog(6,"mmi_upgrade",0xa1e,"parseUpgradeJsonFile parseJsonData success");
      unaff_w20 = 1;
    }
    std::__cxx11::string::~string(asStack_258);
    if (cVar1 != '\0') goto LAB_0023edf4;
  }
  unaff_w20 = 0;
LAB_0023edf4:
  std::ifstream::~ifstream(aiStack_238);
  return unaff_w20;
}

