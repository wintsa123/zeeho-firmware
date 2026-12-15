// 功能：SettingsManagerService：读取 AmbientLightLuxFromHardware。
// rea decompile_all
// name: mmi::settings::SettingsManagerService::getAmbientLightLuxFromHardware
// address: 0x1c4688
// body: available
// range: 0x1c4688-0x1c47af inclusive
// range: 0x1c47d4-0x1c47e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0098e537e8eca082c113cb5d77475096a98a8f7d170b1f43801fd780cc723831
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::settings::SettingsManagerService::getAmbientLightLuxFromHardware() */

ulong mmi::settings::SettingsManagerService::getAmbientLightLuxFromHardware(void)

{
  bool bVar1;
  char cVar2;
  ulong unaff_x20;
  string asStack_238 [32];
  ifstream aiStack_218 [528];
  ulong local_8;
  
  std::ifstream::ifstream(aiStack_218,&DAT_00224f48,8);
                    /* try { // try from 001c46b4 to 001c46b7 has its CatchHandler @ 001c47c0 */
  cVar2 = std::ifstream::is_open();
  if (cVar2 != '\0') {
    std::__cxx11::string::string(asStack_238);
                    /* try { // try from 001c46d4 to 001c4767 has its CatchHandler @ 001c47b0 */
    std::getline<char,std::char_traits<char>,std::allocator<char>>
              ((istream *)aiStack_218,asStack_238);
    std::ifstream::close();
    cVar2 = std::__cxx11::string::empty(asStack_238);
    if (cVar2 == '\x01') {
      bVar1 = true;
    }
    else {
      local_8 = std::__cxx11::stol(asStack_238,(ulong *)0x0,10);
      _mmi_vlog(7,"Setting",0xd8,"Ambient light lux: %ld",local_8);
      if ((long)local_8 < 0) {
        _mmi_vlog(6,"Setting",0xdb,"Ambient light lux is negative, returning 0xFFFFFFFF");
        unaff_x20 = 0xffffffff;
        bVar1 = false;
      }
      else {
        unaff_x20 = local_8 & 0xffffffff;
        bVar1 = false;
      }
    }
    std::__cxx11::string::~string(asStack_238);
    if (!bVar1) goto LAB_001c47a0;
  }
  unaff_x20 = 0;
LAB_001c47a0:
  std::ifstream::~ifstream(aiStack_218);
  return unaff_x20 & 0xffffffff;
}

