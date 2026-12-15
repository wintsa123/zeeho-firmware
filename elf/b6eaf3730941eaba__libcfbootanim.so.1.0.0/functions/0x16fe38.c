// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>::_M_realloc_insert<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>
// address: 0x16fe38
// body: available
// range: 0x16fe38-0x16ffd3 inclusive
// range: 0x170044-0x17004f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,
   std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener> >
   >::_M_realloc_insert<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>
   >(__gnu_cxx::__normal_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,
   std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,
   std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener> > > >,
   std::weak_ptr<mmi::boot_animation::IBootAnimationListener>&&) */

void __thiscall
std::
vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
::_M_realloc_insert<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>
          (vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
           *this,undefined8 param_2,type *param_3)

{
  vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
  *pvVar1;
  weak_ptr *pwVar2;
  undefined8 *puVar3;
  allocator *paVar4;
  weak_ptr *pwVar5;
  undefined8 local_40;
  vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
  *local_38;
  undefined8 local_28;
  weak_ptr *local_20;
  long local_18;
  ulong local_10;
  weak_ptr *local_8;
  
  local_40 = param_2;
  local_38 = this;
  local_10 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_28 = begin(local_38);
  local_18 = __gnu_cxx::operator-((__normal_iterator *)&local_40,(__normal_iterator *)&local_28);
  local_20 = (weak_ptr *)
             _Vector_base<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
             ::_M_allocate((_Vector_base<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
                            *)local_38,local_10);
  pvVar1 = local_38;
  pwVar5 = local_20 + local_18 * 0x10;
  local_8 = local_20;
  pwVar2 = forward<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>(param_3);
  allocator_traits<std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>::
  construct<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>
            ((allocator *)pvVar1,pwVar5,pwVar2);
  local_8 = (weak_ptr *)0x0;
  pwVar5 = *(weak_ptr **)local_38;
  puVar3 = (undefined8 *)
           __gnu_cxx::
           __normal_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>>
           ::base((__normal_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>>
                   *)&local_40);
  pwVar2 = (weak_ptr *)*puVar3;
  paVar4 = (allocator *)
           _Vector_base<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
                       *)local_38);
                    /* try { // try from 0016fefc to 0016ff3f has its CatchHandler @ 0016ffd4 */
  local_8 = __uninitialized_move_if_noexcept_a<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
                      (pwVar5,pwVar2,local_20,paVar4);
  local_8 = local_8 + 0x10;
  puVar3 = (undefined8 *)
           __gnu_cxx::
           __normal_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>>
           ::base((__normal_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>>
                   *)&local_40);
  pwVar5 = (weak_ptr *)*puVar3;
  pwVar2 = *(weak_ptr **)(local_38 + 8);
  paVar4 = (allocator *)
           _Vector_base<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
                       *)local_38);
  local_8 = __uninitialized_move_if_noexcept_a<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
                      (pwVar5,pwVar2,local_8,paVar4);
  pwVar5 = *(weak_ptr **)local_38;
  pwVar2 = *(weak_ptr **)(local_38 + 8);
  paVar4 = (allocator *)
           _Vector_base<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
                       *)local_38);
  _Destroy<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>
            (pwVar5,pwVar2,paVar4);
  _Vector_base<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
  ::_M_deallocate((_Vector_base<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
                   *)local_38,*(weak_ptr **)local_38,
                  *(long *)(local_38 + 0x10) - *(long *)local_38 >> 4);
  *(weak_ptr **)local_38 = local_20;
  *(weak_ptr **)(local_38 + 8) = local_8;
  *(weak_ptr **)(local_38 + 0x10) = local_20 + local_10 * 0x10;
  return;
}

