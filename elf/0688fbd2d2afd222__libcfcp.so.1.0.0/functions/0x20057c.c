// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<std::pair<std::__cxx11::string,unsigned_int>,std::allocator<std::pair<std::__cxx11::string,unsigned_int>>>::_M_realloc_insert<std::pair<std::__cxx11::string,unsigned_int>>
// address: 0x20057c
// body: available
// range: 0x20057c-0x200747 inclusive
// range: 0x2007c8-0x2007d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<std::pair<std::__cxx11::string, unsigned int>,
   std::allocator<std::pair<std::__cxx11::string, unsigned int> >
   >::_M_realloc_insert<std::pair<std::__cxx11::string, unsigned int>
   >(__gnu_cxx::__normal_iterator<std::pair<std::__cxx11::string, unsigned int>*,
   std::vector<std::pair<std::__cxx11::string, unsigned int>,
   std::allocator<std::pair<std::__cxx11::string, unsigned int> > > >,
   std::pair<std::__cxx11::string, unsigned int>&&) */

void __thiscall
std::
vector<std::pair<std::__cxx11::string,unsigned_int>,std::allocator<std::pair<std::__cxx11::string,unsigned_int>>>
::_M_realloc_insert<std::pair<std::__cxx11::string,unsigned_int>>
          (vector<std::pair<std::__cxx11::string,unsigned_int>,std::allocator<std::pair<std::__cxx11::string,unsigned_int>>>
           *this,undefined8 param_2,type *param_3)

{
  vector<std::pair<std::__cxx11::string,unsigned_int>,std::allocator<std::pair<std::__cxx11::string,unsigned_int>>>
  *pvVar1;
  pair *ppVar2;
  undefined8 *puVar3;
  allocator *paVar4;
  pair *ppVar5;
  undefined8 local_40;
  vector<std::pair<std::__cxx11::string,unsigned_int>,std::allocator<std::pair<std::__cxx11::string,unsigned_int>>>
  *local_38;
  undefined8 local_28;
  pair *local_20;
  long local_18;
  ulong local_10;
  pair *local_8;
  
  local_40 = param_2;
  local_38 = this;
  local_10 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_28 = begin(local_38);
  local_18 = __gnu_cxx::operator-((__normal_iterator *)&local_40,(__normal_iterator *)&local_28);
  local_20 = (pair *)_Vector_base<std::pair<std::__cxx11::string,unsigned_int>,std::allocator<std::pair<std::__cxx11::string,unsigned_int>>>
                     ::_M_allocate((_Vector_base<std::pair<std::__cxx11::string,unsigned_int>,std::allocator<std::pair<std::__cxx11::string,unsigned_int>>>
                                    *)local_38,local_10);
  pvVar1 = local_38;
  ppVar5 = local_20 + local_18 * 0x28;
  local_8 = local_20;
  ppVar2 = forward<std::pair<std::__cxx11::string,unsigned_int>>(param_3);
                    /* try { // try from 0020061c to 00200693 has its CatchHandler @ 00200748 */
  allocator_traits<std::allocator<std::pair<std::__cxx11::string,unsigned_int>>>::
  construct<std::pair<std::__cxx11::string,unsigned_int>,std::pair<std::__cxx11::string,unsigned_int>>
            ((allocator *)pvVar1,ppVar5,ppVar2);
  local_8 = (pair *)0x0;
  ppVar5 = *(pair **)local_38;
  puVar3 = (undefined8 *)
           __gnu_cxx::
           __normal_iterator<std::pair<std::__cxx11::string,unsigned_int>*,std::vector<std::pair<std::__cxx11::string,unsigned_int>,std::allocator<std::pair<std::__cxx11::string,unsigned_int>>>>
           ::base((__normal_iterator<std::pair<std::__cxx11::string,unsigned_int>*,std::vector<std::pair<std::__cxx11::string,unsigned_int>,std::allocator<std::pair<std::__cxx11::string,unsigned_int>>>>
                   *)&local_40);
  ppVar2 = (pair *)*puVar3;
  paVar4 = (allocator *)
           _Vector_base<std::pair<std::__cxx11::string,unsigned_int>,std::allocator<std::pair<std::__cxx11::string,unsigned_int>>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<std::pair<std::__cxx11::string,unsigned_int>,std::allocator<std::pair<std::__cxx11::string,unsigned_int>>>
                       *)local_38);
  local_8 = __uninitialized_move_if_noexcept_a<std::pair<std::__cxx11::string,unsigned_int>*,std::pair<std::__cxx11::string,unsigned_int>*,std::allocator<std::pair<std::__cxx11::string,unsigned_int>>>
                      (ppVar5,ppVar2,local_20,paVar4);
  local_8 = local_8 + 0x28;
  puVar3 = (undefined8 *)
           __gnu_cxx::
           __normal_iterator<std::pair<std::__cxx11::string,unsigned_int>*,std::vector<std::pair<std::__cxx11::string,unsigned_int>,std::allocator<std::pair<std::__cxx11::string,unsigned_int>>>>
           ::base((__normal_iterator<std::pair<std::__cxx11::string,unsigned_int>*,std::vector<std::pair<std::__cxx11::string,unsigned_int>,std::allocator<std::pair<std::__cxx11::string,unsigned_int>>>>
                   *)&local_40);
  ppVar5 = (pair *)*puVar3;
  ppVar2 = *(pair **)(local_38 + 8);
  paVar4 = (allocator *)
           _Vector_base<std::pair<std::__cxx11::string,unsigned_int>,std::allocator<std::pair<std::__cxx11::string,unsigned_int>>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<std::pair<std::__cxx11::string,unsigned_int>,std::allocator<std::pair<std::__cxx11::string,unsigned_int>>>
                       *)local_38);
  local_8 = __uninitialized_move_if_noexcept_a<std::pair<std::__cxx11::string,unsigned_int>*,std::pair<std::__cxx11::string,unsigned_int>*,std::allocator<std::pair<std::__cxx11::string,unsigned_int>>>
                      (ppVar5,ppVar2,local_8,paVar4);
  ppVar5 = *(pair **)local_38;
  ppVar2 = *(pair **)(local_38 + 8);
  paVar4 = (allocator *)
           _Vector_base<std::pair<std::__cxx11::string,unsigned_int>,std::allocator<std::pair<std::__cxx11::string,unsigned_int>>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<std::pair<std::__cxx11::string,unsigned_int>,std::allocator<std::pair<std::__cxx11::string,unsigned_int>>>
                       *)local_38);
  _Destroy<std::pair<std::__cxx11::string,unsigned_int>*,std::pair<std::__cxx11::string,unsigned_int>>
            (ppVar5,ppVar2,paVar4);
  _Vector_base<std::pair<std::__cxx11::string,unsigned_int>,std::allocator<std::pair<std::__cxx11::string,unsigned_int>>>
  ::_M_deallocate((_Vector_base<std::pair<std::__cxx11::string,unsigned_int>,std::allocator<std::pair<std::__cxx11::string,unsigned_int>>>
                   *)local_38,*(pair **)local_38,
                  (*(long *)(local_38 + 0x10) - *(long *)local_38 >> 3) * -0x3333333333333333);
  *(pair **)local_38 = local_20;
  *(pair **)(local_38 + 8) = local_8;
  *(pair **)(local_38 + 0x10) = local_20 + local_10 * 0x28;
  return;
}

