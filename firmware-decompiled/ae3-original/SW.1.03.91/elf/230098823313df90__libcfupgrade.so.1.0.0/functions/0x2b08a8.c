// 功能：功能未能确认；可见对 std::ifstream::ifstream、MD5_Init 的调用。
// rea decompile_all
// name: mmi::upgrade::UpgradeUtils::calculateFileMd5
// address: 0x2b08a8
// body: available
// range: 0x2b08a8-0x2b0a83 inclusive
// range: 0x2b0ac0-0x2b0ad7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x002b0a14 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* mmi::upgrade::UpgradeUtils::calculateFileMd5(std::__cxx11::string const&) */

void __thiscall mmi::upgrade::UpgradeUtils::calculateFileMd5(UpgradeUtils *this,string *param_1)

{
  char cVar1;
  undefined8 uVar2;
  size_t len;
  ulong uVar3;
  ostream *this_00;
  string *in_x8;
  ostringstream aoStack_2400 [376];
  byte abStack_2288 [16];
  undefined1 auStack_2278 [8192];
  MD5_CTX MStack_278;
  ifstream aiStack_218 [264];
  ios aiStack_110 [264];
  allocator aaStack_8 [4];
  int local_4;
  
  std::ifstream::ifstream(aiStack_218,this,4);
                    /* try { // try from 002b08e4 to 002b0927 has its CatchHandler @ 002b0aa8 */
  cVar1 = std::ios::operator!(aiStack_110);
  if (cVar1 == '\0') {
                    /* try { // try from 002b096c to 002b09df has its CatchHandler @ 002b0aa8 */
    MD5_Init(&MStack_278);
    while( true ) {
      cVar1 = std::ios::good();
      if (cVar1 == '\0') break;
      std::istream::read((char *)aiStack_218,(long)auStack_2278);
      len = std::istream::gcount();
      MD5_Update(&MStack_278,auStack_2278,len);
    }
    MD5_Final(abStack_2288,&MStack_278);
    std::__cxx11::ostringstream::ostringstream(aoStack_2400,0x10);
    local_4 = 0;
    while( true ) {
      if (0xf < local_4) break;
                    /* try { // try from 002b09fc to 002b0a67 has its CatchHandler @ 002b0a98 */
      std::ostream::operator<<((ostream *)aoStack_2400,std::hex);
      uVar3 = std::setw(2);
      std::operator<<(uVar3,uVar3 & 0xffffffff);
      uVar3 = std::setfill<char>('0');
      this_00 = std::operator<<(uVar3,uVar3 & 0xffffffff);
      std::ostream::operator<<(this_00,(uint)abStack_2288[local_4]);
      local_4 = local_4 + 1;
    }
    std::__cxx11::ostringstream::str();
    std::__cxx11::ostringstream::~ostringstream(aoStack_2400);
  }
  else {
    uVar2 = std::__cxx11::string::c_str((string *)this);
    _mmi_vlog(3,"UpgradeUtils",999,"Failed to open file for MD5 calculation: %s",uVar2);
    std::allocator<char>::allocator();
                    /* try { // try from 002b0950 to 002b0953 has its CatchHandler @ 002b0a84 */
    std::__cxx11::string::string(in_x8,"",aaStack_8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  }
  std::ifstream::~ifstream(aiStack_218);
  return;
}

