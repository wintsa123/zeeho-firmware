// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::_M_realloc_insert<std::vector<unsigned_char,std::allocator<unsigned_char>>const&>
// address: 0x250f10
// body: available
// range: 0x250f10-0x2510db inclusive
// range: 0x25115c-0x251167 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<std::vector<unsigned char, std::allocator<unsigned char> >,
   std::allocator<std::vector<unsigned char, std::allocator<unsigned char> > >
   >::_M_realloc_insert<std::vector<unsigned char, std::allocator<unsigned char> >
   const&>(__gnu_cxx::__normal_iterator<std::vector<unsigned char, std::allocator<unsigned char> >*,
   std::vector<std::vector<unsigned char, std::allocator<unsigned char> >,
   std::allocator<std::vector<unsigned char, std::allocator<unsigned char> > > > >,
   std::vector<unsigned char, std::allocator<unsigned char> > const&) */

void __thiscall
std::
vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
::_M_realloc_insert<std::vector<unsigned_char,std::allocator<unsigned_char>>const&>
          (vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
           *this,undefined8 param_2,type *param_3)

{
  vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  *pvVar1;
  vector *pvVar2;
  undefined8 *puVar3;
  allocator *paVar4;
  vector *pvVar5;
  undefined8 local_40;
  vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  *local_38;
  undefined8 local_28;
  vector *local_20;
  long local_18;
  ulong local_10;
  vector *local_8;
  
  local_40 = param_2;
  local_38 = this;
  local_10 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_28 = begin(local_38);
  local_18 = __gnu_cxx::operator-((__normal_iterator *)&local_40,(__normal_iterator *)&local_28);
  local_20 = (vector *)
             _Vector_base<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
             ::_M_allocate((_Vector_base<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                            *)local_38,local_10);
  pvVar1 = local_38;
  pvVar5 = local_20 + local_18 * 0x18;
  local_8 = local_20;
  pvVar2 = forward<std::vector<unsigned_char,std::allocator<unsigned_char>>const&>(param_3);
                    /* try { // try from 00250fb0 to 00251027 has its CatchHandler @ 002510dc */
  allocator_traits<std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  construct<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::vector<unsigned_char,std::allocator<unsigned_char>>const&>
            ((allocator *)pvVar1,pvVar5,pvVar2);
  local_8 = (vector *)0x0;
  pvVar5 = *(vector **)local_38;
  puVar3 = (undefined8 *)
           __gnu_cxx::
           __normal_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>*,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>
           ::base((__normal_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>*,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>
                   *)&local_40);
  pvVar2 = (vector *)*puVar3;
  paVar4 = (allocator *)
           _Vector_base<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                       *)local_38);
  local_8 = __uninitialized_move_if_noexcept_a<std::vector<unsigned_char,std::allocator<unsigned_char>>*,std::vector<unsigned_char,std::allocator<unsigned_char>>*,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                      (pvVar5,pvVar2,local_20,paVar4);
  local_8 = local_8 + 0x18;
  puVar3 = (undefined8 *)
           __gnu_cxx::
           __normal_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>*,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>
           ::base((__normal_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>*,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>
                   *)&local_40);
  pvVar5 = (vector *)*puVar3;
  pvVar2 = *(vector **)(local_38 + 8);
  paVar4 = (allocator *)
           _Vector_base<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                       *)local_38);
  local_8 = __uninitialized_move_if_noexcept_a<std::vector<unsigned_char,std::allocator<unsigned_char>>*,std::vector<unsigned_char,std::allocator<unsigned_char>>*,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                      (pvVar5,pvVar2,local_8,paVar4);
  pvVar5 = *(vector **)local_38;
  pvVar2 = *(vector **)(local_38 + 8);
  paVar4 = (allocator *)
           _Vector_base<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                       *)local_38);
  _Destroy<std::vector<unsigned_char,std::allocator<unsigned_char>>*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
            (pvVar5,pvVar2,paVar4);
  _Vector_base<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  ::_M_deallocate((_Vector_base<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                   *)local_38,*(vector **)local_38,
                  (*(long *)(local_38 + 0x10) - *(long *)local_38 >> 3) * -0x5555555555555555);
  *(vector **)local_38 = local_20;
  *(vector **)(local_38 + 8) = local_8;
  *(vector **)(local_38 + 0x10) = local_20 + local_10 * 0x18;
  return;
}

