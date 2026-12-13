// 功能：SettingsManagerService：读取 ScreenBrightnessFromHardware。
// rea decompile_all
// name: mmi::settings::SettingsManagerService::getScreenBrightnessFromHardware
// address: 0x1c4530
// body: available
// range: 0x1c4530-0x1c4613 inclusive
// range: 0x1c4638-0x1c4647 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0098e537e8eca082c113cb5d77475096a98a8f7d170b1f43801fd780cc723831
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::settings::SettingsManagerService::getScreenBrightnessFromHardware() */

uint mmi::settings::SettingsManagerService::getScreenBrightnessFromHardware(void)

{
  bool bVar1;
  char cVar2;
  char *__nptr;
  uint unaff_w20;
  string asStack_238 [32];
  ifstream aiStack_218 [532];
  uint local_4;
  
  std::ifstream::ifstream(aiStack_218,&DAT_00224f28,8);
                    /* try { // try from 001c455c to 001c455f has its CatchHandler @ 001c4624 */
  cVar2 = std::ifstream::is_open();
  if (cVar2 != '\0') {
    std::__cxx11::string::string(asStack_238);
                    /* try { // try from 001c457c to 001c4587 has its CatchHandler @ 001c4614 */
    std::getline<char,std::char_traits<char>,std::allocator<char>>
              ((istream *)aiStack_218,asStack_238);
    std::ifstream::close();
    cVar2 = std::__cxx11::string::empty(asStack_238);
    if (cVar2 == '\x01') {
      bVar1 = true;
    }
    else {
      __nptr = (char *)std::__cxx11::string::c_str(asStack_238);
      local_4 = atoi(__nptr);
      if ((int)local_4 < 0) {
        local_4 = 0;
      }
      if (0xff < (int)local_4) {
        local_4 = 0xff;
      }
      unaff_w20 = local_4 & 0xff;
      bVar1 = false;
    }
    std::__cxx11::string::~string(asStack_238);
    if (!bVar1) goto LAB_001c4604;
  }
  unaff_w20 = 0;
LAB_001c4604:
  std::ifstream::~ifstream(aiStack_218);
  return unaff_w20;
}

