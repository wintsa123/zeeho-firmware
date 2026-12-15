// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>,std::allocator<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>>>::_M_realloc_insert<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>>
// address: 0x2592e0
// body: available
// range: 0x2592e0-0x2594eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<std::unordered_map<std::__cxx11::string, int, std::hash<std::__cxx11::string >,
   std::equal_to<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, int> >
   >, std::allocator<std::unordered_map<std::__cxx11::string, int, std::hash<std::__cxx11::string >,
   std::equal_to<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, int> >
   > > >::_M_realloc_insert<std::unordered_map<std::__cxx11::string, int,
   std::hash<std::__cxx11::string >, std::equal_to<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, int> > >
   >(__gnu_cxx::__normal_iterator<std::unordered_map<std::__cxx11::string, int,
   std::hash<std::__cxx11::string >, std::equal_to<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, int> > >*,
   std::vector<std::unordered_map<std::__cxx11::string, int, std::hash<std::__cxx11::string >,
   std::equal_to<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, int> >
   >, std::allocator<std::unordered_map<std::__cxx11::string, int, std::hash<std::__cxx11::string >,
   std::equal_to<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, int> >
   > > > >, std::unordered_map<std::__cxx11::string, int, std::hash<std::__cxx11::string >,
   std::equal_to<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, int> >
   >&&) */

void __thiscall
std::
vector<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>,std::allocator<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>>>
::
_M_realloc_insert<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>>
          (vector<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>,std::allocator<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>>>
           *this,_Hashtable *param_2,_Hashtable *param_3)

{
  long lVar1;
  ulong uVar2;
  _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
  *p_Var3;
  long lVar4;
  ulong uVar5;
  _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
  *p_Var6;
  _Hashtable *p_Var7;
  ulong uVar8;
  _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
  *p_Var9;
  _Hashtable *p_Var10;
  _Hashtable *p_Var11;
  _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
  *p_Var12;
  
  lVar1 = *(long *)this;
  lVar4 = *(long *)(this + 8) - lVar1 >> 3;
  uVar5 = lVar4 * 0x6db6db6db6db6db7;
  if (uVar5 == 0) {
    uVar2 = 1;
LAB_00259498:
    uVar8 = uVar2 * 0x38;
LAB_00259340:
    p_Var3 = operator_new(uVar8);
    p_Var9 = p_Var3 + uVar8;
    p_Var6 = p_Var3 + 0x38;
  }
  else {
    uVar2 = lVar4 * -0x2492492492492492;
    uVar8 = 0xfffffffffffffff0;
    if ((uVar2 < uVar5) || (0x492492492492492 < uVar2)) goto LAB_00259340;
    if (uVar2 != 0) goto LAB_00259498;
    p_Var6 = (_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
              *)0x38;
    p_Var9 = (_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
              *)0x0;
    p_Var3 = (_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
              *)0x0;
  }
  if (p_Var3 + ((long)param_2 - lVar1) !=
      (_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
       *)0x0) {
    _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
    ::_Hashtable(p_Var3 + ((long)param_2 - lVar1),param_3);
  }
  p_Var11 = *(_Hashtable **)this;
  p_Var7 = param_2;
  if (p_Var11 == param_2) {
    p_Var10 = *(_Hashtable **)(this + 8);
    if (param_2 == p_Var10) goto LAB_00259468;
    p_Var12 = p_Var6;
LAB_002593e8:
    do {
      if (p_Var6 != (_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                     *)0x0) {
        _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
        ::_Hashtable(p_Var6,p_Var7);
      }
      p_Var7 = p_Var7 + 0x38;
      p_Var6 = p_Var6 + 0x38;
    } while (p_Var7 != p_Var10);
    p_Var11 = param_2 + 0x38;
    param_2 = *(_Hashtable **)(this + 8);
    p_Var6 = p_Var12 + ((((ulong)((long)p_Var7 - (long)p_Var11) >> 3) * 0xdb6db6db6db6db7 &
                        0x1fffffffffffffff) + 1) * 0x38;
  }
  else {
    p_Var10 = p_Var11;
    p_Var6 = p_Var3;
    do {
      if (p_Var6 != (_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                     *)0x0) {
        _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
        ::_Hashtable(p_Var6,p_Var10);
      }
      p_Var10 = p_Var10 + 0x38;
      p_Var6 = p_Var6 + 0x38;
    } while (param_2 != p_Var10);
    p_Var10 = *(_Hashtable **)(this + 8);
    p_Var6 = p_Var3 + ((((ulong)((long)param_2 - (long)(p_Var11 + 0x38)) >> 3) * 0xdb6db6db6db6db7 &
                       0x1fffffffffffffff) + 1) * 0x38 + 0x38;
    if (p_Var10 != param_2) {
      p_Var12 = p_Var6;
      goto LAB_002593e8;
    }
  }
  p_Var7 = *(_Hashtable **)this;
  if (*(_Hashtable **)this != param_2) {
    do {
      p_Var11 = p_Var7 + 0x38;
      _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
      ::~_Hashtable((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                     *)p_Var7);
      p_Var7 = p_Var11;
    } while (param_2 != p_Var11);
    param_2 = *(_Hashtable **)this;
  }
LAB_00259468:
  if (param_2 != (_Hashtable *)0x0) {
    operator_delete(param_2);
  }
  *(_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
    **)this = p_Var3;
  *(_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
    **)(this + 8) = p_Var6;
  *(_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
    **)(this + 0x10) = p_Var9;
  return;
}

