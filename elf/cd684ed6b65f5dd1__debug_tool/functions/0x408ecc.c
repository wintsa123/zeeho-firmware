// 功能：功能未能确认；可见对 _Bit_iterator::_Bit_iterator、_M_allocate 的调用。
// rea decompile_all
// name: std::vector<bool,std::allocator<bool>>::_M_initialize
// address: 0x408ecc
// body: available
// range: 0x408ecc-0x408fbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 672607a0aa5a941d485a3cb73c1c98d72d240d4057baf49b543b04af5f87a83d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::vector<bool, std::allocator<bool> >::_M_initialize(unsigned long) */

void __thiscall
std::vector<bool,std::allocator<bool>>::_M_initialize
          (vector<bool,std::allocator<bool>> *this,ulong param_1)

{
  long lVar1;
  ulong *puVar2;
  undefined1 auVar3 [12];
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined4 local_20;
  ulong *local_8;
  
  if (param_1 == 0) {
    *(undefined8 *)(this + 0x20) = 0;
    _Bit_iterator::_Bit_iterator((_Bit_iterator *)&local_28,(ulong *)0x0,0);
    *(undefined8 *)this = local_28;
    *(undefined4 *)(this + 8) = local_20;
  }
  else {
    local_8 = (ulong *)_Bvector_base<std::allocator<bool>>::_M_allocate
                                 ((_Bvector_base<std::allocator<bool>> *)this,param_1);
    lVar1 = _Bvector_base<std::allocator<bool>>::_S_nword(param_1);
    *(ulong **)(this + 0x20) = local_8 + lVar1;
    puVar2 = __addressof<unsigned_long>(local_8);
    _Bit_iterator::_Bit_iterator((_Bit_iterator *)&local_38,puVar2,0);
    *(undefined8 *)this = local_38;
    *(undefined4 *)(this + 8) = local_30;
  }
  auVar3 = _Bit_iterator::operator+((_Bit_iterator *)this,param_1);
  *(undefined1 (*) [12])(this + 0x10) = auVar3;
  return;
}

