// 功能：功能未能确认；可见对 std::__detail::_Prime_rehash_policy::_M_need_rehash、_M_rehash 的调用。
// rea decompile_all
// name: std::_Hashtable<mmi::notification::NotificationID2,std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>,std::allocator<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>>,std::__detail::_Select1st,std::equal_to<mmi::notification::NotificationID2>,std::hash<mmi::notification::NotificationID2>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>::_M_insert_unique_node
// address: 0x5ecb00
// body: available
// range: 0x5ecb00-0x5ecbf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Hashtable<mmi::notification::NotificationID2, std::pair<mmi::notification::NotificationID2
   const, mmi::notification::NotificationInfoConfig>,
   std::allocator<std::pair<mmi::notification::NotificationID2 const,
   mmi::notification::NotificationInfoConfig> >, std::__detail::_Select1st,
   std::equal_to<mmi::notification::NotificationID2>, std::hash<mmi::notification::NotificationID2>,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<false, false, true>
   >::_M_insert_unique_node(unsigned long, unsigned long,
   std::__detail::_Hash_node<std::pair<mmi::notification::NotificationID2 const,
   mmi::notification::NotificationInfoConfig>, false>*) */

_Hash_node * __thiscall
std::
_Hashtable<mmi::notification::NotificationID2,std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>,std::allocator<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>>,std::__detail::_Select1st,std::equal_to<mmi::notification::NotificationID2>,std::hash<mmi::notification::NotificationID2>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
::_M_insert_unique_node
          (_Hashtable<mmi::notification::NotificationID2,std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>,std::allocator<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>>,std::__detail::_Select1st,std::equal_to<mmi::notification::NotificationID2>,std::hash<mmi::notification::NotificationID2>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
           *this,ulong param_1,ulong param_2,_Hash_node *param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  
  auVar6 = std::__detail::_Prime_rehash_policy::_M_need_rehash
                     ((ulong)(this + 0x20),*(ulong *)(this + 8),*(ulong *)(this + 0x18));
  if ((auVar6._0_8_ & 0xff) != 0) {
                    /* try { // try from 005ecb4c to 005ecb4f has its CatchHandler @ 005ecbf8 */
    _M_rehash((ulong)this,auVar6._8_8_);
    uVar2 = *(ulong *)(this + 8);
    uVar1 = 0;
    if (uVar2 != 0) {
      uVar1 = param_2 / uVar2;
    }
    param_1 = param_2 - uVar1 * uVar2;
  }
  puVar3 = *(undefined8 **)(*(long *)this + param_1 * 8);
  if (puVar3 != (undefined8 *)0x0) {
    *(undefined8 *)param_3 = *puVar3;
    **(undefined8 **)(*(long *)this + param_1 * 8) = param_3;
    *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
    return param_3;
  }
  *(undefined8 *)param_3 = *(undefined8 *)(this + 0x10);
  *(_Hash_node **)(this + 0x10) = param_3;
  if (*(long *)param_3 == 0) {
    lVar4 = *(long *)this;
  }
  else {
    uVar5 = (ulong)*(uint *)(*(long *)param_3 + 8);
    lVar4 = *(long *)this;
    uVar1 = *(ulong *)(this + 8);
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = uVar5 / uVar1;
    }
    *(_Hash_node **)(lVar4 + (uVar5 - uVar2 * uVar1) * 8) = param_3;
  }
  *(_Hashtable<mmi::notification::NotificationID2,std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>,std::allocator<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>>,std::__detail::_Select1st,std::equal_to<mmi::notification::NotificationID2>,std::hash<mmi::notification::NotificationID2>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
    **)(lVar4 + param_1 * 8) = this + 0x10;
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  return param_3;
}

