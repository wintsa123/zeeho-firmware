// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<S19Segment,std::allocator<S19Segment>>::_M_realloc_insert<S19Segment>
// address: 0x2a5e64
// body: available
// range: 0x2a5e64-0x2a5fff inclusive
// range: 0x2a6070-0x2a607b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<S19Segment, std::allocator<S19Segment>
   >::_M_realloc_insert<S19Segment>(__gnu_cxx::__normal_iterator<S19Segment*,
   std::vector<S19Segment, std::allocator<S19Segment> > >, S19Segment&&) */

void __thiscall
std::vector<S19Segment,std::allocator<S19Segment>>::_M_realloc_insert<S19Segment>
          (vector<S19Segment,std::allocator<S19Segment>> *this,undefined8 param_2,type *param_3)

{
  vector<S19Segment,std::allocator<S19Segment>> *pvVar1;
  S19Segment *pSVar2;
  undefined8 *puVar3;
  allocator *paVar4;
  S19Segment *pSVar5;
  undefined8 local_40;
  vector<S19Segment,std::allocator<S19Segment>> *local_38;
  undefined8 local_28;
  S19Segment *local_20;
  long local_18;
  ulong local_10;
  S19Segment *local_8;
  
  local_40 = param_2;
  local_38 = this;
  local_10 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_28 = begin(local_38);
  local_18 = __gnu_cxx::operator-((__normal_iterator *)&local_40,(__normal_iterator *)&local_28);
  local_20 = (S19Segment *)
             _Vector_base<S19Segment,std::allocator<S19Segment>>::_M_allocate
                       ((_Vector_base<S19Segment,std::allocator<S19Segment>> *)local_38,local_10);
  pvVar1 = local_38;
  pSVar5 = local_20 + local_18 * 8;
  local_8 = local_20;
  pSVar2 = forward<S19Segment>(param_3);
  allocator_traits<std::allocator<S19Segment>>::construct<S19Segment,S19Segment>
            ((allocator *)pvVar1,pSVar5,pSVar2);
  local_8 = (S19Segment *)0x0;
  pSVar5 = *(S19Segment **)local_38;
  puVar3 = (undefined8 *)
           __gnu_cxx::
           __normal_iterator<S19Segment*,std::vector<S19Segment,std::allocator<S19Segment>>>::base
                     ((__normal_iterator<S19Segment*,std::vector<S19Segment,std::allocator<S19Segment>>>
                       *)&local_40);
  pSVar2 = (S19Segment *)*puVar3;
  paVar4 = (allocator *)
           _Vector_base<S19Segment,std::allocator<S19Segment>>::_M_get_Tp_allocator
                     ((_Vector_base<S19Segment,std::allocator<S19Segment>> *)local_38);
                    /* try { // try from 002a5f28 to 002a5f6b has its CatchHandler @ 002a6000 */
  local_8 = __uninitialized_move_if_noexcept_a<S19Segment*,S19Segment*,std::allocator<S19Segment>>
                      (pSVar5,pSVar2,local_20,paVar4);
  local_8 = local_8 + 8;
  puVar3 = (undefined8 *)
           __gnu_cxx::
           __normal_iterator<S19Segment*,std::vector<S19Segment,std::allocator<S19Segment>>>::base
                     ((__normal_iterator<S19Segment*,std::vector<S19Segment,std::allocator<S19Segment>>>
                       *)&local_40);
  pSVar5 = (S19Segment *)*puVar3;
  pSVar2 = *(S19Segment **)(local_38 + 8);
  paVar4 = (allocator *)
           _Vector_base<S19Segment,std::allocator<S19Segment>>::_M_get_Tp_allocator
                     ((_Vector_base<S19Segment,std::allocator<S19Segment>> *)local_38);
  local_8 = __uninitialized_move_if_noexcept_a<S19Segment*,S19Segment*,std::allocator<S19Segment>>
                      (pSVar5,pSVar2,local_8,paVar4);
  pSVar5 = *(S19Segment **)local_38;
  pSVar2 = *(S19Segment **)(local_38 + 8);
  paVar4 = (allocator *)
           _Vector_base<S19Segment,std::allocator<S19Segment>>::_M_get_Tp_allocator
                     ((_Vector_base<S19Segment,std::allocator<S19Segment>> *)local_38);
  _Destroy<S19Segment*,S19Segment>(pSVar5,pSVar2,paVar4);
  _Vector_base<S19Segment,std::allocator<S19Segment>>::_M_deallocate
            ((_Vector_base<S19Segment,std::allocator<S19Segment>> *)local_38,
             *(S19Segment **)local_38,*(long *)(local_38 + 0x10) - *(long *)local_38 >> 3);
  *(S19Segment **)local_38 = local_20;
  *(S19Segment **)(local_38 + 8) = local_8;
  *(S19Segment **)(local_38 + 0x10) = local_20 + local_10 * 8;
  return;
}

