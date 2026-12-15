// 功能：FourGUpgrade：读取 FileDataAndSize。
// rea decompile_all
// name: mmi::upgrade::FourGUpgrade::getFileDataAndSize
// address: 0x2a84e0
// body: available
// range: 0x2a84e0-0x2a86d7 inclusive
// range: 0x2a86ec-0x2a86fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::FourGUpgrade::getFileDataAndSize() */

undefined8 __thiscall mmi::upgrade::FourGUpgrade::getFileDataAndSize(FourGUpgrade *this)

{
  char cVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  ifstream aiStack_220 [528];
  undefined1 local_10 [16];
  
  uVar2 = std::operator|(4,2);
  std::ifstream::ifstream(aiStack_220,this + 0x58,uVar2);
                    /* try { // try from 002a8520 to 002a86af has its CatchHandler @ 002a86d8 */
  cVar1 = std::ifstream::is_open();
  if (cVar1 == '\0') {
    uVar4 = std::__cxx11::string::c_str((string *)(this + 0x58));
    _mmi_vlog(3,"4GUpgrade",0xd4,"Failed to open file: %s",uVar4);
    DAT_0035ddd0 = 0;
    uVar4 = 0xffffffff;
  }
  else {
    local_10 = std::istream::tellg();
    lVar3 = std::fpos::operator_cast_to_long((fpos *)local_10);
    DAT_0035ddd0 = (uint)lVar3;
    std::istream::seekg(aiStack_220,0,0);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::resize
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&DAT_0035ddd8,
               (ulong)DAT_0035ddd0);
    lVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)&DAT_0035ddd8);
    std::istream::read((char *)aiStack_220,lVar3);
    cVar1 = std::ios::fail();
    if (cVar1 == '\0') {
      uVar4 = std::__cxx11::string::c_str((string *)(this + 0x58));
      _mmi_vlog(6,"4GUpgrade",0xd0,"read file: %s, size:%d",uVar4,DAT_0035ddd0);
      std::ifstream::close();
      uVar4 = 0;
    }
    else {
      uVar4 = std::__cxx11::string::c_str((string *)(this + 0x58));
      _mmi_vlog(3,"4GUpgrade",0xcb,"Failed to read file: %s",uVar4);
      DAT_0035ddd0 = 0;
      std::vector<unsigned_char,std::allocator<unsigned_char>>::clear
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)&DAT_0035ddd8);
      uVar4 = 0xffffffff;
    }
  }
  std::ifstream::~ifstream(aiStack_220);
  return uVar4;
}

