// 功能：构造 _Hashtable 对象。
// rea decompile_all
// name: std::_Hashtable<std::string,std::string,std::allocator<std::string>,std::__detail::_Identity,std::equal_to<std::string>,std::hash<std::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>::_Hashtable<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
// address: 0xee7350
// body: available
// range: 0xee7350-0xee74c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xee74c4 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Hashtable<std::string, std::string, std::allocator<std::string >, std::__detail::_Identity,
   std::equal_to<std::string >, std::hash<std::string >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<true, true, true>
   >::_Hashtable<__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > > >(__gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >,
   __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >, unsigned long, std::hash<std::string > const&, std::__detail::_Mod_range_hashing const&,
   std::__detail::_Default_ranged_hash const&, std::equal_to<std::string > const&,
   std::__detail::_Identity const&, std::allocator<std::string > const&) */

void std::
     _Hashtable<std::string,std::string,std::allocator<std::string>,std::__detail::_Identity,std::equal_to<std::string>,std::hash<std::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
     ::
     _Hashtable<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
               (_Hashtable<std::string,std::string,std::allocator<std::string>,std::__detail::_Identity,std::equal_to<std::string>,std::hash<std::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
                *param_1,string *param_2,string *param_3,ulong param_4)

{
  ulong uVar1;
  double dVar2;
  int iVar3;
  ulong uVar4;
  _Hashtable<std::string,std::string,std::allocator<std::string>,std::__detail::_Identity,std::equal_to<std::string>,std::hash<std::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
  *__s;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  _Hash_node *p_Var8;
  size_t __n;
  ulong uVar9;
  
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0x3f800000;
  __floatunditf((long)param_3 - (long)param_2 >> 3);
  dVar2 = (double)__trunctfdf2();
  uVar4 = (long)dVar2;
  if ((ulong)(long)dVar2 < param_4) {
    uVar4 = param_4;
  }
  uVar4 = __detail::_Prime_rehash_policy::_M_next_bkt
                    ((_Prime_rehash_policy *)(param_1 + 0x20),uVar4);
  *(ulong *)(param_1 + 8) = uVar4;
  if (uVar4 == 1) {
    __s = param_1 + 0x30;
    *(undefined8 *)__s = 0;
  }
  else {
    if (0x1fffffffffffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_alloc();
    }
    __s = operator_new(uVar4 << 3);
    memset(__s,0,uVar4 << 3);
  }
  *(_Hashtable<std::string,std::string,std::allocator<std::string>,std::__detail::_Identity,std::equal_to<std::string>,std::hash<std::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
    **)param_1 = __s;
  do {
    if (param_3 == param_2) {
      return;
    }
    uVar5 = _Hash_bytes(*(void **)param_2,*(ulong *)((long)*(void **)param_2 + -0x18),0xc70f6907);
    uVar9 = *(ulong *)(param_1 + 8);
    uVar4 = 0;
    if (uVar9 != 0) {
      uVar4 = uVar5 / uVar9;
    }
    uVar4 = uVar5 - uVar4 * uVar9;
    plVar6 = *(long **)(*(long *)param_1 + uVar4 * 8);
    if (plVar6 != (long *)0x0) {
      plVar6 = (long *)*plVar6;
      uVar7 = plVar6[2];
      do {
        if (uVar5 == uVar7) {
          __n = *(size_t *)((long)*(void **)param_2 + -0x18);
          if ((__n == *(size_t *)(plVar6[1] + -0x18)) &&
             (iVar3 = memcmp(*(void **)param_2,(void *)plVar6[1],__n), iVar3 == 0))
          goto LAB_00ee7474;
        }
        plVar6 = (long *)*plVar6;
        if (plVar6 == (long *)0x0) break;
        uVar7 = plVar6[2];
        uVar1 = 0;
        if (uVar9 != 0) {
          uVar1 = uVar7 / uVar9;
        }
      } while (uVar4 == uVar7 - uVar1 * uVar9);
    }
    p_Var8 = operator_new(0x18);
    *(undefined8 *)p_Var8 = 0;
    string::string((string *)(p_Var8 + 8),param_2);
    _M_insert_unique_node(param_1,uVar4,uVar5,p_Var8);
LAB_00ee7474:
    param_2 = param_2 + 8;
  } while( true );
}

