// 功能：vector：预留存储容量。
// rea decompile_all
// name: std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>::reserve
// address: 0x19d9ac
// body: available
// range: 0x19d9ac-0x19db43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c1325c82dd0ba4d9119f07c2c2d0963b8e7599888ad7766bfd8146ce7923b584
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::vector<mmi::notification::NotificationInfo,
   std::allocator<mmi::notification::NotificationInfo> >::reserve(unsigned long) */

void __thiscall
std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
::reserve(vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
          *this,ulong param_1)

{
  ulong uVar1;
  long lVar2;
  NotificationInfo *pNVar3;
  NotificationInfo *pNVar4;
  allocator *paVar5;
  NotificationInfo *pNVar6;
  
  uVar1 = max_size(this);
  if (uVar1 < param_1) {
    std::__throw_length_error("vector::reserve");
  }
  uVar1 = capacity(this);
  if (uVar1 < param_1) {
    lVar2 = size(this);
    pNVar3 = __make_move_if_noexcept_iterator<mmi::notification::NotificationInfo,mmi::notification::NotificationInfo_const*>
                       (*(NotificationInfo **)this);
    pNVar4 = __make_move_if_noexcept_iterator<mmi::notification::NotificationInfo,mmi::notification::NotificationInfo_const*>
                       (*(NotificationInfo **)(this + 8));
    pNVar3 = _M_allocate_and_copy<mmi::notification::NotificationInfo_const*>
                       (this,param_1,pNVar3,pNVar4);
    pNVar4 = *(NotificationInfo **)this;
    pNVar6 = *(NotificationInfo **)(this + 8);
    paVar5 = (allocator *)
             _Vector_base<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                         *)this);
    _Destroy<mmi::notification::NotificationInfo*,mmi::notification::NotificationInfo>
              (pNVar4,pNVar6,paVar5);
    _Vector_base<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
    ::_M_deallocate((_Vector_base<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                     *)this,*(NotificationInfo **)this,
                    (*(long *)(this + 0x10) - *(long *)this >> 3) * 0x4ec4ec4ec4ec4ec5);
    *(NotificationInfo **)this = pNVar3;
    *(NotificationInfo **)(this + 8) = pNVar3 + lVar2 * 0x68;
    *(ulong *)(this + 0x10) = *(long *)this + param_1 * 0x68;
  }
  return;
}

