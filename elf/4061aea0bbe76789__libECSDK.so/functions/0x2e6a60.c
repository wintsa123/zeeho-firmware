// 功能：_Map_base：按下标访问元素。
// rea decompile_all
// name: std::__detail::_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>,std::allocator<std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>::operator[]
// address: 0x2e6a60
// body: available
// range: 0x2e6a60-0x2e6b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__detail::_Map_base<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::unique_ptr<usb_handle, std::default_delete<usb_handle> > >,
   std::allocator<std::pair<std::__cxx11::string const, std::unique_ptr<usb_handle,
   std::default_delete<usb_handle> > > >, std::__detail::_Select1st,
   std::equal_to<std::__cxx11::string >, std::hash<std::__cxx11::string >,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<true, false, true>,
   true>::operator[](std::__cxx11::string const&) */

long __thiscall
std::__detail::
_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>,std::allocator<std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
::operator[](_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>,std::allocator<std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
             *this,string *param_1)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  _Hash_node *p_Var4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar2 = _Hash_bytes(*(void **)param_1,*(ulong *)(param_1 + 8),0xc70f6907);
  uVar6 = *(ulong *)(this + 8);
  uVar7 = 0;
  if (uVar6 != 0) {
    uVar7 = uVar2 / uVar6;
  }
  uVar7 = uVar2 - uVar7 * uVar6;
  plVar3 = (long *)_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>,std::allocator<std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                   ::_M_find_before_node
                             ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>,std::allocator<std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                               *)this,uVar7,param_1,uVar2);
  if ((plVar3 == (long *)0x0) || (*plVar3 == 0)) {
    p_Var4 = operator_new(0x38);
    lVar5 = *(long *)param_1;
    lVar1 = *(long *)(param_1 + 8);
    *(undefined8 *)p_Var4 = 0;
    *(_Hash_node **)(p_Var4 + 8) = p_Var4 + 0x18;
                    /* try { // try from 002e6af4 to 002e6af7 has its CatchHandler @ 002e6b28 */
    FUN_002e26f0(p_Var4 + 8,lVar5,lVar5 + lVar1);
    *(undefined8 *)(p_Var4 + 0x28) = 0;
    lVar5 = _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>,std::allocator<std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
            ::_M_insert_unique_node
                      ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>,std::allocator<std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                        *)this,uVar7,uVar2,p_Var4);
    return lVar5 + 0x28;
  }
  return *plVar3 + 0x28;
}

