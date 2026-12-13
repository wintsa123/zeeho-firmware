// 功能：功能未能确认；可见对 _M_check_len、begin 的调用。
// rea decompile_all
// name: FUN_0010eb20
// address: 0x10eb20
// body: available
// range: 0x10eb20-0x10ecbb inclusive
// range: 0x10ed2c-0x10ed37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4c7f8d68cd7d0b6d9154b89416dc7a3e5da33e3a1f72e282050d6946ce9cbd6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010eb20(vector<std::thread,std::allocator<std::thread>> *param_1,undefined8 param_2,
                 undefined8 param_3)

{
  vector<std::thread,std::allocator<std::thread>> *pvVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  allocator *paVar4;
  thread *ptVar5;
  thread *ptVar6;
  undefined8 local_40;
  vector<std::thread,std::allocator<std::thread>> *local_38;
  undefined8 local_28;
  thread *local_20;
  long local_18;
  ulong local_10;
  thread *local_8;
  
  local_40 = param_2;
  local_38 = param_1;
  local_10 = std::vector<std::thread,std::allocator<std::thread>>::_M_check_len
                       (param_1,1,"vector::_M_realloc_insert");
  local_28 = std::vector<std::thread,std::allocator<std::thread>>::begin(local_38);
  local_18 = __gnu_cxx::operator-((__normal_iterator *)&local_40,(__normal_iterator *)&local_28);
  local_20 = (thread *)
             std::_Vector_base<std::thread,std::allocator<std::thread>>::_M_allocate
                       ((_Vector_base<std::thread,std::allocator<std::thread>> *)local_38,local_10);
  pvVar1 = local_38;
  ptVar5 = local_20 + local_18 * 8;
  local_8 = local_20;
  uVar2 = FUN_0010ead4(param_3);
                    /* try { // try from 0010ebb0 to 0010ec27 has its CatchHandler @ 0010ecbc */
  FUN_0010eae8(pvVar1,ptVar5,uVar2);
  local_8 = (thread *)0x0;
  ptVar5 = *(thread **)local_38;
  puVar3 = (undefined8 *)
           __gnu_cxx::
           __normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>::
           base((__normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>
                 *)&local_40);
  ptVar6 = (thread *)*puVar3;
  paVar4 = (allocator *)
           std::_Vector_base<std::thread,std::allocator<std::thread>>::_M_get_Tp_allocator
                     ((_Vector_base<std::thread,std::allocator<std::thread>> *)local_38);
  local_8 = std::
            __uninitialized_move_if_noexcept_a<std::thread*,std::thread*,std::allocator<std::thread>>
                      (ptVar5,ptVar6,local_20,paVar4);
  local_8 = local_8 + 8;
  puVar3 = (undefined8 *)
           __gnu_cxx::
           __normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>::
           base((__normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>
                 *)&local_40);
  ptVar5 = (thread *)*puVar3;
  ptVar6 = *(thread **)(local_38 + 8);
  paVar4 = (allocator *)
           std::_Vector_base<std::thread,std::allocator<std::thread>>::_M_get_Tp_allocator
                     ((_Vector_base<std::thread,std::allocator<std::thread>> *)local_38);
  local_8 = std::
            __uninitialized_move_if_noexcept_a<std::thread*,std::thread*,std::allocator<std::thread>>
                      (ptVar5,ptVar6,local_8,paVar4);
  ptVar5 = *(thread **)local_38;
  ptVar6 = *(thread **)(local_38 + 8);
  paVar4 = (allocator *)
           std::_Vector_base<std::thread,std::allocator<std::thread>>::_M_get_Tp_allocator
                     ((_Vector_base<std::thread,std::allocator<std::thread>> *)local_38);
  std::_Destroy<std::thread*,std::thread>(ptVar5,ptVar6,paVar4);
  std::_Vector_base<std::thread,std::allocator<std::thread>>::_M_deallocate
            ((_Vector_base<std::thread,std::allocator<std::thread>> *)local_38,*(thread **)local_38,
             *(long *)(local_38 + 0x10) - *(long *)local_38 >> 3);
  *(thread **)local_38 = local_20;
  *(thread **)(local_38 + 8) = local_8;
  *(thread **)(local_38 + 0x10) = local_20 + local_10 * 8;
  return;
}

