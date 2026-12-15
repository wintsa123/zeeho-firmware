// 功能：UDSDeviceCanUpgrade：读取 AndLogDID。
// rea decompile_all
// name: mmi::upgrade::UDSDeviceCanUpgrade::readAndLogDID
// address: 0x2c2c8c
// body: available
// range: 0x2c2c8c-0x2c2deb inclusive
// range: 0x2c2e10-0x2c2e1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UDSDeviceCanUpgrade::readAndLogDID(unsigned short, char const*) */

undefined8 __thiscall
mmi::upgrade::UDSDeviceCanUpgrade::readAndLogDID
          (UDSDeviceCanUpgrade *this,ushort param_1,char *param_2)

{
  char cVar1;
  byte bVar2;
  ulong uVar3;
  byte *pbVar4;
  undefined8 uVar5;
  string asStack_48 [32];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_28 [31];
  byte local_9;
  ulong local_8;
  
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_28);
                    /* try { // try from 002c2cbc to 002c2cbf has its CatchHandler @ 002c2dfc */
  cVar1 = readDataByIdentifier(this,param_1,avStack_28);
  if (cVar1 == '\0') {
                    /* try { // try from 002c2dd4 to 002c2dd7 has its CatchHandler @ 002c2dfc */
    _mmi_vlog(4,"UDSDeviceCanUpgrade",0x2e9,"Read DID 0x%04X (%s) failed",param_1,param_2);
    uVar5 = 0;
  }
  else {
    std::__cxx11::string::string(asStack_48);
    local_8 = 3;
    while (uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_28),
          local_8 < uVar3) {
      pbVar4 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                 (avStack_28,local_8);
      local_9 = *pbVar4;
      if ((local_9 < 0x20) || (0x7e < local_9)) {
        bVar2 = 0x2e;
      }
      else {
        bVar2 = local_9;
      }
                    /* try { // try from 002c2d44 to 002c2d97 has its CatchHandler @ 002c2dec */
      std::__cxx11::string::operator+=(asStack_48,bVar2);
      local_8 = local_8 + 1;
    }
    uVar5 = std::__cxx11::string::c_str(asStack_48);
    _mmi_vlog(6,"UDSDeviceCanUpgrade",0x2e6,"Read DID 0x%04X (%s): %s",param_1,param_2,uVar5);
    uVar5 = 1;
    std::__cxx11::string::~string(asStack_48);
  }
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_28);
  return uVar5;
}

