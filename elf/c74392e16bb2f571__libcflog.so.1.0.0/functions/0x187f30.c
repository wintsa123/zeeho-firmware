// 功能：功能未能确认。
// rea decompile_all
// name: std::__uninitialized_copy<false>::__uninit_copy<__gnu_cxx::__normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>const*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>,std::pair<std::__cxx11::string,std::__cxx11::string>*>
// address: 0x187f30
// body: available
// range: 0x187f30-0x187fa7 inclusive
// range: 0x187fcc-0x187fd7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::pair<std::__cxx11::string, std::__cxx11::string >*
   std::__uninitialized_copy<false>::__uninit_copy<__gnu_cxx::__normal_iterator<std::pair<std::__cxx11::string,
   std::__cxx11::string > const*, std::vector<std::pair<std::__cxx11::string, std::__cxx11::string
   >, std::allocator<std::pair<std::__cxx11::string, std::__cxx11::string > > > >,
   std::pair<std::__cxx11::string, std::__cxx11::string
   >*>(__gnu_cxx::__normal_iterator<std::pair<std::__cxx11::string, std::__cxx11::string > const*,
   std::vector<std::pair<std::__cxx11::string, std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string, std::__cxx11::string > > > >,
   __gnu_cxx::__normal_iterator<std::pair<std::__cxx11::string, std::__cxx11::string > const*,
   std::vector<std::pair<std::__cxx11::string, std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string, std::__cxx11::string > > > >,
   std::pair<std::__cxx11::string, std::__cxx11::string >*) */

pair * std::__uninitialized_copy<false>::
       __uninit_copy<__gnu_cxx::__normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>const*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>,std::pair<std::__cxx11::string,std::__cxx11::string>*>
                 (undefined8 param_1,undefined8 param_2,pair *param_3)

{
  bool bVar1;
  pair *ppVar2;
  pair *ppVar3;
  undefined8 local_20;
  undefined8 local_18 [2];
  pair *local_8;
  
  local_20 = param_2;
  local_18[0] = param_1;
  local_8 = param_3;
  while (bVar1 = __gnu_cxx::operator!=((__normal_iterator *)local_18,(__normal_iterator *)&local_20)
        , bVar1) {
    ppVar2 = __addressof<std::pair<std::__cxx11::string,std::__cxx11::string>>(local_8);
    ppVar3 = (pair *)__gnu_cxx::
                     __normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>const*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                     ::operator*((__normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>const*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                                  *)local_18);
                    /* try { // try from 00187f84 to 00187f87 has its CatchHandler @ 00187fa8 */
    _Construct<std::pair<std::__cxx11::string,std::__cxx11::string>,std::pair<std::__cxx11::string,std::__cxx11::string>const&>
              (ppVar2,ppVar3);
    __gnu_cxx::
    __normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>const*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
    ::operator++((__normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>const*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                  *)local_18);
    local_8 = local_8 + 0x40;
  }
  return local_8;
}

