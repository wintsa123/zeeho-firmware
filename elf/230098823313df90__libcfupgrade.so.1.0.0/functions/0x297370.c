// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)(),std::allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>>::_M_realloc_insert<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>
// address: 0x297370
// body: available
// range: 0x297370-0x29750b inclusive
// range: 0x29757c-0x297587 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<UpgradeStatus (mmi::upgrade::IUpgradeComponent::*)(),
   std::allocator<UpgradeStatus (mmi::upgrade::IUpgradeComponent::*)()>
   >::_M_realloc_insert<UpgradeStatus
   (mmi::upgrade::IUpgradeComponent::*)()>(__gnu_cxx::__normal_iterator<UpgradeStatus
   (mmi::upgrade::IUpgradeComponent::**)(), std::vector<UpgradeStatus
   (mmi::upgrade::IUpgradeComponent::*)(), std::allocator<UpgradeStatus
   (mmi::upgrade::IUpgradeComponent::*)()> > >, UpgradeStatus
   (mmi::upgrade::IUpgradeComponent::*&&)()) */

void std::
     vector<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)(),std::allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>>
     ::_M_realloc_insert<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>
               (vector<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)(),std::allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>>
                *param_1,undefined8 param_2)

{
  vector<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)(),std::allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>>
  *pvVar1;
  _func_UpgradeStatus *p_Var2;
  allocator *paVar3;
  _func_UpgradeStatus *p_Var4;
  undefined8 local_40;
  vector<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)(),std::allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>>
  *local_38;
  undefined8 local_28;
  long local_20;
  long local_18;
  ulong local_10;
  long local_8;
  
  local_40 = param_2;
  local_38 = param_1;
  local_10 = _M_check_len(param_1,1,"vector::_M_realloc_insert");
  local_28 = begin(local_38);
  local_18 = __gnu_cxx::operator-((__normal_iterator *)&local_40,(__normal_iterator *)&local_28);
  local_20 = _Vector_base<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)(),std::allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>>
             ::_M_allocate((_Vector_base<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)(),std::allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>>
                            *)local_38,local_10);
  pvVar1 = local_38;
  p_Var4 = (_func_UpgradeStatus *)(local_20 + local_18 * 0x10);
  local_8 = local_20;
  p_Var2 = (_func_UpgradeStatus *)
           _mmi__upgrade__IUpgradeComponent_____std__forward<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>_std__remove_reference<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>__type___
                     ();
  allocator_traits<std::allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>>::
  construct<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)(),UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>
            ((allocator *)pvVar1,p_Var4,p_Var2);
  local_8 = 0;
  __gnu_cxx::
  __normal_iterator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::**)(),std::vector<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)(),std::allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>>>
  ::base((__normal_iterator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::**)(),std::vector<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)(),std::allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>>>
          *)&local_40);
  _Vector_base<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)(),std::allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>>
  ::_M_get_Tp_allocator
            ((_Vector_base<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)(),std::allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>>
              *)local_38);
                    /* try { // try from 00297434 to 00297477 has its CatchHandler @ 0029750c */
  local_8 = _mmi__upgrade__IUpgradeComponent____std____uninitialized_move_if_noexcept_a<UpgradeStatus(mmi::upgrade::IUpgradeComponent::**)(),UpgradeStatus(mmi::upgrade::IUpgradeComponent::**)(),std::allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>>_UpgradeStatus_mmi__upgrade__IUpgradeComponent________UpgradeStatus_mmi__upgrade__IUpgradeComponent________UpgradeStatus_mmi__upgrade__IUpgradeComponent________std__allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>___
                      ();
  local_8 = local_8 + 0x10;
  __gnu_cxx::
  __normal_iterator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::**)(),std::vector<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)(),std::allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>>>
  ::base((__normal_iterator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::**)(),std::vector<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)(),std::allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>>>
          *)&local_40);
  _Vector_base<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)(),std::allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>>
  ::_M_get_Tp_allocator
            ((_Vector_base<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)(),std::allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>>
              *)local_38);
  local_8 = _mmi__upgrade__IUpgradeComponent____std____uninitialized_move_if_noexcept_a<UpgradeStatus(mmi::upgrade::IUpgradeComponent::**)(),UpgradeStatus(mmi::upgrade::IUpgradeComponent::**)(),std::allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>>_UpgradeStatus_mmi__upgrade__IUpgradeComponent________UpgradeStatus_mmi__upgrade__IUpgradeComponent________UpgradeStatus_mmi__upgrade__IUpgradeComponent________std__allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>___
                      ();
  p_Var4 = *(_func_UpgradeStatus **)local_38;
  p_Var2 = *(_func_UpgradeStatus **)(local_38 + 8);
  paVar3 = (allocator *)
           _Vector_base<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)(),std::allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)(),std::allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>>
                       *)local_38);
  _Destroy<UpgradeStatus(mmi::upgrade::IUpgradeComponent::**)(),UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>
            (p_Var4,p_Var2,paVar3);
  _Vector_base<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)(),std::allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>>
  ::_M_deallocate((_Vector_base<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)(),std::allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>>
                   *)local_38,*(_func_UpgradeStatus **)local_38,
                  *(long *)(local_38 + 0x10) - *(long *)local_38 >> 4);
  *(long *)local_38 = local_20;
  *(long *)(local_38 + 8) = local_8;
  *(ulong *)(local_38 + 0x10) = local_20 + local_10 * 0x10;
  return;
}

