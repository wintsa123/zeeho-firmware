// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>::_M_realloc_insert<mmi::cp::CpWaitItem>
// address: 0x1ff8a8
// body: available
// range: 0x1ff8a8-0x1ffa73 inclusive
// range: 0x1ffaf4-0x1ffaff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<mmi::cp::CpWaitItem, std::allocator<mmi::cp::CpWaitItem>
   >::_M_realloc_insert<mmi::cp::CpWaitItem>(__gnu_cxx::__normal_iterator<mmi::cp::CpWaitItem*,
   std::vector<mmi::cp::CpWaitItem, std::allocator<mmi::cp::CpWaitItem> > >, mmi::cp::CpWaitItem&&)
    */

void __thiscall
std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>::
_M_realloc_insert<mmi::cp::CpWaitItem>
          (vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>> *this,undefined8 param_2,
          type *param_3)

{
  vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>> *pvVar1;
  CpWaitItem *pCVar2;
  undefined8 *puVar3;
  allocator *paVar4;
  CpWaitItem *pCVar5;
  undefined8 local_40;
  vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>> *local_38;
  undefined8 local_28;
  CpWaitItem *local_20;
  long local_18;
  ulong local_10;
  CpWaitItem *local_8;
  
  local_40 = param_2;
  local_38 = this;
  local_10 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_28 = begin(local_38);
  local_18 = __gnu_cxx::operator-((__normal_iterator *)&local_40,(__normal_iterator *)&local_28);
  local_20 = (CpWaitItem *)
             _Vector_base<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>::_M_allocate
                       ((_Vector_base<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>> *)
                        local_38,local_10);
  pvVar1 = local_38;
  pCVar5 = local_20 + local_18 * 0x30;
  local_8 = local_20;
  pCVar2 = forward<mmi::cp::CpWaitItem>(param_3);
  allocator_traits<std::allocator<mmi::cp::CpWaitItem>>::
  construct<mmi::cp::CpWaitItem,mmi::cp::CpWaitItem>((allocator *)pvVar1,pCVar5,pCVar2);
  local_8 = (CpWaitItem *)0x0;
  pCVar5 = *(CpWaitItem **)local_38;
  puVar3 = (undefined8 *)
           __gnu_cxx::
           __normal_iterator<mmi::cp::CpWaitItem*,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>
           ::base((__normal_iterator<mmi::cp::CpWaitItem*,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>
                   *)&local_40);
  pCVar2 = (CpWaitItem *)*puVar3;
  paVar4 = (allocator *)
           _Vector_base<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>::
           _M_get_Tp_allocator((_Vector_base<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>
                                *)local_38);
                    /* try { // try from 001ff97c to 001ff9bf has its CatchHandler @ 001ffa74 */
  local_8 = __uninitialized_move_if_noexcept_a<mmi::cp::CpWaitItem*,mmi::cp::CpWaitItem*,std::allocator<mmi::cp::CpWaitItem>>
                      (pCVar5,pCVar2,local_20,paVar4);
  local_8 = local_8 + 0x30;
  puVar3 = (undefined8 *)
           __gnu_cxx::
           __normal_iterator<mmi::cp::CpWaitItem*,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>
           ::base((__normal_iterator<mmi::cp::CpWaitItem*,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>
                   *)&local_40);
  pCVar5 = (CpWaitItem *)*puVar3;
  pCVar2 = *(CpWaitItem **)(local_38 + 8);
  paVar4 = (allocator *)
           _Vector_base<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>::
           _M_get_Tp_allocator((_Vector_base<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>
                                *)local_38);
  local_8 = __uninitialized_move_if_noexcept_a<mmi::cp::CpWaitItem*,mmi::cp::CpWaitItem*,std::allocator<mmi::cp::CpWaitItem>>
                      (pCVar5,pCVar2,local_8,paVar4);
  pCVar5 = *(CpWaitItem **)local_38;
  pCVar2 = *(CpWaitItem **)(local_38 + 8);
  paVar4 = (allocator *)
           _Vector_base<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>::
           _M_get_Tp_allocator((_Vector_base<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>
                                *)local_38);
  _Destroy<mmi::cp::CpWaitItem*,mmi::cp::CpWaitItem>(pCVar5,pCVar2,paVar4);
  _Vector_base<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>::_M_deallocate
            ((_Vector_base<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>> *)local_38,
             *(CpWaitItem **)local_38,
             (*(long *)(local_38 + 0x10) - *(long *)local_38 >> 4) * -0x5555555555555555);
  *(CpWaitItem **)local_38 = local_20;
  *(CpWaitItem **)(local_38 + 8) = local_8;
  *(CpWaitItem **)(local_38 + 0x10) = local_20 + local_10 * 0x30;
  return;
}

