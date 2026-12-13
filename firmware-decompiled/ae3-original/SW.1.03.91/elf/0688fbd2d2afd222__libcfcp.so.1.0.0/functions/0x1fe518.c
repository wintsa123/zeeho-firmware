// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::_M_realloc_insert<cfcp_adv_channel_t_const&>
// address: 0x1fe518
// body: available
// range: 0x1fe518-0x1fe6b3 inclusive
// range: 0x1fe724-0x1fe72f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<cfcp_adv_channel_t, std::allocator<cfcp_adv_channel_t>
   >::_M_realloc_insert<cfcp_adv_channel_t const&>(__gnu_cxx::__normal_iterator<cfcp_adv_channel_t*,
   std::vector<cfcp_adv_channel_t, std::allocator<cfcp_adv_channel_t> > >, cfcp_adv_channel_t
   const&) */

void __thiscall
std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::
_M_realloc_insert<cfcp_adv_channel_t_const&>
          (vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *this,undefined8 param_2,
          type *param_3)

{
  vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *pvVar1;
  cfcp_adv_channel_t *pcVar2;
  undefined8 *puVar3;
  allocator *paVar4;
  cfcp_adv_channel_t *pcVar5;
  undefined8 local_40;
  vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *local_38;
  undefined8 local_28;
  cfcp_adv_channel_t *local_20;
  long local_18;
  ulong local_10;
  cfcp_adv_channel_t *local_8;
  
  local_40 = param_2;
  local_38 = this;
  local_10 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_28 = begin(local_38);
  local_18 = __gnu_cxx::operator-((__normal_iterator *)&local_40,(__normal_iterator *)&local_28);
  local_20 = (cfcp_adv_channel_t *)
             _Vector_base<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::_M_allocate
                       ((_Vector_base<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)
                        local_38,local_10);
  pvVar1 = local_38;
  pcVar5 = local_20 + local_18 * 4;
  local_8 = local_20;
  pcVar2 = forward<cfcp_adv_channel_t_const&>(param_3);
  allocator_traits<std::allocator<cfcp_adv_channel_t>>::
  construct<cfcp_adv_channel_t,cfcp_adv_channel_t_const&>((allocator *)pvVar1,pcVar5,pcVar2);
  local_8 = (cfcp_adv_channel_t *)0x0;
  pcVar5 = *(cfcp_adv_channel_t **)local_38;
  puVar3 = (undefined8 *)
           __gnu_cxx::
           __normal_iterator<cfcp_adv_channel_t*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>
           ::base((__normal_iterator<cfcp_adv_channel_t*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>
                   *)&local_40);
  pcVar2 = (cfcp_adv_channel_t *)*puVar3;
  paVar4 = (allocator *)
           _Vector_base<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::_M_get_Tp_allocator
                     ((_Vector_base<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)
                      local_38);
                    /* try { // try from 001fe5dc to 001fe61f has its CatchHandler @ 001fe6b4 */
  local_8 = __uninitialized_move_if_noexcept_a<cfcp_adv_channel_t*,cfcp_adv_channel_t*,std::allocator<cfcp_adv_channel_t>>
                      (pcVar5,pcVar2,local_20,paVar4);
  local_8 = local_8 + 4;
  puVar3 = (undefined8 *)
           __gnu_cxx::
           __normal_iterator<cfcp_adv_channel_t*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>
           ::base((__normal_iterator<cfcp_adv_channel_t*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>
                   *)&local_40);
  pcVar5 = (cfcp_adv_channel_t *)*puVar3;
  pcVar2 = *(cfcp_adv_channel_t **)(local_38 + 8);
  paVar4 = (allocator *)
           _Vector_base<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::_M_get_Tp_allocator
                     ((_Vector_base<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)
                      local_38);
  local_8 = __uninitialized_move_if_noexcept_a<cfcp_adv_channel_t*,cfcp_adv_channel_t*,std::allocator<cfcp_adv_channel_t>>
                      (pcVar5,pcVar2,local_8,paVar4);
  pcVar5 = *(cfcp_adv_channel_t **)local_38;
  pcVar2 = *(cfcp_adv_channel_t **)(local_38 + 8);
  paVar4 = (allocator *)
           _Vector_base<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::_M_get_Tp_allocator
                     ((_Vector_base<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)
                      local_38);
  _Destroy<cfcp_adv_channel_t*,cfcp_adv_channel_t>(pcVar5,pcVar2,paVar4);
  _Vector_base<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::_M_deallocate
            ((_Vector_base<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)local_38,
             *(cfcp_adv_channel_t **)local_38,*(long *)(local_38 + 0x10) - *(long *)local_38 >> 2);
  *(cfcp_adv_channel_t **)local_38 = local_20;
  *(cfcp_adv_channel_t **)(local_38 + 8) = local_8;
  *(cfcp_adv_channel_t **)(local_38 + 0x10) = local_20 + local_10 * 4;
  return;
}

