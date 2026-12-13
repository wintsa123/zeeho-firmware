// 功能：功能未能确认；可见对 _M_check_len、_M_allocate 的调用。
// rea decompile_all
// name: FUN_0041e570
// address: 0x41e570
// body: available
// range: 0x41e570-0x41e8ab inclusive
// range: 0x41e8ec-0x41e8ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0e7a751e45711c30d6ec1c8d86ca114a6563b66d9246d355b6f90ee15f05c81d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041e570(vector<unsigned_char,std::allocator<unsigned_char>> *param_1,undefined8 param_2,
                 uchar *param_3,uchar *param_4)

{
  allocator *paVar1;
  undefined8 *puVar2;
  uchar *puVar3;
  uchar *puVar4;
  uchar *puVar5;
  undefined8 local_50;
  vector<unsigned_char,std::allocator<unsigned_char>> *local_48;
  uchar *local_40;
  undefined8 local_38;
  uchar *local_30;
  ulong local_28;
  uchar *local_20;
  ulong local_18;
  ulong local_10;
  uchar *local_8;
  
  if (param_3 != param_4) {
    local_50 = param_2;
    local_48 = param_1;
    local_10 = FUN_0041e534(param_3,param_4);
    if ((ulong)(*(long *)(local_48 + 0x10) - *(long *)(local_48 + 8)) < local_10) {
      local_18 = std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_check_len
                           (local_48,local_10,"vector::_M_range_insert");
      local_20 = (uchar *)std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::
                          _M_allocate((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)
                                      local_48,local_18);
      puVar3 = *(uchar **)local_48;
      local_8 = local_20;
      puVar2 = (undefined8 *)
               __gnu_cxx::
               __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
               ::base((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                       *)&local_50);
      puVar4 = (uchar *)*puVar2;
      paVar1 = (allocator *)
               std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                         ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_48);
                    /* try { // try from 0041e7c8 to 0041e81f has its CatchHandler @ 0041e8ac */
      local_8 = std::
                __uninitialized_move_if_noexcept_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
                          (puVar3,puVar4,local_20,paVar1);
      paVar1 = (allocator *)
               std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                         ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_48);
      local_8 = std::__uninitialized_copy_a<unsigned_char*,unsigned_char*,unsigned_char>
                          (param_3,param_4,local_8,paVar1);
      puVar2 = (undefined8 *)
               __gnu_cxx::
               __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
               ::base((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                       *)&local_50);
      puVar3 = (uchar *)*puVar2;
      puVar4 = *(uchar **)(local_48 + 8);
      paVar1 = (allocator *)
               std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                         ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_48);
      local_8 = std::
                __uninitialized_move_if_noexcept_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
                          (puVar3,puVar4,local_8,paVar1);
      puVar3 = *(uchar **)local_48;
      puVar4 = *(uchar **)(local_48 + 8);
      paVar1 = (allocator *)
               std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                         ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_48);
      std::_Destroy<unsigned_char*,unsigned_char>(puVar3,puVar4,paVar1);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_deallocate
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_48,
                 *(uchar **)local_48,*(long *)(local_48 + 0x10) - *(long *)local_48);
      *(uchar **)local_48 = local_20;
      *(uchar **)(local_48 + 8) = local_8;
      *(uchar **)(local_48 + 0x10) = local_20 + local_18;
    }
    else {
      local_38 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(local_48);
      local_28 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_50)
      ;
      local_30 = *(uchar **)(local_48 + 8);
      if (local_10 < local_28) {
        puVar3 = (uchar *)(*(long *)(local_48 + 8) - local_10);
        puVar4 = *(uchar **)(local_48 + 8);
        puVar5 = *(uchar **)(local_48 + 8);
        paVar1 = (allocator *)
                 std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                           ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_48);
        std::__uninitialized_move_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
                  (puVar3,puVar4,puVar5,paVar1);
        *(ulong *)(local_48 + 8) = *(long *)(local_48 + 8) + local_10;
        puVar2 = (undefined8 *)
                 __gnu_cxx::
                 __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                 ::base((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                         *)&local_50);
        std::move_backward<unsigned_char*,unsigned_char*>
                  ((uchar *)*puVar2,local_30 + -local_10,local_30);
        FUN_00420ed0(param_3,param_4,local_50);
      }
      else {
        local_40 = param_3;
        FUN_00420f18(&local_40,local_28);
        puVar3 = local_40;
        puVar4 = *(uchar **)(local_48 + 8);
        paVar1 = (allocator *)
                 std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                           ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_48);
        std::__uninitialized_copy_a<unsigned_char*,unsigned_char*,unsigned_char>
                  (puVar3,param_4,puVar4,paVar1);
        *(ulong *)(local_48 + 8) = *(long *)(local_48 + 8) + (local_10 - local_28);
        puVar2 = (undefined8 *)
                 __gnu_cxx::
                 __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                 ::base((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                         *)&local_50);
        puVar3 = (uchar *)*puVar2;
        puVar4 = *(uchar **)(local_48 + 8);
        paVar1 = (allocator *)
                 std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                           ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_48);
        std::__uninitialized_move_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
                  (puVar3,local_30,puVar4,paVar1);
        *(ulong *)(local_48 + 8) = *(long *)(local_48 + 8) + local_28;
        FUN_00420ed0(param_3,local_40,local_50);
      }
    }
  }
  return;
}

