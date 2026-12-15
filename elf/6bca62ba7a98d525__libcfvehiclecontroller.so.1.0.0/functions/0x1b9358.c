// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x10 处的操作。
// rea decompile_all
// name: std::_Hashtable<mmi::notification::NotificationID2,std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>,std::allocator<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>>,std::__detail::_Select1st,std::equal_to<mmi::notification::NotificationID2>,std::hash<mmi::notification::NotificationID2>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>::_M_rehash
// address: 0x1b9358
// body: available
// range: 0x1b9358-0x1b943b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Hashtable<mmi::notification::NotificationID2, std::pair<mmi::notification::NotificationID2
   const, mmi::notification::NotificationInfoConfig>,
   std::allocator<std::pair<mmi::notification::NotificationID2 const,
   mmi::notification::NotificationInfoConfig> >, std::__detail::_Select1st,
   std::equal_to<mmi::notification::NotificationID2>, std::hash<mmi::notification::NotificationID2>,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<false, false, true>
   >::_M_rehash(unsigned long, unsigned long const&) */

void std::
     _Hashtable<mmi::notification::NotificationID2,std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>,std::allocator<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>>,std::__detail::_Select1st,std::equal_to<mmi::notification::NotificationID2>,std::hash<mmi::notification::NotificationID2>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
     ::_M_rehash(ulong param_1,ulong *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  
  if (param_2 == (ulong *)0x1) {
    puVar2 = (undefined8 *)(param_1 + 0x30);
    *puVar2 = 0;
  }
  else {
                    /* try { // try from 001b9380 to 001b9383 has its CatchHandler @ 001b943c */
    puVar2 = (undefined8 *)FUN_001a9148(param_2);
  }
  plVar3 = *(long **)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = 0;
  if (plVar3 != (long *)0x0) {
    lVar6 = 0;
LAB_001b93bc:
    do {
      plVar5 = (long *)*plVar3;
      uVar1 = 0;
      if (param_2 != (ulong *)0x0) {
        uVar1 = (ulong)*(uint *)(plVar3 + 1) / (ulong)param_2;
      }
      lVar4 = (ulong)*(uint *)(plVar3 + 1) - uVar1 * (long)param_2;
      if ((long *)puVar2[lVar4] == (long *)0x0) {
        *plVar3 = *(long *)(param_1 + 0x10);
        *(long **)(param_1 + 0x10) = plVar3;
        puVar2[lVar4] = param_1 + 0x10;
        if (*plVar3 != 0) {
          puVar2[lVar6] = plVar3;
          plVar3 = plVar5;
          lVar6 = lVar4;
          if (plVar5 == (long *)0x0) break;
          goto LAB_001b93bc;
        }
        lVar6 = lVar4;
      }
      else {
        *plVar3 = *(long *)puVar2[lVar4];
        *(long **)puVar2[lVar4] = plVar3;
      }
      plVar3 = plVar5;
    } while (plVar5 != (long *)0x0);
  }
  if (*(void **)param_1 != (void *)(param_1 + 0x30)) {
    operator_delete(*(void **)param_1);
  }
  *(undefined8 **)param_1 = puVar2;
  *(ulong **)(param_1 + 8) = param_2;
  return;
}

