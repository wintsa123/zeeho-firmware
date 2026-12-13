// 功能：功能未能确认；可见对 _M_node_allocator、allocate 的调用。
// rea decompile_all
// name: std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>,false>>>::_M_allocate_buckets
// address: 0x1437a8
// body: available
// range: 0x1437a8-0x14381f inclusive
// range: 0x143834-0x14383f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af18f717c44bd03807f18b4a78c4563f275f5d549e7b3ccc0f069bac477eca99
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<unsigned char
   const, std::shared_ptr<mmi::password::IVerifyCallback> >, false> >
   >::_M_allocate_buckets(unsigned long) */

_Hash_node_base ** __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>,false>>>
::_M_allocate_buckets
          (_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>,false>>>
           *this,ulong param_1)

{
  _Hash_node_base **pp_Var1;
  allocator aaStack_18 [8];
  _Hash_node_base **local_10;
  _Hash_node_base **local_8;
  
  _M_node_allocator(this);
  allocator<std::__detail::_Hash_node_base*>::
  allocator<std::__detail::_Hash_node<std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>,false>>
            (aaStack_18);
                    /* try { // try from 001437d8 to 001437db has its CatchHandler @ 00143820 */
  local_8 = (_Hash_node_base **)
            allocator_traits<std::allocator<std::__detail::_Hash_node_base*>>::allocate
                      (aaStack_18,param_1);
  local_10 = __addressof<std::__detail::_Hash_node_base*>(local_8);
  memset(local_10,0,param_1 << 3);
  pp_Var1 = local_10;
  allocator<std::__detail::_Hash_node_base*>::~allocator
            ((allocator<std::__detail::_Hash_node_base*> *)aaStack_18);
  return pp_Var1;
}

