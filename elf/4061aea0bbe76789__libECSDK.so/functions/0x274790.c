// 功能：_Map_base：按下标访问元素。
// rea decompile_all
// name: std::__detail::_Map_base<int,std::pair<int_const,std::vector<int,std::allocator<int>>>,std::allocator<std::pair<int_const,std::vector<int,std::allocator<int>>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>::operator[]
// address: 0x274790
// body: available
// range: 0x274790-0x274877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__detail::_Map_base<int, std::pair<int const, std::vector<int, std::allocator<int> > >,
   std::allocator<std::pair<int const, std::vector<int, std::allocator<int> > > >,
   std::__detail::_Select1st, std::equal_to<int>, std::hash<int>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, false, true>, true>::operator[](int const&) */

long __thiscall
std::__detail::
_Map_base<int,std::pair<int_const,std::vector<int,std::allocator<int>>>,std::allocator<std::pair<int_const,std::vector<int,std::allocator<int>>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
::operator[](_Map_base<int,std::pair<int_const,std::vector<int,std::allocator<int>>>,std::allocator<std::pair<int_const,std::vector<int,std::allocator<int>>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
             *this,int *param_1)

{
  ulong uVar1;
  ulong uVar2;
  _Hash_node *p_Var3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  int iVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  
  uVar1 = *(ulong *)(this + 8);
  uVar10 = (ulong)*param_1;
  uVar9 = 0;
  if (uVar1 != 0) {
    uVar9 = uVar10 / uVar1;
  }
  uVar9 = uVar10 - uVar9 * uVar1;
  plVar8 = *(long **)(*(long *)this + uVar9 * 8);
  if (plVar8 != (long *)0x0) {
    iVar7 = (int)((long *)*plVar8)[1];
    plVar5 = (long *)*plVar8;
    do {
      plVar6 = plVar5;
      if (*param_1 == iVar7) {
        if (*plVar8 != 0) {
          return *plVar8 + 0x10;
        }
        break;
      }
      plVar5 = (long *)*plVar6;
      if (plVar5 == (long *)0x0) break;
      iVar7 = *(int *)(plVar5 + 1);
      uVar2 = 0;
      if (uVar1 != 0) {
        uVar2 = (ulong)(long)iVar7 / uVar1;
      }
      plVar8 = plVar6;
    } while (uVar9 == (long)iVar7 - uVar2 * uVar1);
  }
  p_Var3 = operator_new(0x28);
  iVar7 = *param_1;
  *(undefined8 *)p_Var3 = 0;
  *(int *)(p_Var3 + 8) = iVar7;
  *(undefined8 *)(p_Var3 + 0x10) = 0;
  *(undefined8 *)(p_Var3 + 0x18) = 0;
  *(undefined8 *)(p_Var3 + 0x20) = 0;
  lVar4 = _Hashtable<int,std::pair<int_const,std::vector<int,std::allocator<int>>>,std::allocator<std::pair<int_const,std::vector<int,std::allocator<int>>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
          ::_M_insert_unique_node
                    ((_Hashtable<int,std::pair<int_const,std::vector<int,std::allocator<int>>>,std::allocator<std::pair<int_const,std::vector<int,std::allocator<int>>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                      *)this,uVar9,uVar10,p_Var3);
  return lVar4 + 0x10;
}

