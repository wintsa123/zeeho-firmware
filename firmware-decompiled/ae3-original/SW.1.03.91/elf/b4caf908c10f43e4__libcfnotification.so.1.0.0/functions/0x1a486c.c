// 功能：功能未能确认；可见对 _M_check_len、_M_allocate 的调用。
// rea decompile_all
// name: std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_range_insert<unsigned_char_const*>
// address: 0x1a486c
// body: available
// range: 0x1a486c-0x1a4ba7 inclusive
// range: 0x1a4be8-0x1a4bfb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c1325c82dd0ba4d9119f07c2c2d0963b8e7599888ad7766bfd8146ce7923b584
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<unsigned char, std::allocator<unsigned char> >::_M_range_insert<unsigned char
   const*>(__gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char,
   std::allocator<unsigned char> > >, unsigned char const*, unsigned char const*,
   std::forward_iterator_tag) */

void std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_range_insert<unsigned_char_const*>
               (vector<unsigned_char,std::allocator<unsigned_char>> *param_1,undefined8 param_2,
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
    local_10 = distance<unsigned_char_const*>(param_3,param_4);
    if ((ulong)(*(long *)(local_48 + 0x10) - *(long *)(local_48 + 8)) < local_10) {
      local_18 = _M_check_len(local_48,local_10,"vector::_M_range_insert");
      local_20 = (uchar *)_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_allocate
                                    ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)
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
               _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                         ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_48);
                    /* try { // try from 001a4ac4 to 001a4b1b has its CatchHandler @ 001a4ba8 */
      local_8 = __uninitialized_move_if_noexcept_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
                          (puVar3,puVar4,local_20,paVar1);
      paVar1 = (allocator *)
               _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                         ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_48);
      local_8 = __uninitialized_copy_a<unsigned_char_const*,unsigned_char*,unsigned_char>
                          (param_3,param_4,local_8,paVar1);
      puVar2 = (undefined8 *)
               __gnu_cxx::
               __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
               ::base((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                       *)&local_50);
      puVar3 = (uchar *)*puVar2;
      puVar4 = *(uchar **)(local_48 + 8);
      paVar1 = (allocator *)
               _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                         ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_48);
      local_8 = __uninitialized_move_if_noexcept_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
                          (puVar3,puVar4,local_8,paVar1);
      puVar3 = *(uchar **)local_48;
      puVar4 = *(uchar **)(local_48 + 8);
      paVar1 = (allocator *)
               _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                         ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_48);
      _Destroy<unsigned_char*,unsigned_char>(puVar3,puVar4,paVar1);
      _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_deallocate
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_48,
                 *(uchar **)local_48,*(long *)(local_48 + 0x10) - *(long *)local_48);
      *(uchar **)local_48 = local_20;
      *(uchar **)(local_48 + 8) = local_8;
      *(uchar **)(local_48 + 0x10) = local_20 + local_18;
    }
    else {
      local_38 = end(local_48);
      local_28 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_50)
      ;
      local_30 = *(uchar **)(local_48 + 8);
      if (local_10 < local_28) {
        puVar3 = (uchar *)(*(long *)(local_48 + 8) - local_10);
        puVar4 = *(uchar **)(local_48 + 8);
        puVar5 = *(uchar **)(local_48 + 8);
        paVar1 = (allocator *)
                 _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                           ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_48);
        __uninitialized_move_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
                  (puVar3,puVar4,puVar5,paVar1);
        *(ulong *)(local_48 + 8) = *(long *)(local_48 + 8) + local_10;
        puVar2 = (undefined8 *)
                 __gnu_cxx::
                 __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                 ::base((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                         *)&local_50);
        move_backward<unsigned_char*,unsigned_char*>((uchar *)*puVar2,local_30 + -local_10,local_30)
        ;
        copy<unsigned_char_const*,__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                  (param_3,param_4,local_50);
      }
      else {
        local_40 = param_3;
        advance<unsigned_char_const*,unsigned_long>(&local_40,local_28);
        puVar3 = local_40;
        puVar4 = *(uchar **)(local_48 + 8);
        paVar1 = (allocator *)
                 _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                           ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_48);
        __uninitialized_copy_a<unsigned_char_const*,unsigned_char*,unsigned_char>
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
                 _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                           ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_48);
        __uninitialized_move_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
                  (puVar3,local_30,puVar4,paVar1);
        *(ulong *)(local_48 + 8) = *(long *)(local_48 + 8) + local_28;
        copy<unsigned_char_const*,__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                  (param_3,local_40,local_50);
      }
    }
  }
  return;
}

