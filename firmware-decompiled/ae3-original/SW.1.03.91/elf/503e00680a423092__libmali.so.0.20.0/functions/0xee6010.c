// 功能：功能未能确认；可见对 _Hash_bytes、memcmp 的调用。
// rea decompile_all
// name: std::_Hashtable<std::string,std::string,std::allocator<std::string>,std::__detail::_Identity,std::equal_to<std::string>,std::hash<std::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>::count
// address: 0xee6010
// body: available
// range: 0xee6010-0xee60f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Hashtable<std::string, std::string, std::allocator<std::string >, std::__detail::_Identity,
   std::equal_to<std::string >, std::hash<std::string >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<true, true, true> >::count(std::string const&) const */

long __thiscall
std::
_Hashtable<std::string,std::string,std::allocator<std::string>,std::__detail::_Identity,std::equal_to<std::string>,std::hash<std::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
::count(_Hashtable<std::string,std::string,std::allocator<std::string>,std::__detail::_Identity,std::equal_to<std::string>,std::hash<std::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
        *this,string *param_1)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  size_t __n;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  
  uVar3 = _Hash_bytes(*(void **)param_1,*(ulong *)((long)*(void **)param_1 + -0x18),0xc70f6907);
  uVar7 = *(ulong *)(this + 8);
  uVar6 = 0;
  if (uVar7 != 0) {
    uVar6 = uVar3 / uVar7;
  }
  lVar8 = uVar3 - uVar6 * uVar7;
  plVar4 = *(long **)(*(long *)this + lVar8 * 8);
  if (plVar4 == (long *)0x0) {
    return 0;
  }
  plVar4 = (long *)*plVar4;
  lVar5 = 0;
  if (plVar4 != (long *)0x0) {
    uVar6 = plVar4[2];
    lVar5 = 0;
    do {
      if (uVar3 == uVar6) {
        __n = *(size_t *)((long)*(void **)param_1 + -0x18);
        if ((__n != *(size_t *)(plVar4[1] + -0x18)) ||
           (iVar2 = memcmp(*(void **)param_1,(void *)plVar4[1],__n), iVar2 != 0)) goto LAB_00ee6078;
        lVar5 = lVar5 + 1;
      }
      else {
LAB_00ee6078:
        if (lVar5 != 0) break;
      }
      plVar4 = (long *)*plVar4;
      if (plVar4 == (long *)0x0) break;
      uVar6 = plVar4[2];
      uVar1 = 0;
      if (uVar7 != 0) {
        uVar1 = uVar6 / uVar7;
      }
    } while (lVar8 == uVar6 - uVar1 * uVar7);
  }
  return lVar5;
}

