// 功能：功能未能确认；可见对 std::__throw_system_error 的调用。
// rea decompile_all
// name: FUN_0023f634
// address: 0x23f634
// body: available
// range: 0x23f634-0x23f637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0023f704) */
/* WARNING: Removing unreachable block (ram,0x0023f714) */
/* WARNING: Removing unreachable block (ram,0x0023f724) */

undefined1 FUN_0023f634(pthread_mutex_t *param_1,int param_2)

{
  ulong uVar1;
  int iVar2;
  undefined1 *puVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  undefined1 uVar9;
  int iStack_4;
  
  iStack_4 = param_2;
  iVar2 = pthread_mutex_lock(param_1);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  uVar6 = param_1[0xe].__align;
  uVar1 = 0;
  if (uVar6 != 0) {
    uVar1 = (ulong)(long)iStack_4 / uVar6;
  }
  lVar7 = (long)iStack_4 - uVar1 * uVar6;
  plVar8 = *(long **)(*(long *)((long)param_1 + 0x228) + lVar7 * 8);
  if (plVar8 == (long *)0x0) {
    uVar9 = 0;
  }
  else {
    iVar2 = (int)((long *)*plVar8)[1];
    plVar4 = (long *)*plVar8;
    do {
      plVar5 = plVar4;
      if (iVar2 == iStack_4) {
        if (*plVar8 != 0) {
          puVar3 = (undefined1 *)
                   std::__detail::
                   _Map_base<int,std::pair<int_const,bool>,std::allocator<std::pair<int_const,bool>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                   ::operator[]((_Map_base<int,std::pair<int_const,bool>,std::allocator<std::pair<int_const,bool>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                                 *)((long)param_1 + 0x228),&iStack_4);
          uVar9 = *puVar3;
          goto LAB_0023f6e0;
        }
        break;
      }
      plVar4 = (long *)*plVar5;
      if (plVar4 == (long *)0x0) break;
      iVar2 = (int)plVar4[1];
      uVar1 = 0;
      if (uVar6 != 0) {
        uVar1 = (ulong)(long)iVar2 / uVar6;
      }
      plVar8 = plVar5;
    } while ((long)iVar2 - uVar1 * uVar6 == lVar7);
    uVar9 = 0;
  }
LAB_0023f6e0:
  pthread_mutex_unlock(param_1);
  return uVar9;
}

