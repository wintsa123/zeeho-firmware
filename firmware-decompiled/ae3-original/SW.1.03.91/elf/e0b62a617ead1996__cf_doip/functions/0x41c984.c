// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_realloc_insert<unsigned_char_const&>
// address: 0x41c984
// body: available
// range: 0x41c984-0x41cb13 inclusive
// range: 0x41cb80-0x41cb8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0e7a751e45711c30d6ec1c8d86ca114a6563b66d9246d355b6f90ee15f05c81d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<unsigned char, std::allocator<unsigned char> >::_M_realloc_insert<unsigned char
   const&>(__gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char,
   std::allocator<unsigned char> > >, unsigned char const&) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_realloc_insert<unsigned_char_const&>
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,undefined8 param_2,
          type *param_3)

{
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar1;
  uchar *puVar2;
  undefined8 *puVar3;
  allocator *paVar4;
  uchar *puVar5;
  undefined8 local_40;
  vector<unsigned_char,std::allocator<unsigned_char>> *local_38;
  undefined8 local_28;
  uchar *local_20;
  long local_18;
  ulong local_10;
  uchar *local_8;
  
  local_40 = param_2;
  local_38 = this;
  local_10 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_28 = begin(local_38);
  local_18 = __gnu_cxx::operator-((__normal_iterator *)&local_40,(__normal_iterator *)&local_28);
  local_20 = (uchar *)_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_allocate
                                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)
                                 local_38,local_10);
  pvVar1 = local_38;
  puVar5 = local_20 + local_18;
  local_8 = local_20;
  puVar2 = forward<unsigned_char_const&>(param_3);
  allocator_traits<std::allocator<unsigned_char>>::construct<unsigned_char,unsigned_char_const&>
            ((allocator *)pvVar1,puVar5,puVar2);
  local_8 = (uchar *)0x0;
  puVar5 = *(uchar **)local_38;
  puVar3 = (undefined8 *)
           __gnu_cxx::
           __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
           ::base((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                   *)&local_40);
  puVar2 = (uchar *)*puVar3;
  paVar4 = (allocator *)
           _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                     ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_38);
                    /* try { // try from 0041ca44 to 0041ca87 has its CatchHandler @ 0041cb14 */
  local_8 = __uninitialized_move_if_noexcept_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
                      (puVar5,puVar2,local_20,paVar4);
  local_8 = local_8 + 1;
  puVar3 = (undefined8 *)
           __gnu_cxx::
           __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
           ::base((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                   *)&local_40);
  puVar5 = (uchar *)*puVar3;
  puVar2 = *(uchar **)(local_38 + 8);
  paVar4 = (allocator *)
           _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                     ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_38);
  local_8 = __uninitialized_move_if_noexcept_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
                      (puVar5,puVar2,local_8,paVar4);
  puVar5 = *(uchar **)local_38;
  puVar2 = *(uchar **)(local_38 + 8);
  paVar4 = (allocator *)
           _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                     ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_38);
  _Destroy<unsigned_char*,unsigned_char>(puVar5,puVar2,paVar4);
  _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_deallocate
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_38,
             *(uchar **)local_38,*(long *)(local_38 + 0x10) - *(long *)local_38);
  *(uchar **)local_38 = local_20;
  *(uchar **)(local_38 + 8) = local_8;
  *(uchar **)(local_38 + 0x10) = local_20 + local_10;
  return;
}

