// 功能：功能未能确认。
// rea decompile_all
// name: std::__uninitialized_copy<false>::__uninit_copy<__gnu_cxx::__normal_iterator<mmi::bt::Contact_const*,std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>>,mmi::bt::Contact*>
// address: 0x26f248
// body: available
// range: 0x26f248-0x26f2bf inclusive
// range: 0x26f2e4-0x26f2ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::bt::Contact*
   std::__uninitialized_copy<false>::__uninit_copy<__gnu_cxx::__normal_iterator<mmi::bt::Contact
   const*, std::vector<mmi::bt::Contact, std::allocator<mmi::bt::Contact> > >,
   mmi::bt::Contact*>(__gnu_cxx::__normal_iterator<mmi::bt::Contact const*,
   std::vector<mmi::bt::Contact, std::allocator<mmi::bt::Contact> > >,
   __gnu_cxx::__normal_iterator<mmi::bt::Contact const*, std::vector<mmi::bt::Contact,
   std::allocator<mmi::bt::Contact> > >, mmi::bt::Contact*) */

Contact * std::__uninitialized_copy<false>::
          __uninit_copy<__gnu_cxx::__normal_iterator<mmi::bt::Contact_const*,std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>>,mmi::bt::Contact*>
                    (undefined8 param_1,undefined8 param_2,Contact *param_3)

{
  bool bVar1;
  Contact *pCVar2;
  Contact *pCVar3;
  undefined8 local_20;
  undefined8 local_18 [2];
  Contact *local_8;
  
  local_20 = param_2;
  local_18[0] = param_1;
  local_8 = param_3;
  while (bVar1 = __gnu_cxx::operator!=((__normal_iterator *)local_18,(__normal_iterator *)&local_20)
        , bVar1) {
    pCVar2 = __addressof<mmi::bt::Contact>(local_8);
    pCVar3 = (Contact *)
             __gnu_cxx::
             __normal_iterator<mmi::bt::Contact_const*,std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>>
             ::operator*((__normal_iterator<mmi::bt::Contact_const*,std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>>
                          *)local_18);
                    /* try { // try from 0026f29c to 0026f29f has its CatchHandler @ 0026f2c0 */
    _Construct<mmi::bt::Contact,mmi::bt::Contact_const&>(pCVar2,pCVar3);
    __gnu_cxx::
    __normal_iterator<mmi::bt::Contact_const*,std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>>
    ::operator++((__normal_iterator<mmi::bt::Contact_const*,std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>>
                  *)local_18);
    local_8 = local_8 + 0x40;
  }
  return local_8;
}

