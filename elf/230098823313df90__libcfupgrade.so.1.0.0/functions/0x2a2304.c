// 功能：功能未能确认；可见对 _M_check_len、_M_allocate 的调用。
// rea decompile_all
// name: std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_range_insert<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
// address: 0x2a2304
// body: available
// range: 0x2a2304-0x2a263f inclusive
// range: 0x2a2680-0x2a2693 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x002a257c */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* void std::vector<unsigned char, std::allocator<unsigned char>
   >::_M_range_insert<__gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char,
   std::allocator<unsigned char> > > >(__gnu_cxx::__normal_iterator<unsigned char*,
   std::vector<unsigned char, std::allocator<unsigned char> > >,
   __gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char, std::allocator<unsigned
   char> > >, __gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char,
   std::allocator<unsigned char> > >, std::forward_iterator_tag) */

void std::vector<unsigned_char,std::allocator<unsigned_char>>::
     _M_range_insert<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
               (vector<unsigned_char,std::allocator<unsigned_char>> *param_1,undefined8 param_2,
               undefined8 param_3,undefined8 param_4)

{
  bool bVar1;
  allocator *paVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uchar *puVar6;
  uchar *puVar7;
  uchar *puVar8;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  vector<unsigned_char,std::allocator<unsigned_char>> *local_48;
  undefined8 local_40;
  undefined8 local_38;
  uchar *local_30;
  ulong local_28;
  uchar *local_20;
  ulong local_18;
  ulong local_10;
  uchar *local_8;
  
  local_60 = param_4;
  local_58 = param_3;
  local_50 = param_2;
  local_48 = param_1;
  bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_58,(__normal_iterator *)&local_60);
  if (bVar1) {
    local_10 = distance<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                         (local_58,local_60);
    if ((ulong)(*(long *)(local_48 + 0x10) - *(long *)(local_48 + 8)) < local_10) {
      local_18 = _M_check_len(local_48,local_10,"vector::_M_range_insert");
      local_20 = (uchar *)_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_allocate
                                    ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)
                                     local_48,local_18);
      puVar6 = *(uchar **)local_48;
      local_8 = local_20;
      puVar3 = (undefined8 *)
               __gnu_cxx::
               __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
               ::base((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                       *)&local_50);
      puVar7 = (uchar *)*puVar3;
      paVar2 = (allocator *)
               _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                         ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_48);
                    /* try { // try from 002a255c to 002a25b3 has its CatchHandler @ 002a2640 */
      local_8 = __uninitialized_move_if_noexcept_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
                          (puVar6,puVar7,local_20,paVar2);
      uVar4 = _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                        ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_48);
      local_8 = __uninitialized_copy_a<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,unsigned_char*,unsigned_char>
                          (uVar4,local_60,local_8,uVar4);
      puVar3 = (undefined8 *)
               __gnu_cxx::
               __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
               ::base((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                       *)&local_50);
      puVar6 = (uchar *)*puVar3;
      puVar7 = *(uchar **)(local_48 + 8);
      paVar2 = (allocator *)
               _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                         ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_48);
      local_8 = __uninitialized_move_if_noexcept_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
                          (puVar6,puVar7,local_8,paVar2);
      puVar6 = *(uchar **)local_48;
      puVar7 = *(uchar **)(local_48 + 8);
      paVar2 = (allocator *)
               _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                         ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_48);
      _Destroy<unsigned_char*,unsigned_char>(puVar6,puVar7,paVar2);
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
        puVar6 = (uchar *)(*(long *)(local_48 + 8) - local_10);
        puVar7 = *(uchar **)(local_48 + 8);
        puVar8 = *(uchar **)(local_48 + 8);
        paVar2 = (allocator *)
                 _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                           ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_48);
        __uninitialized_move_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
                  (puVar6,puVar7,puVar8,paVar2);
        *(ulong *)(local_48 + 8) = *(long *)(local_48 + 8) + local_10;
        puVar3 = (undefined8 *)
                 __gnu_cxx::
                 __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                 ::base((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                         *)&local_50);
        move_backward<unsigned_char*,unsigned_char*>((uchar *)*puVar3,local_30 + -local_10,local_30)
        ;
        copy<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                  (local_58,local_60,local_50);
      }
      else {
        local_40 = local_58;
        advance<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,unsigned_long>
                  ((__normal_iterator *)&local_40,local_28);
        uVar5 = *(undefined8 *)(local_48 + 8);
        uVar4 = _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                          ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_48);
        __uninitialized_copy_a<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,unsigned_char*,unsigned_char>
                  (uVar4,local_60,uVar5,uVar4);
        *(ulong *)(local_48 + 8) = *(long *)(local_48 + 8) + (local_10 - local_28);
        puVar3 = (undefined8 *)
                 __gnu_cxx::
                 __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                 ::base((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                         *)&local_50);
        puVar6 = (uchar *)*puVar3;
        puVar7 = *(uchar **)(local_48 + 8);
        paVar2 = (allocator *)
                 _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                           ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_48);
        __uninitialized_move_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
                  (puVar6,local_30,puVar7,paVar2);
        *(ulong *)(local_48 + 8) = *(long *)(local_48 + 8) + local_28;
        copy<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                  (local_58,local_40,local_50);
      }
    }
  }
  return;
}

