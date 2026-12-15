// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>,std::allocator<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>>>::_M_realloc_insert<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>>
// address: 0x258d30
// body: available
// range: 0x258d30-0x258f3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<std::unordered_map<int, CarbitECSDK::LicenseManager*, std::hash<int>,
   std::equal_to<int>, std::allocator<std::pair<int const, CarbitECSDK::LicenseManager*> > >,
   std::allocator<std::unordered_map<int, CarbitECSDK::LicenseManager*, std::hash<int>,
   std::equal_to<int>, std::allocator<std::pair<int const, CarbitECSDK::LicenseManager*> > > >
   >::_M_realloc_insert<std::unordered_map<int, CarbitECSDK::LicenseManager*, std::hash<int>,
   std::equal_to<int>, std::allocator<std::pair<int const, CarbitECSDK::LicenseManager*> > >
   >(__gnu_cxx::__normal_iterator<std::unordered_map<int, CarbitECSDK::LicenseManager*,
   std::hash<int>, std::equal_to<int>, std::allocator<std::pair<int const,
   CarbitECSDK::LicenseManager*> > >*, std::vector<std::unordered_map<int,
   CarbitECSDK::LicenseManager*, std::hash<int>, std::equal_to<int>, std::allocator<std::pair<int
   const, CarbitECSDK::LicenseManager*> > >, std::allocator<std::unordered_map<int,
   CarbitECSDK::LicenseManager*, std::hash<int>, std::equal_to<int>, std::allocator<std::pair<int
   const, CarbitECSDK::LicenseManager*> > > > > >, std::unordered_map<int,
   CarbitECSDK::LicenseManager*, std::hash<int>, std::equal_to<int>, std::allocator<std::pair<int
   const, CarbitECSDK::LicenseManager*> > >&&) */

void __thiscall
std::
vector<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>,std::allocator<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>>>
::
_M_realloc_insert<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>>
          (vector<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>,std::allocator<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>>>
           *this,_Hashtable *param_2,_Hashtable *param_3)

{
  long lVar1;
  ulong uVar2;
  _Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  *p_Var3;
  long lVar4;
  ulong uVar5;
  _Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  *p_Var6;
  _Hashtable *p_Var7;
  ulong uVar8;
  _Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  *p_Var9;
  _Hashtable *p_Var10;
  _Hashtable *p_Var11;
  _Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  *p_Var12;
  
  lVar1 = *(long *)this;
  lVar4 = *(long *)(this + 8) - lVar1 >> 3;
  uVar5 = lVar4 * 0x6db6db6db6db6db7;
  if (uVar5 == 0) {
    uVar2 = 1;
LAB_00258ee8:
    uVar8 = uVar2 * 0x38;
LAB_00258d90:
    p_Var3 = operator_new(uVar8);
    p_Var9 = p_Var3 + uVar8;
    p_Var6 = p_Var3 + 0x38;
  }
  else {
    uVar2 = lVar4 * -0x2492492492492492;
    uVar8 = 0xfffffffffffffff0;
    if ((uVar2 < uVar5) || (0x492492492492492 < uVar2)) goto LAB_00258d90;
    if (uVar2 != 0) goto LAB_00258ee8;
    p_Var6 = (_Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
              *)0x38;
    p_Var9 = (_Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
              *)0x0;
    p_Var3 = (_Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
              *)0x0;
  }
  if (p_Var3 + ((long)param_2 - lVar1) !=
      (_Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
       *)0x0) {
    _Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
    ::_Hashtable(p_Var3 + ((long)param_2 - lVar1),param_3);
  }
  p_Var11 = *(_Hashtable **)this;
  p_Var7 = param_2;
  if (p_Var11 == param_2) {
    p_Var10 = *(_Hashtable **)(this + 8);
    if (param_2 == p_Var10) goto LAB_00258eb8;
    p_Var12 = p_Var6;
LAB_00258e38:
    do {
      if (p_Var6 != (_Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                     *)0x0) {
        _Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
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
      if (p_Var6 != (_Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                     *)0x0) {
        _Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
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
      goto LAB_00258e38;
    }
  }
  p_Var7 = *(_Hashtable **)this;
  if (*(_Hashtable **)this != param_2) {
    do {
      p_Var11 = p_Var7 + 0x38;
      _Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
      ::~_Hashtable((_Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                     *)p_Var7);
      p_Var7 = p_Var11;
    } while (param_2 != p_Var11);
    param_2 = *(_Hashtable **)this;
  }
LAB_00258eb8:
  if (param_2 != (_Hashtable *)0x0) {
    operator_delete(param_2);
  }
  *(_Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
    **)this = p_Var3;
  *(_Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
    **)(this + 8) = p_Var6;
  *(_Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
    **)(this + 0x10) = p_Var9;
  return;
}

