// 功能：功能未能确认；可见对 empty、std::__cxx11::ostringstream::ostringstream 的调用。
// rea decompile_all
// name: mmi::system::bytesToHex[abi:cxx11]
// address: 0x1bbc24
// body: available
// range: 0x1bbc24-0x1bbd6f inclusive
// range: 0x1bbd98-0x1bbda7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x001bbcf0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* mmi::system::bytesToHex[abi:cxx11](std::vector<unsigned char, std::allocator<unsigned char> >
   const&) */

void __thiscall mmi::system::bytesToHex_abi_cxx11_(system *this,vector *param_1)

{
  char cVar1;
  ulong uVar2;
  ostream *poVar3;
  byte *pbVar4;
  string *in_x8;
  ostringstream aoStack_188 [376];
  allocator aaStack_10 [8];
  ulong local_8;
  
  cVar1 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)this);
  if (cVar1 == '\0') {
    std::__cxx11::ostringstream::ostringstream(aoStack_188,0x10);
    local_8 = 0;
    while( true ) {
      uVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                        ((vector<unsigned_char,std::allocator<unsigned_char>> *)this);
      if (uVar2 <= local_8) break;
      if (local_8 != 0) {
                    /* try { // try from 001bbcc8 to 001bbd5f has its CatchHandler @ 001bbd84 */
        std::operator<<((ostream *)aoStack_188," ");
      }
      std::ostream::operator<<((ostream *)aoStack_188,std::uppercase);
      uVar2 = std::setfill<char>('0');
      std::operator<<(uVar2,uVar2 & 0xffffffff);
      uVar2 = std::setw(2);
      poVar3 = std::operator<<(uVar2,uVar2 & 0xffffffff);
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,std::hex);
      pbVar4 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                 ((vector<unsigned_char,std::allocator<unsigned_char>> *)this,
                                  local_8);
      std::ostream::operator<<(poVar3,(uint)*pbVar4);
      local_8 = local_8 + 1;
    }
    std::__cxx11::ostringstream::str();
    std::__cxx11::ostringstream::~ostringstream(aoStack_188);
  }
  else {
    std::allocator<char>::allocator();
                    /* try { // try from 001bbc6c to 001bbc6f has its CatchHandler @ 001bbd70 */
    std::__cxx11::string::string(in_x8,"<empty>",aaStack_10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
  }
  return;
}

