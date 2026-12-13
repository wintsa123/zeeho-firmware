// 功能：构造 vector 对象。
// rea decompile_all
// name: std::vector<bool,std::allocator<bool>>::vector
// address: 0x1665c8
// body: available
// range: 0x1665c8-0x166643 inclusive
// range: 0x166658-0x166663 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 510b0926db0e2067c4cc7ed2563f874097ba53f52d1f58efbbd5f97b551a28b2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::vector<bool, std::allocator<bool> >::vector(unsigned long, bool const&, std::allocator<bool>
   const&) */

void std::vector<bool,std::allocator<bool>>::vector(ulong param_1,bool *param_2,allocator *param_3)

{
  ulong *puVar1;
  ulong *puVar2;
  int local_4;
  
  _Bvector_base<std::allocator<bool>>::_Bvector_base((allocator *)param_1);
                    /* try { // try from 001665f8 to 001665fb has its CatchHandler @ 00166644 */
  _M_initialize((vector<bool,std::allocator<bool>> *)param_1,(ulong)param_2);
  puVar2 = *(ulong **)param_1;
  puVar1 = (ulong *)_Bvector_base<std::allocator<bool>>::_Bvector_impl::_M_end_addr
                              ((_Bvector_impl *)param_1);
  if (*param_3 == (allocator)0x0) {
    local_4 = 0;
  }
  else {
    local_4 = -1;
  }
  fill<unsigned_long*,int>(puVar2,puVar1,&local_4);
  return;
}

