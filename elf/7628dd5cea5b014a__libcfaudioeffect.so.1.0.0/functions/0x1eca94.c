// 功能：功能未能确认；可见对 _M_check_len、begin 的调用。
// rea decompile_all
// name: std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_fill_insert
// address: 0x1eca94
// body: available
// range: 0x1eca94-0x1ece17 inclusive
// range: 0x1eceb4-0x1ecec7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::vector<unsigned char, std::allocator<unsigned char>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char,
   std::allocator<unsigned char> > >, unsigned long, unsigned char const&) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_fill_insert
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,undefined8 param_2,
          ulong param_3,uchar *param_4)

{
  allocator *paVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  uchar *puVar5;
  uchar *puVar6;
  undefined8 local_70;
  vector<unsigned_char,std::allocator<unsigned_char>> *local_68;
  _Temporary_value a_Stack_58 [16];
  undefined8 local_48;
  undefined8 local_40;
  uchar *local_38;
  ulong local_30;
  uchar *local_28;
  uchar *local_20;
  long local_18;
  ulong local_10;
  uchar *local_8;
  
  if (param_3 != 0) {
    local_70 = param_2;
    local_68 = this;
    if ((ulong)(*(long *)(this + 0x10) - *(long *)(this + 8)) < param_3) {
      local_10 = _M_check_len(this,param_3,"vector::_M_fill_insert");
      local_40 = begin(local_68);
      local_18 = __gnu_cxx::operator-((__normal_iterator *)&local_70,(__normal_iterator *)&local_40)
      ;
      local_20 = (uchar *)_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_allocate
                                    ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)
                                     local_68,local_10);
      puVar5 = local_20 + local_18;
      local_8 = local_20;
      paVar1 = (allocator *)
               _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                         ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_68);
                    /* try { // try from 001ecd10 to 001ecd8b has its CatchHandler @ 001ece2c */
      __uninitialized_fill_n_a<unsigned_char*,unsigned_long,unsigned_char,unsigned_char>
                (puVar5,param_3,param_4,paVar1);
      local_8 = (uchar *)0x0;
      puVar5 = *(uchar **)local_68;
      puVar2 = (undefined8 *)
               __gnu_cxx::
               __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
               ::base((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                       *)&local_70);
      puVar6 = (uchar *)*puVar2;
      paVar1 = (allocator *)
               _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                         ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_68);
      local_8 = __uninitialized_move_if_noexcept_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
                          (puVar5,puVar6,local_20,paVar1);
      local_8 = local_8 + param_3;
      puVar2 = (undefined8 *)
               __gnu_cxx::
               __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
               ::base((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                       *)&local_70);
      puVar5 = (uchar *)*puVar2;
      puVar6 = *(uchar **)(local_68 + 8);
      paVar1 = (allocator *)
               _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                         ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_68);
      local_8 = __uninitialized_move_if_noexcept_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
                          (puVar5,puVar6,local_8,paVar1);
      puVar5 = *(uchar **)local_68;
      puVar6 = *(uchar **)(local_68 + 8);
      paVar1 = (allocator *)
               _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                         ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_68);
      _Destroy<unsigned_char*,unsigned_char>(puVar5,puVar6,paVar1);
      _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_deallocate
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_68,
                 *(uchar **)local_68,*(long *)(local_68 + 0x10) - *(long *)local_68);
      *(uchar **)local_68 = local_20;
      *(uchar **)(local_68 + 8) = local_8;
      *(uchar **)(local_68 + 0x10) = local_20 + local_10;
    }
    else {
      _Temporary_value::_Temporary_value<unsigned_char_const&>(a_Stack_58,(vector *)this,param_4);
      local_28 = (uchar *)_Temporary_value::_M_val(a_Stack_58);
      local_48 = end(local_68);
      local_30 = __gnu_cxx::operator-((__normal_iterator *)&local_48,(__normal_iterator *)&local_70)
      ;
      local_38 = *(uchar **)(local_68 + 8);
      if (param_3 < local_30) {
        lVar4 = *(long *)(local_68 + 8);
        puVar5 = *(uchar **)(local_68 + 8);
        puVar6 = *(uchar **)(local_68 + 8);
        paVar1 = (allocator *)
                 _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                           ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_68);
                    /* try { // try from 001ecb78 to 001ecc8f has its CatchHandler @ 001ece18 */
        __uninitialized_move_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
                  ((uchar *)(lVar4 - param_3),puVar5,puVar6,paVar1);
        *(ulong *)(local_68 + 8) = *(long *)(local_68 + 8) + param_3;
        puVar2 = (undefined8 *)
                 __gnu_cxx::
                 __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                 ::base((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                         *)&local_70);
        move_backward<unsigned_char*,unsigned_char*>((uchar *)*puVar2,local_38 + -param_3,local_38);
        puVar2 = (undefined8 *)
                 __gnu_cxx::
                 __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                 ::base((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                         *)&local_70);
        puVar5 = (uchar *)*puVar2;
        plVar3 = (long *)__gnu_cxx::
                         __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                         ::base((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                                 *)&local_70);
        fill<unsigned_char*,unsigned_char>(puVar5,(uchar *)(*plVar3 + param_3),local_28);
      }
      else {
        puVar5 = *(uchar **)(local_68 + 8);
        param_3 = param_3 - local_30;
        paVar1 = (allocator *)
                 _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                           ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_68);
        puVar5 = __uninitialized_fill_n_a<unsigned_char*,unsigned_long,unsigned_char,unsigned_char>
                           (puVar5,param_3,local_28,paVar1);
        *(uchar **)(local_68 + 8) = puVar5;
        puVar2 = (undefined8 *)
                 __gnu_cxx::
                 __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                 ::base((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                         *)&local_70);
        puVar5 = (uchar *)*puVar2;
        puVar6 = *(uchar **)(local_68 + 8);
        paVar1 = (allocator *)
                 _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                           ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_68);
        __uninitialized_move_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
                  (puVar5,local_38,puVar6,paVar1);
        *(ulong *)(local_68 + 8) = *(long *)(local_68 + 8) + local_30;
        puVar2 = (undefined8 *)
                 __gnu_cxx::
                 __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                 ::base((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                         *)&local_70);
        fill<unsigned_char*,unsigned_char>((uchar *)*puVar2,local_38,local_28);
      }
      _Temporary_value::~_Temporary_value(a_Stack_58);
    }
  }
  return;
}

