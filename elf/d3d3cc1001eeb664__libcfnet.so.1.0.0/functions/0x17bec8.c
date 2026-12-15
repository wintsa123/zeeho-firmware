// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>::_M_realloc_insert<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>
// address: 0x17bec8
// body: available
// range: 0x17bec8-0x17c063 inclusive
// range: 0x17c0d4-0x17c0df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf40dca95d000c52caefe623a8e568cb2eb359ae5a1692490a60a26e72e371e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/7ed9c9c3c306a62a31dc256cd8deab89cfe8be8312420f213471ca7942567bab/program-3d0063b9-a68d-43e1-8b3b-8358a15903f2.gzf (SHA-256 99e2a0a0a55da9f5d4061f354e6b936720f185f91f9f52ab15646eadb2e9f368); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<std::function<void (std::vector<unsigned char, std::allocator<unsigned char> >
   const&)>, std::allocator<std::function<void (std::vector<unsigned char, std::allocator<unsigned
   char> > const&)> > >::_M_realloc_insert<std::function<void (std::vector<unsigned char,
   std::allocator<unsigned char> > const&)> >(__gnu_cxx::__normal_iterator<std::function<void
   (std::vector<unsigned char, std::allocator<unsigned char> > const&)>*,
   std::vector<std::function<void (std::vector<unsigned char, std::allocator<unsigned char> >
   const&)>, std::allocator<std::function<void (std::vector<unsigned char, std::allocator<unsigned
   char> > const&)> > > >, std::function<void (std::vector<unsigned char, std::allocator<unsigned
   char> > const&)>&&) */

void __thiscall
std::
vector<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>
::
_M_realloc_insert<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>
          (vector<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>
           *this,undefined8 param_2,type *param_3)

{
  vector<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>
  *pvVar1;
  function *pfVar2;
  undefined8 *puVar3;
  allocator *paVar4;
  function *pfVar5;
  undefined8 local_40;
  vector<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>
  *local_38;
  undefined8 local_28;
  function *local_20;
  long local_18;
  ulong local_10;
  function *local_8;
  
  local_40 = param_2;
  local_38 = this;
  local_10 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_28 = begin(local_38);
  local_18 = __gnu_cxx::operator-((__normal_iterator *)&local_40,(__normal_iterator *)&local_28);
  local_20 = (function *)
             _Vector_base<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>
             ::_M_allocate((_Vector_base<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>
                            *)local_38,local_10);
  pvVar1 = local_38;
  pfVar5 = local_20 + local_18 * 0x20;
  local_8 = local_20;
  pfVar2 = forward<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>
                     (param_3);
  allocator_traits<std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>
  ::
  construct<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>,std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>
            ((allocator *)pvVar1,pfVar5,pfVar2);
  local_8 = (function *)0x0;
  pfVar5 = *(function **)local_38;
  puVar3 = (undefined8 *)
           __gnu_cxx::
           __normal_iterator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>*,std::vector<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>>
           ::base((__normal_iterator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>*,std::vector<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>>
                   *)&local_40);
  pfVar2 = (function *)*puVar3;
  paVar4 = (allocator *)
           _Vector_base<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>
                       *)local_38);
                    /* try { // try from 0017bf8c to 0017bfcf has its CatchHandler @ 0017c064 */
  local_8 = __uninitialized_move_if_noexcept_a<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>*,std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>*,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>
                      (pfVar5,pfVar2,local_20,paVar4);
  local_8 = local_8 + 0x20;
  puVar3 = (undefined8 *)
           __gnu_cxx::
           __normal_iterator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>*,std::vector<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>>
           ::base((__normal_iterator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>*,std::vector<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>>
                   *)&local_40);
  pfVar5 = (function *)*puVar3;
  pfVar2 = *(function **)(local_38 + 8);
  paVar4 = (allocator *)
           _Vector_base<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>
                       *)local_38);
  local_8 = __uninitialized_move_if_noexcept_a<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>*,std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>*,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>
                      (pfVar5,pfVar2,local_8,paVar4);
  pfVar5 = *(function **)local_38;
  pfVar2 = *(function **)(local_38 + 8);
  paVar4 = (allocator *)
           _Vector_base<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>
                       *)local_38);
  _Destroy<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>*,std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>
            (pfVar5,pfVar2,paVar4);
  _Vector_base<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>
  ::_M_deallocate((_Vector_base<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>
                   *)local_38,*(function **)local_38,
                  *(long *)(local_38 + 0x10) - *(long *)local_38 >> 5);
  *(function **)local_38 = local_20;
  *(function **)(local_38 + 8) = local_8;
  *(function **)(local_38 + 0x10) = local_20 + local_10 * 0x20;
  return;
}

