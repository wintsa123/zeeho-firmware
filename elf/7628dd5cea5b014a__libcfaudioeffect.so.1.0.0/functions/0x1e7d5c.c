// 功能：功能未能确认；可见对 _M_check_len、_M_allocate 的调用。
// rea decompile_all
// name: std::vector<short,std::allocator<short>>::_M_range_insert<short*>
// address: 0x1e7d5c
// body: available
// range: 0x1e7d5c-0x1e80b7 inclusive
// range: 0x1e80f8-0x1e810b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<short, std::allocator<short>
   >::_M_range_insert<short*>(__gnu_cxx::__normal_iterator<short*, std::vector<short,
   std::allocator<short> > >, short*, short*, std::forward_iterator_tag) */

void std::vector<short,std::allocator<short>>::_M_range_insert<short*>
               (vector<short,std::allocator<short>> *param_1,undefined8 param_2,short *param_3,
               short *param_4)

{
  long lVar1;
  allocator *paVar2;
  undefined8 *puVar3;
  long lVar4;
  short *psVar5;
  short *psVar6;
  undefined8 local_50;
  vector<short,std::allocator<short>> *local_48;
  short *local_40;
  undefined8 local_38;
  short *local_30;
  ulong local_28;
  short *local_20;
  ulong local_18;
  ulong local_10;
  short *local_8;
  
  if (param_3 != param_4) {
    local_50 = param_2;
    local_48 = param_1;
    local_10 = distance<short*>(param_3,param_4);
    if ((ulong)(*(long *)(local_48 + 0x10) - *(long *)(local_48 + 8) >> 1) < local_10) {
      local_18 = _M_check_len(local_48,local_10,"vector::_M_range_insert");
      local_20 = (short *)_Vector_base<short,std::allocator<short>>::_M_allocate
                                    ((_Vector_base<short,std::allocator<short>> *)local_48,local_18)
      ;
      psVar5 = *(short **)local_48;
      local_8 = local_20;
      puVar3 = (undefined8 *)
               __gnu_cxx::__normal_iterator<short*,std::vector<short,std::allocator<short>>>::base
                         ((__normal_iterator<short*,std::vector<short,std::allocator<short>>> *)
                          &local_50);
      psVar6 = (short *)*puVar3;
      paVar2 = (allocator *)
               _Vector_base<short,std::allocator<short>>::_M_get_Tp_allocator
                         ((_Vector_base<short,std::allocator<short>> *)local_48);
                    /* try { // try from 001e7fcc to 001e8023 has its CatchHandler @ 001e80b8 */
      local_8 = __uninitialized_move_if_noexcept_a<short*,short*,std::allocator<short>>
                          (psVar5,psVar6,local_20,paVar2);
      paVar2 = (allocator *)
               _Vector_base<short,std::allocator<short>>::_M_get_Tp_allocator
                         ((_Vector_base<short,std::allocator<short>> *)local_48);
      local_8 = __uninitialized_copy_a<short*,short*,short>(param_3,param_4,local_8,paVar2);
      puVar3 = (undefined8 *)
               __gnu_cxx::__normal_iterator<short*,std::vector<short,std::allocator<short>>>::base
                         ((__normal_iterator<short*,std::vector<short,std::allocator<short>>> *)
                          &local_50);
      psVar5 = (short *)*puVar3;
      psVar6 = *(short **)(local_48 + 8);
      paVar2 = (allocator *)
               _Vector_base<short,std::allocator<short>>::_M_get_Tp_allocator
                         ((_Vector_base<short,std::allocator<short>> *)local_48);
      local_8 = __uninitialized_move_if_noexcept_a<short*,short*,std::allocator<short>>
                          (psVar5,psVar6,local_8,paVar2);
      psVar5 = *(short **)local_48;
      psVar6 = *(short **)(local_48 + 8);
      paVar2 = (allocator *)
               _Vector_base<short,std::allocator<short>>::_M_get_Tp_allocator
                         ((_Vector_base<short,std::allocator<short>> *)local_48);
      _Destroy<short*,short>(psVar5,psVar6,paVar2);
      _Vector_base<short,std::allocator<short>>::_M_deallocate
                ((_Vector_base<short,std::allocator<short>> *)local_48,*(short **)local_48,
                 *(long *)(local_48 + 0x10) - *(long *)local_48 >> 1);
      *(short **)local_48 = local_20;
      *(short **)(local_48 + 8) = local_8;
      *(short **)(local_48 + 0x10) = local_20 + local_18;
    }
    else {
      local_38 = end(local_48);
      local_28 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_50)
      ;
      local_30 = *(short **)(local_48 + 8);
      if (local_10 < local_28) {
        lVar4 = *(long *)(local_48 + 8);
        lVar1 = local_10 * -2;
        psVar5 = *(short **)(local_48 + 8);
        psVar6 = *(short **)(local_48 + 8);
        paVar2 = (allocator *)
                 _Vector_base<short,std::allocator<short>>::_M_get_Tp_allocator
                           ((_Vector_base<short,std::allocator<short>> *)local_48);
        __uninitialized_move_a<short*,short*,std::allocator<short>>
                  ((short *)(lVar4 + lVar1),psVar5,psVar6,paVar2);
        *(ulong *)(local_48 + 8) = *(long *)(local_48 + 8) + local_10 * 2;
        puVar3 = (undefined8 *)
                 __gnu_cxx::__normal_iterator<short*,std::vector<short,std::allocator<short>>>::base
                           ((__normal_iterator<short*,std::vector<short,std::allocator<short>>> *)
                            &local_50);
        move_backward<short*,short*>((short *)*puVar3,local_30 + -local_10,local_30);
        copy<short*,__gnu_cxx::__normal_iterator<short*,std::vector<short,std::allocator<short>>>>
                  (param_3,param_4,local_50);
      }
      else {
        local_40 = param_3;
        advance<short*,unsigned_long>(&local_40,local_28);
        psVar5 = local_40;
        psVar6 = *(short **)(local_48 + 8);
        paVar2 = (allocator *)
                 _Vector_base<short,std::allocator<short>>::_M_get_Tp_allocator
                           ((_Vector_base<short,std::allocator<short>> *)local_48);
        __uninitialized_copy_a<short*,short*,short>(psVar5,param_4,psVar6,paVar2);
        *(ulong *)(local_48 + 8) = *(long *)(local_48 + 8) + (local_10 - local_28) * 2;
        puVar3 = (undefined8 *)
                 __gnu_cxx::__normal_iterator<short*,std::vector<short,std::allocator<short>>>::base
                           ((__normal_iterator<short*,std::vector<short,std::allocator<short>>> *)
                            &local_50);
        psVar5 = (short *)*puVar3;
        psVar6 = *(short **)(local_48 + 8);
        paVar2 = (allocator *)
                 _Vector_base<short,std::allocator<short>>::_M_get_Tp_allocator
                           ((_Vector_base<short,std::allocator<short>> *)local_48);
        __uninitialized_move_a<short*,short*,std::allocator<short>>(psVar5,local_30,psVar6,paVar2);
        *(ulong *)(local_48 + 8) = *(long *)(local_48 + 8) + local_28 * 2;
        copy<short*,__gnu_cxx::__normal_iterator<short*,std::vector<short,std::allocator<short>>>>
                  (param_3,local_40,local_50);
      }
    }
  }
  return;
}

