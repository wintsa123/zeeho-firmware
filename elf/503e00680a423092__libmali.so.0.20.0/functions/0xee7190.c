// 功能：功能未能确认；可见对 __detail::_Prime_rehash_policy::_M_need_rehash、__throw_bad_alloc 的调用。
// rea decompile_all
// name: std::_Hashtable<std::string,std::string,std::allocator<std::string>,std::__detail::_Identity,std::equal_to<std::string>,std::hash<std::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>::_M_insert_unique_node
// address: 0xee7190
// body: available
// range: 0xee7190-0xee734f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xee734c to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Hashtable<std::string, std::string, std::allocator<std::string >, std::__detail::_Identity,
   std::equal_to<std::string >, std::hash<std::string >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<true, true, true> >::_M_insert_unique_node(unsigned long,
   unsigned long, std::__detail::_Hash_node<std::string, true>*) */

_Hash_node * __thiscall
std::
_Hashtable<std::string,std::string,std::allocator<std::string>,std::__detail::_Identity,std::equal_to<std::string>,std::hash<std::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
::_M_insert_unique_node
          (_Hashtable<std::string,std::string,std::allocator<std::string>,std::__detail::_Identity,std::equal_to<std::string>,std::hash<std::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
           *this,ulong param_1,ulong param_2,_Hash_node *param_3)

{
  ulong uVar1;
  char cVar2;
  undefined8 *puVar3;
  _Hashtable<std::string,std::string,std::allocator<std::string>,std::__detail::_Identity,std::equal_to<std::string>,std::hash<std::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
  *__s;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  ulong extraout_x1;
  long lVar7;
  long lVar8;
  ulong uVar9;
  
  cVar2 = __detail::_Prime_rehash_policy::_M_need_rehash
                    ((_Prime_rehash_policy *)(this + 0x20),*(ulong *)(this + 8),
                     *(ulong *)(this + 0x18),1);
  if (cVar2 == '\0') {
    *(ulong *)(param_3 + 0x10) = param_2;
    lVar7 = param_1 << 3;
    puVar3 = *(undefined8 **)(*(long *)this + param_1 * 8);
joined_r0x00ee72f4:
    if (puVar3 == (undefined8 *)0x0) {
      *(undefined8 *)param_3 = *(undefined8 *)(this + 0x10);
      *(_Hash_node **)(this + 0x10) = param_3;
      if (*(long *)param_3 != 0) {
        uVar9 = *(ulong *)(*(long *)param_3 + 0x10);
        uVar6 = *(ulong *)(this + 8);
        uVar1 = 0;
        if (uVar6 != 0) {
          uVar1 = uVar9 / uVar6;
        }
        *(_Hash_node **)(*(long *)this + (uVar9 - uVar1 * uVar6) * 8) = param_3;
      }
      *(_Hashtable<std::string,std::string,std::allocator<std::string>,std::__detail::_Identity,std::equal_to<std::string>,std::hash<std::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
        **)(*(long *)this + lVar7) = this + 0x10;
    }
    else {
      *(undefined8 *)param_3 = *puVar3;
      **(undefined8 **)(*(long *)this + param_1 * 8) = param_3;
    }
    *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
    return param_3;
  }
  if (extraout_x1 == 1) {
    __s = this + 0x30;
    *(undefined8 *)__s = 0;
  }
  else {
    if (0x1fffffffffffffff < extraout_x1) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_alloc();
    }
    __s = operator_new(extraout_x1 << 3);
    memset(__s,0,extraout_x1 << 3);
  }
  plVar4 = *(long **)(this + 0x10);
  *(undefined8 *)(this + 0x10) = 0;
  lVar7 = 0;
joined_r0x00ee7260:
  plVar5 = plVar4;
  if (plVar4 != (long *)0x0) {
    do {
      plVar4 = (long *)*plVar5;
      uVar1 = 0;
      if (extraout_x1 != 0) {
        uVar1 = (ulong)plVar5[2] / extraout_x1;
      }
      lVar8 = plVar5[2] - uVar1 * extraout_x1;
      if (*(long **)(__s + lVar8 * 8) == (long *)0x0) {
        *plVar5 = *(long *)(this + 0x10);
        *(long **)(this + 0x10) = plVar5;
        *(_Hashtable<std::string,std::string,std::allocator<std::string>,std::__detail::_Identity,std::equal_to<std::string>,std::hash<std::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
          **)(__s + lVar8 * 8) = this + 0x10;
        if (*plVar5 != 0) goto code_r0x00ee72b0;
        lVar7 = lVar8;
      }
      else {
        *plVar5 = **(long **)(__s + lVar8 * 8);
        **(long **)(__s + lVar8 * 8) = (long)plVar5;
      }
      plVar5 = plVar4;
      if (plVar4 == (long *)0x0) break;
    } while( true );
  }
  if (*(_Hashtable<std::string,std::string,std::allocator<std::string>,std::__detail::_Identity,std::equal_to<std::string>,std::hash<std::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
        **)this != this + 0x30) {
    operator_delete(*(_Hashtable<std::string,std::string,std::allocator<std::string>,std::__detail::_Identity,std::equal_to<std::string>,std::hash<std::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
                      **)this);
  }
  uVar1 = 0;
  if (extraout_x1 != 0) {
    uVar1 = param_2 / extraout_x1;
  }
  *(_Hashtable<std::string,std::string,std::allocator<std::string>,std::__detail::_Identity,std::equal_to<std::string>,std::hash<std::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
    **)this = __s;
  *(ulong *)(this + 8) = extraout_x1;
  *(ulong *)(param_3 + 0x10) = param_2;
  param_1 = param_2 - uVar1 * extraout_x1;
  lVar7 = param_1 * 8;
  puVar3 = *(undefined8 **)(*(long *)this + param_1 * 8);
  goto joined_r0x00ee72f4;
code_r0x00ee72b0:
  *(long **)(__s + lVar7 * 8) = plVar5;
  lVar7 = lVar8;
  goto joined_r0x00ee7260;
}

