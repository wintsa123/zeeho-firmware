// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>::_M_realloc_insert<mmi::notification::NotificationInfo_const&>
// address: 0x1c8724
// body: available
// range: 0x1c8724-0x1c8907 inclusive
// range: 0x1c8990-0x1c899b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c1325c82dd0ba4d9119f07c2c2d0963b8e7599888ad7766bfd8146ce7923b584
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<mmi::notification::NotificationInfo,
   std::allocator<mmi::notification::NotificationInfo>
   >::_M_realloc_insert<mmi::notification::NotificationInfo
   const&>(__gnu_cxx::__normal_iterator<mmi::notification::NotificationInfo*,
   std::vector<mmi::notification::NotificationInfo,
   std::allocator<mmi::notification::NotificationInfo> > >, mmi::notification::NotificationInfo
   const&) */

void __thiscall
std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
::_M_realloc_insert<mmi::notification::NotificationInfo_const&>
          (vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
           *this,undefined8 param_2,type *param_3)

{
  vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
  *pvVar1;
  NotificationInfo *pNVar2;
  undefined8 *puVar3;
  allocator *paVar4;
  NotificationInfo *pNVar5;
  undefined8 local_40;
  vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
  *local_38;
  undefined8 local_28;
  NotificationInfo *local_20;
  long local_18;
  ulong local_10;
  NotificationInfo *local_8;
  
  local_40 = param_2;
  local_38 = this;
  local_10 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_28 = begin(local_38);
  local_18 = __gnu_cxx::operator-((__normal_iterator *)&local_40,(__normal_iterator *)&local_28);
  local_20 = (NotificationInfo *)
             _Vector_base<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
             ::_M_allocate((_Vector_base<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                            *)local_38,local_10);
  pvVar1 = local_38;
  pNVar5 = local_20 + local_18 * 0x68;
  local_8 = local_20;
  pNVar2 = forward<mmi::notification::NotificationInfo_const&>(param_3);
                    /* try { // try from 001c87cc to 001c8843 has its CatchHandler @ 001c8908 */
  allocator_traits<std::allocator<mmi::notification::NotificationInfo>>::
  construct<mmi::notification::NotificationInfo,mmi::notification::NotificationInfo_const&>
            ((allocator *)pvVar1,pNVar5,pNVar2);
  local_8 = (NotificationInfo *)0x0;
  pNVar5 = *(NotificationInfo **)local_38;
  puVar3 = (undefined8 *)
           __gnu_cxx::
           __normal_iterator<mmi::notification::NotificationInfo*,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
           ::base((__normal_iterator<mmi::notification::NotificationInfo*,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
                   *)&local_40);
  pNVar2 = (NotificationInfo *)*puVar3;
  paVar4 = (allocator *)
           _Vector_base<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                       *)local_38);
  local_8 = __uninitialized_move_if_noexcept_a<mmi::notification::NotificationInfo*,mmi::notification::NotificationInfo*,std::allocator<mmi::notification::NotificationInfo>>
                      (pNVar5,pNVar2,local_20,paVar4);
  local_8 = local_8 + 0x68;
  puVar3 = (undefined8 *)
           __gnu_cxx::
           __normal_iterator<mmi::notification::NotificationInfo*,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
           ::base((__normal_iterator<mmi::notification::NotificationInfo*,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
                   *)&local_40);
  pNVar5 = (NotificationInfo *)*puVar3;
  pNVar2 = *(NotificationInfo **)(local_38 + 8);
  paVar4 = (allocator *)
           _Vector_base<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                       *)local_38);
  local_8 = __uninitialized_move_if_noexcept_a<mmi::notification::NotificationInfo*,mmi::notification::NotificationInfo*,std::allocator<mmi::notification::NotificationInfo>>
                      (pNVar5,pNVar2,local_8,paVar4);
  pNVar5 = *(NotificationInfo **)local_38;
  pNVar2 = *(NotificationInfo **)(local_38 + 8);
  paVar4 = (allocator *)
           _Vector_base<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                       *)local_38);
  _Destroy<mmi::notification::NotificationInfo*,mmi::notification::NotificationInfo>
            (pNVar5,pNVar2,paVar4);
  _Vector_base<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
  ::_M_deallocate((_Vector_base<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                   *)local_38,*(NotificationInfo **)local_38,
                  (*(long *)(local_38 + 0x10) - *(long *)local_38 >> 3) * 0x4ec4ec4ec4ec4ec5);
  *(NotificationInfo **)local_38 = local_20;
  *(NotificationInfo **)(local_38 + 8) = local_8;
  *(NotificationInfo **)(local_38 + 0x10) = local_20 + local_10 * 0x68;
  return;
}

