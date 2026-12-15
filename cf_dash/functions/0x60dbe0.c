// 功能：功能未能确认；可见对 std::_Hash_bytes、_M_find_before_node 的调用。
// rea decompile_all
// name: std::_Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>::_M_insert<std::__cxx11::string_const&,std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>>
// address: 0x60dbe0
// body: available
// range: 0x60dbe0-0x60dcab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::pair<std::__detail::_Node_iterator<std::__cxx11::string, true, true>, bool>
   std::_Hashtable<std::__cxx11::string, std::__cxx11::string, std::allocator<std::__cxx11::string
   >, std::__detail::_Identity, std::equal_to<std::__cxx11::string >, std::hash<std::__cxx11::string
   >, std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<true, true, true>
   >::_M_insert<std::__cxx11::string const&,
   std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string, true> >
   > >(std::__cxx11::string const&,
   std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string, true> >
   > const&, std::integral_constant<bool, true>) */

void std::
     _Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
     ::
     _M_insert<std::__cxx11::string_const&,std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>>
               (_Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
                *param_1,string *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  _Hash_node *p_Var5;
  ulong uVar6;
  ulong uVar7;
  
  uVar3 = std::_Hash_bytes(*(void **)param_2,*(ulong *)(param_2 + 8),0xc70f6907);
  uVar6 = *(ulong *)(param_1 + 8);
  uVar7 = 0;
  if (uVar6 != 0) {
    uVar7 = uVar3 / uVar6;
  }
  uVar7 = uVar3 - uVar7 * uVar6;
  plVar4 = (long *)_M_find_before_node(param_1,uVar7,param_2,uVar3);
  if ((plVar4 == (long *)0x0) || (*plVar4 == 0)) {
    p_Var5 = operator_new(0x30);
    lVar1 = *(long *)param_2;
    lVar2 = *(long *)(param_2 + 8);
    *(undefined8 *)p_Var5 = 0;
    *(_Hash_node **)(p_Var5 + 8) = p_Var5 + 0x18;
                    /* try { // try from 0060dc74 to 0060dc77 has its CatchHandler @ 0060dcac */
    FUN_00602448(p_Var5 + 8,lVar1,lVar1 + lVar2);
    _M_insert_unique_node(param_1,uVar7,uVar3,p_Var5);
    return;
  }
  return;
}

