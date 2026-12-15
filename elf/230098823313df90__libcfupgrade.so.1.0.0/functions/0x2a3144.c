// 功能：功能未能确认；可见对 std::__cxx11::string::string、begin 的调用。
// rea decompile_all
// name: FUN_002a3144
// address: 0x2a3144
// body: available
// range: 0x2a3144-0x2a327f inclusive
// range: 0x2a32b4-0x2a32bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a3144(undefined8 param_1,undefined8 param_2,
                 vector<unsigned_char,std::allocator<unsigned_char>> *param_3)

{
  bool bVar1;
  byte *pbVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  string asStack_68 [32];
  string asStack_48 [32];
  char acStack_28 [8];
  undefined8 local_20;
  undefined8 local_18;
  allocator<char> aaStack_10 [7];
  byte local_9;
  vector<unsigned_char,std::allocator<unsigned_char>> *local_8;
  
  std::__cxx11::string::string(asStack_68);
  local_8 = param_3;
  local_18 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(param_3);
  local_20 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(local_8);
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_18,(__normal_iterator *)&local_20), bVar1) {
    pbVar2 = (byte *)__gnu_cxx::
                     __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                     ::operator*((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                                  *)&local_18);
    local_9 = *pbVar2;
    snprintf(acStack_28,4,"%02X ",(uint)local_9);
                    /* try { // try from 002a31d4 to 002a31d7 has its CatchHandler @ 002a32a0 */
    std::__cxx11::string::operator+=(asStack_68,acStack_28);
    __gnu_cxx::
    __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
    ::operator++((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                  *)&local_18);
  }
  uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(param_3);
  uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(param_3);
  std::allocator<char>::allocator();
                    /* try { // try from 002a3218 to 002a321b has its CatchHandler @ 002a3280 */
  std::__cxx11::string::
  string<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
            (asStack_48,uVar3,uVar4,aaStack_10);
  std::allocator<char>::~allocator(aaStack_10);
  uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_3);
  uVar4 = std::__cxx11::string::c_str(asStack_48);
                    /* try { // try from 002a3268 to 002a326b has its CatchHandler @ 002a3290 */
  _mmi_vlog(6,"S19Format",0x56,"%-15s len=%2zu  ASCII: %s",param_2,uVar3,uVar4);
  std::__cxx11::string::~string(asStack_48);
  std::__cxx11::string::~string(asStack_68);
  return;
}

