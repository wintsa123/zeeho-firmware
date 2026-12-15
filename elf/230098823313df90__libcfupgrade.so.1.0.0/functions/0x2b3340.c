// 功能：upgrade：写入 String。
// rea decompile_all
// name: mmi::upgrade::writeString
// address: 0x2b3340
// body: available
// range: 0x2b3340-0x2b33e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::writeString(std::vector<unsigned char, std::allocator<unsigned char> >&,
   std::__cxx11::string const&) */

void mmi::upgrade::writeString(vector *param_1,string *param_2)

{
  void *__dest;
  long lVar1;
  void *__src;
  uint local_c;
  long local_8;
  
  local_c = std::__cxx11::string::size(param_2);
  writeBasic<unsigned_int>(param_1,&local_c);
  if (local_c != 0) {
    local_8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                        ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::resize
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,
               (ulong)local_c + local_8);
    lVar1 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
    __dest = (void *)(lVar1 + local_8);
    __src = (void *)std::__cxx11::string::data(param_2);
    memcpy(__dest,__src,(ulong)local_c);
  }
  return;
}

