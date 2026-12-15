// 功能：_Bvector_base：释放内部存储。
// rea decompile_all
// name: std::_Bvector_base<std::allocator<bool>>::_M_deallocate
// address: 0x409460
// body: available
// range: 0x409460-0x40951f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 672607a0aa5a941d485a3cb73c1c98d72d240d4057baf49b543b04af5f87a83d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Bvector_base<std::allocator<bool> >::_M_deallocate() */

void __thiscall
std::_Bvector_base<std::allocator<bool>>::_M_deallocate(_Bvector_base<std::allocator<bool>> *this)

{
  long lVar1;
  undefined8 local_18;
  undefined4 local_10;
  ulong local_8;
  
  if (*(long *)this != 0) {
    lVar1 = _Bvector_impl::_M_end_addr((_Bvector_impl *)this);
    local_8 = lVar1 - *(long *)this >> 3;
    allocator_traits<std::allocator<unsigned_long>>::deallocate
              ((allocator *)this,(ulong *)(*(long *)(this + 0x20) + local_8 * -8),local_8);
    _Bit_iterator::_Bit_iterator((_Bit_iterator *)&local_18);
    *(undefined8 *)(this + 0x10) = local_18;
    *(undefined4 *)(this + 0x18) = local_10;
    *(undefined8 *)this = *(undefined8 *)(this + 0x10);
    *(undefined4 *)(this + 8) = *(undefined4 *)(this + 0x18);
    *(undefined8 *)(this + 0x20) = 0;
  }
  return;
}

