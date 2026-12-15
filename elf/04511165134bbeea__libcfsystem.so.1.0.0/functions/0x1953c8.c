// 功能：vector：在末尾就地构造元素。
// rea decompile_all
// name: std::vector<std::weak_ptr<mmi::system::ISystemListener>,std::allocator<std::weak_ptr<mmi::system::ISystemListener>>>::emplace_back<std::weak_ptr<mmi::system::ISystemListener>>
// address: 0x1953c8
// body: available
// range: 0x1953c8-0x195467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::weak_ptr<mmi::system::ISystemListener>&
   std::vector<std::weak_ptr<mmi::system::ISystemListener>,
   std::allocator<std::weak_ptr<mmi::system::ISystemListener> >
   >::emplace_back<std::weak_ptr<mmi::system::ISystemListener>
   >(std::weak_ptr<mmi::system::ISystemListener>&&) */

weak_ptr * __thiscall
std::
vector<std::weak_ptr<mmi::system::ISystemListener>,std::allocator<std::weak_ptr<mmi::system::ISystemListener>>>
::emplace_back<std::weak_ptr<mmi::system::ISystemListener>>
          (vector<std::weak_ptr<mmi::system::ISystemListener>,std::allocator<std::weak_ptr<mmi::system::ISystemListener>>>
           *this,weak_ptr *param_1)

{
  weak_ptr *pwVar1;
  undefined8 uVar2;
  weak_ptr *pwVar3;
  
  if (*(long *)(this + 8) == *(long *)(this + 0x10)) {
    uVar2 = end(this);
    pwVar1 = forward<std::weak_ptr<mmi::system::ISystemListener>>((type *)param_1);
    _M_realloc_insert<std::weak_ptr<mmi::system::ISystemListener>>(this,uVar2,pwVar1);
  }
  else {
    pwVar3 = *(weak_ptr **)(this + 8);
    pwVar1 = forward<std::weak_ptr<mmi::system::ISystemListener>>((type *)param_1);
    allocator_traits<std::allocator<std::weak_ptr<mmi::system::ISystemListener>>>::
    construct<std::weak_ptr<mmi::system::ISystemListener>,std::weak_ptr<mmi::system::ISystemListener>>
              ((allocator *)this,pwVar3,pwVar1);
    *(long *)(this + 8) = *(long *)(this + 8) + 0x10;
  }
  pwVar1 = (weak_ptr *)back(this);
  return pwVar1;
}

