// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>,std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>>::_M_realloc_insert<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>
// address: 0x29683c
// body: available
// range: 0x29683c-0x2969d7 inclusive
// range: 0x296a48-0x296a53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<std::unique_ptr<mmi::upgrade::IUpgradeComponent,
   std::default_delete<mmi::upgrade::IUpgradeComponent> >,
   std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,
   std::default_delete<mmi::upgrade::IUpgradeComponent> > >
   >::_M_realloc_insert<std::unique_ptr<mmi::upgrade::IUpgradeComponent,
   std::default_delete<mmi::upgrade::IUpgradeComponent> >
   >(__gnu_cxx::__normal_iterator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,
   std::default_delete<mmi::upgrade::IUpgradeComponent> >*,
   std::vector<std::unique_ptr<mmi::upgrade::IUpgradeComponent,
   std::default_delete<mmi::upgrade::IUpgradeComponent> >,
   std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,
   std::default_delete<mmi::upgrade::IUpgradeComponent> > > > >,
   std::unique_ptr<mmi::upgrade::IUpgradeComponent,
   std::default_delete<mmi::upgrade::IUpgradeComponent> >&&) */

void __thiscall
std::
vector<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>,std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>>
::
_M_realloc_insert<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>
          (vector<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>,std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>>
           *this,undefined8 param_2,type *param_3)

{
  vector<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>,std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>>
  *pvVar1;
  unique_ptr *puVar2;
  undefined8 *puVar3;
  allocator *paVar4;
  unique_ptr *puVar5;
  undefined8 local_40;
  vector<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>,std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>>
  *local_38;
  undefined8 local_28;
  unique_ptr *local_20;
  long local_18;
  ulong local_10;
  unique_ptr *local_8;
  
  local_40 = param_2;
  local_38 = this;
  local_10 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_28 = begin(local_38);
  local_18 = __gnu_cxx::operator-((__normal_iterator *)&local_40,(__normal_iterator *)&local_28);
  local_20 = (unique_ptr *)
             _Vector_base<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>,std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>>
             ::_M_allocate((_Vector_base<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>,std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>>
                            *)local_38,local_10);
  pvVar1 = local_38;
  puVar5 = local_20 + local_18 * 8;
  local_8 = local_20;
  puVar2 = forward<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>
                     (param_3);
  allocator_traits<std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>>
  ::
  construct<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>,std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>
            ((allocator *)pvVar1,puVar5,puVar2);
  local_8 = (unique_ptr *)0x0;
  puVar5 = *(unique_ptr **)local_38;
  puVar3 = (undefined8 *)
           __gnu_cxx::
           __normal_iterator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>*,std::vector<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>,std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>>>
           ::base((__normal_iterator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>*,std::vector<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>,std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>>>
                   *)&local_40);
  puVar2 = (unique_ptr *)*puVar3;
  paVar4 = (allocator *)
           _Vector_base<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>,std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>,std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>>
                       *)local_38);
                    /* try { // try from 00296900 to 00296943 has its CatchHandler @ 002969d8 */
  local_8 = __uninitialized_move_if_noexcept_a<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>*,std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>*,std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>>
                      (puVar5,puVar2,local_20,paVar4);
  local_8 = local_8 + 8;
  puVar3 = (undefined8 *)
           __gnu_cxx::
           __normal_iterator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>*,std::vector<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>,std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>>>
           ::base((__normal_iterator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>*,std::vector<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>,std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>>>
                   *)&local_40);
  puVar5 = (unique_ptr *)*puVar3;
  puVar2 = *(unique_ptr **)(local_38 + 8);
  paVar4 = (allocator *)
           _Vector_base<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>,std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>,std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>>
                       *)local_38);
  local_8 = __uninitialized_move_if_noexcept_a<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>*,std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>*,std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>>
                      (puVar5,puVar2,local_8,paVar4);
  puVar5 = *(unique_ptr **)local_38;
  puVar2 = *(unique_ptr **)(local_38 + 8);
  paVar4 = (allocator *)
           _Vector_base<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>,std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>,std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>>
                       *)local_38);
  _Destroy<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>*,std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>
            (puVar5,puVar2,paVar4);
  _Vector_base<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>,std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>>
  ::_M_deallocate((_Vector_base<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>,std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>>
                   *)local_38,*(unique_ptr **)local_38,
                  *(long *)(local_38 + 0x10) - *(long *)local_38 >> 3);
  *(unique_ptr **)local_38 = local_20;
  *(unique_ptr **)(local_38 + 8) = local_8;
  *(unique_ptr **)(local_38 + 0x10) = local_20 + local_10 * 8;
  return;
}

